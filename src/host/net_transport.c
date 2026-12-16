#include "net_transport.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#define AFO_INVALID_SOCK ((uintptr_t)INVALID_SOCKET)
#else
#include <arpa/inet.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#define AFO_INVALID_SOCK ((uintptr_t)-1)
#endif

/* Scratch guest memory inside AFO_SHIM_BASE for packet serialization/delivery */
#define AFO_NET_SCRATCH_VA (AFO_SHIM_BASE + 0x00032000u)

/* Wire header for UDP LAN / Direct IP packets */
#define AFO_WIRE_MAGIC 0x344F4641u /* 'AFO4' */
enum {
    WIRE_DISCOVER_REQ = 1,
    WIRE_DISCOVER_RSP = 2,
    WIRE_KNOCK        = 3,
    WIRE_DATA         = 4,
    WIRE_BYE          = 5
};

typedef struct {
    uint32_t magic;
    uint16_t type;
    uint16_t msg_id;
} AfoWireHdr;

static bool g_wsa_inited = false;

static void ensure_wsa(void) {
#ifdef _WIN32
    if (!g_wsa_inited) {
        WSADATA wsa;
        if (WSAStartup(MAKEWORD(2, 2), &wsa) == 0) {
            g_wsa_inited = true;
        }
    }
#endif
}

static void close_udp(AfoNetTransport *nt) {
    if (nt->udp_sock != AFO_INVALID_SOCK) {
#ifdef _WIN32
        closesocket((SOCKET)nt->udp_sock);
#else
        close((int)nt->udp_sock);
#endif
        nt->udp_sock = AFO_INVALID_SOCK;
    }
}

static bool open_udp(AfoNetTransport *nt, uint16_t bind_port) {
    close_udp(nt);
    ensure_wsa();
#ifdef _WIN32
    SOCKET s = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (s == INVALID_SOCKET) return false;
    u_long nb = 1;
    ioctlsocket(s, FIONBIO, &nb);
    BOOL yes = TRUE;
    setsockopt(s, SOL_SOCKET, SO_BROADCAST, (const char *)&yes, sizeof(yes));
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, (const char *)&yes, sizeof(yes));
#else
    int s = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (s < 0) return false;
    fcntl(s, F_SETFL, O_NONBLOCK);
    int yes = 1;
    setsockopt(s, SOL_SOCKET, SO_BROADCAST, &yes, sizeof(yes));
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, &yes, sizeof(yes));
#endif
    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = htonl(INADDR_ANY);
    addr.sin_port = htons(bind_port);
    if (bind(s, (struct sockaddr *)&addr, sizeof(addr)) != 0) {
#ifdef _WIN32
        closesocket(s);
#else
        close(s);
#endif
        return false;
    }
    nt->udp_sock = (uintptr_t)s;
    return true;
}

static void send_udp_raw(AfoNetTransport *nt, uint32_t ip_be, uint16_t port_host,
                         uint16_t type, uint16_t msg_id, const void *payload, uint16_t len) {
    if (nt->udp_sock == AFO_INVALID_SOCK) return;
    if (len > AFO_NET_MAX_PAYLOAD) len = AFO_NET_MAX_PAYLOAD;
    uint8_t buf[sizeof(AfoWireHdr) + AFO_NET_MAX_PAYLOAD];
    AfoWireHdr hdr;
    hdr.magic = AFO_WIRE_MAGIC;
    hdr.type = type;
    hdr.msg_id = msg_id;
    memcpy(buf, &hdr, sizeof(hdr));
    if (payload && len > 0) memcpy(buf + sizeof(hdr), payload, len);

    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_addr.s_addr = ip_be;
    dst.sin_port = htons(port_host);
    sendto((SOCKET)nt->udp_sock, (const char *)buf, (int)(sizeof(hdr) + len), 0,
           (struct sockaddr *)&dst, sizeof(dst));
}

static void rx_enqueue(AfoNetTransport *nt, uint32_t peer_id, uint32_t msg_id,
                       const uint8_t *data, uint16_t len) {
    uint32_t next = (nt->rx_tail + 1u) % AFO_NET_MAX_QUEUE;
    if (next == nt->rx_head) {
        /* Drop oldest packet on overflow */
        nt->rx_head = (nt->rx_head + 1u) % AFO_NET_MAX_QUEUE;
    }
    AfoNetPacket *p = &nt->rx_queue[nt->rx_tail];
    p->peer_id = peer_id;
    p->msg_id = msg_id;
    if (len > AFO_NET_MAX_PAYLOAD) len = AFO_NET_MAX_PAYLOAD;
    p->len = len;
    if (data && len > 0) memcpy(p->data, data, len);
    nt->rx_tail = next;
}

/* Build an XFcBtHostEntry (0x4C bytes) + XFcBtAddress (0x10 bytes) + TBTSockAddr (0x28 bytes)
 * in guest heap and notify AfoNetManager::onBtHostFound (vtbl+0x14 = fn_1001EE6C). */
static void report_discovered_host(AfoNetTransport *nt, uint32_t ip_be, uint16_t port_host, const char *name) {
    if (!nt->event_handler_va || !arm_is_mapped(nt->cpu, nt->event_handler_va)) return;
    const char *label_in = name ? name : "HOST";
    for (uint32_t i = 0; i < nt->host_count; ++i) {
        if (nt->hosts[i].ip_be == ip_be && nt->hosts[i].port_host == port_host) return;
        if (nt->hosts[i].port_host == port_host && strcmp(nt->hosts[i].name, label_in) == 0 &&
            (ip_be == htonl(INADDR_LOOPBACK) || nt->hosts[i].ip_be == htonl(INADDR_LOOPBACK))) {
            return;
        }
    }
    if (nt->host_count < AFO_NET_MAX_HOSTS) {
        nt->hosts[nt->host_count].ip_be = ip_be;
        nt->hosts[nt->host_count].port_host = port_host;
        snprintf(nt->hosts[nt->host_count].name, sizeof(nt->hosts[0].name), "%s", name ? name : "HOST");
        nt->host_count++;
    }

    ArmCpu *cpu = nt->cpu;
    /* Create XFcBtAddress via AF.APP's own factory 0x1006DB98 */
    uint32_t addr_va = arm_call(cpu, 0x1006DB98u, 0, 0, 0, 0);
    if (!addr_va || cpu->faulted) return;
    uint32_t sock_va = arm_r32(cpu, addr_va + 0x0Cu);
    if (sock_va && arm_is_mapped(cpu, sock_va)) {
        /* Pack 4-byte IPv4 (big-endian) + 2-byte port (little-endian) into TBTSockAddr+8 */
        uint8_t packed[6];
        memcpy(packed, &ip_be, 4);
        packed[4] = (uint8_t)(port_host & 0xFFu);
        packed[5] = (uint8_t)((port_host >> 8) & 0xFFu);
        arm_memcpy_to_guest(cpu, sock_va + 8u, packed, 6u);
        arm_w32(cpu, sock_va + 4u, 15u);
    }

    /* Allocate temporary XFcBtHostEntry (0x4C bytes) on guest heap and construct via 0x1006E794 */
    uint32_t entry_va = symbian_guest_alloc(nt->sh, 0x4Cu, true);
    if (!entry_va) return;
    arm_call(cpu, 0x1006E794u, entry_va, 0, 0, 0);
    if (cpu->faulted) return;

    char label[48];
    snprintf(label, sizeof(label), "%s", name ? name : "HOST");
    uint32_t nlen = (uint32_t)strlen(label);
    if (nlen > 31u) nlen = 31u;
    arm_memcpy_to_guest(cpu, entry_va, label, nlen + 1u);
    arm_w32(cpu, entry_va + 0x40u, nlen);
    arm_w32(cpu, entry_va + 0x44u, addr_va);

    uint32_t vtbl = arm_r32(cpu, nt->event_handler_va);
    uint32_t fn_found = arm_r32(cpu, vtbl + 0x14u);
    if (fn_found) {
        printf("[net] Discovered host '%s' (%u.%u.%u.%u:%u)\n", label,
               (unsigned)(ip_be & 0xFFu), (unsigned)((ip_be >> 8) & 0xFFu),
               (unsigned)((ip_be >> 16) & 0xFFu), (unsigned)((ip_be >> 24) & 0xFFu),
               (unsigned)port_host);
        arm_call(cpu, fn_found, nt->event_handler_va, entry_va, 0, 0);
    }
    symbian_guest_free(nt->sh, entry_va);
}

static void dispatch_rx_packet(AfoNetTransport *nt, const AfoNetPacket *p) {
    ArmCpu *cpu = nt->cpu;
    nt->rx_total++;
    if (p->msg_id == 0x56CEu) nt->rx_56ce++;
    else if (p->msg_id == 0x3E8u) nt->rx_3e8++;
    else if (p->msg_id == 0x3E9u) nt->rx_3e9++;
    else if (p->msg_id == 0x3EAu) nt->rx_3ea++;
    uint32_t recv_va = 0u;
    for (uint32_t i = 0; i < nt->receiver_count; ++i) {
        if (nt->receivers[i].msg_id == p->msg_id) {
            recv_va = nt->receivers[i].receiver_va;
            break;
        }
    }
    if (!recv_va || !arm_is_mapped(cpu, recv_va)) return;

    arm_memcpy_to_guest(cpu, AFO_NET_SCRATCH_VA, p->data, p->len);
    uint32_t vtbl = arm_r32(cpu, recv_va);
    if (!vtbl || !arm_is_mapped(cpu, vtbl + 0x0Cu)) return;

    uint32_t fn_add2 = arm_r32(cpu, vtbl + 0x08u);
    uint32_t fn_add3 = arm_r32(cpu, vtbl + 0x0Cu);
    if (fn_add2) arm_call(cpu, fn_add2, recv_va, AFO_NET_SCRATCH_VA, p->len, 0u);
    if (cpu->faulted) return;
    if (fn_add3) arm_call(cpu, fn_add3, recv_va, p->peer_id, AFO_NET_SCRATCH_VA, p->len);
}

static void pump_udp(AfoNetTransport *nt) {
    if (nt->udp_sock == AFO_INVALID_SOCK) return;
    uint8_t buf[sizeof(AfoWireHdr) + AFO_NET_MAX_PAYLOAD];

    for (int iter = 0; iter < 32; ++iter) {
        struct sockaddr_in src;
        int slen = sizeof(src);
        int n = recvfrom((SOCKET)nt->udp_sock, (char *)buf, (int)sizeof(buf), 0,
                         (struct sockaddr *)&src, &slen);
        if (n < (int)sizeof(AfoWireHdr)) break;

        AfoWireHdr hdr;
        memcpy(&hdr, buf, sizeof(hdr));
        if (hdr.magic != AFO_WIRE_MAGIC) continue;
        uint16_t plen = (uint16_t)(n - (int)sizeof(AfoWireHdr));
        const uint8_t *payload = buf + sizeof(AfoWireHdr);
        uint32_t sip = src.sin_addr.s_addr;
        uint16_t sport = ntohs(src.sin_port);

        if (hdr.type == WIRE_DISCOVER_REQ && nt->role == 2) {
            char rsp[40];
            snprintf(rsp, sizeof(rsp), "%s", nt->host_label[0] ? nt->host_label : "LAN HOST");
            send_udp_raw(nt, sip, sport, WIRE_DISCOVER_RSP, 0, rsp, (uint16_t)(strlen(rsp) + 1));
        } else if (hdr.type == WIRE_DISCOVER_RSP && nt->role == 1 && nt->scanning) {
            char name[48];
            uint16_t cpy = plen < 47 ? plen : 47;
            memcpy(name, payload, cpy);
            name[cpy] = '\0';
            report_discovered_host(nt, sip, sport, name[0] ? name : "LAN HOST");
        } else if (hdr.type == WIRE_KNOCK && nt->role == 2) {
            nt->peer_ip_be = sip;
            nt->peer_port_host = sport;
            nt->remote_peer_id = 1u;
            nt->connected = true;
            if (nt->tx_56ce == 0u) {
                nt->pending_client_accept = true;
            }
        } else if (hdr.type == WIRE_DATA) {
            rx_enqueue(nt, nt->remote_peer_id ? nt->remote_peer_id : 1u, hdr.msg_id, payload, plen);
        } else if (hdr.type == WIRE_BYE) {
            nt->pending_disconnect = true;
        }
    }

    /* Periodic LAN discovery beacon while scanning in client mode */
    if (nt->role == 1 && nt->scanning) {
        uint32_t now = nt->sh->vclock_ms;
        if (now - nt->last_beacon_tick >= 400u || nt->last_beacon_tick == 0u) {
            nt->last_beacon_tick = now ? now : 1u;
            send_udp_raw(nt, htonl(INADDR_BROADCAST), nt->listen_port, WIRE_DISCOVER_REQ, 0, NULL, 0);
            send_udp_raw(nt, htonl(INADDR_LOOPBACK),  nt->listen_port, WIRE_DISCOVER_REQ, 0, NULL, 0);
            if (nt->direct_join_ip[0]) {
                struct in_addr ina;
                if (inet_pton(AF_INET, nt->direct_join_ip, &ina) == 1) {
                    send_udp_raw(nt, ina.s_addr, nt->listen_port, WIRE_DISCOVER_REQ, 0, NULL, 0);
                }
            }
        }
    }
}

/* ============================================================================
 * XFcBtCommHandler (VTable 0x100EC4D4) ARM Hooks
 * ========================================================================== */

static bool hook_comm_start_client(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->role = 1;
    nt->connected = false;
    nt->scanning = false;
    nt->host_count = 0;
    nt->rx_head = nt->rx_tail = 0;
    if (nt->mode == AFO_NET_MODE_UDP) {
        open_udp(nt, 0); /* ephemeral client port */
    }
    printf("[net] startClient (mode=%s)\n", nt->mode == AFO_NET_MODE_LOOPBACK ? "loopback" : "udp");
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_start_server(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->role = 2;
    nt->connected = false;
    nt->scanning = false;
    nt->pending_client_accept = false;
    nt->rx_head = nt->rx_tail = 0;
    if (nt->mode == AFO_NET_MODE_UDP) {
        if (!open_udp(nt, nt->listen_port)) {
            fprintf(stderr, "[net] failed to bind UDP port %u\n", nt->listen_port);
        }
    }
    printf("[net] startServer (mode=%s, port=%u)\n",
           nt->mode == AFO_NET_MODE_LOOPBACK ? "loopback" : "udp", nt->listen_port);
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_close(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    if (nt->connected) {
        if (nt->mode == AFO_NET_MODE_LOOPBACK && nt->loopback_peer) {
            nt->loopback_peer->pending_disconnect = true;
            nt->loopback_peer->connected = false;
        } else if (nt->mode == AFO_NET_MODE_UDP && nt->peer_ip_be != 0u) {
            send_udp_raw(nt, nt->peer_ip_be, nt->peer_port_host, WIRE_BYE, 0, NULL, 0);
        }
    }
    close_udp(nt);
    nt->role = 0;
    nt->connected = false;
    nt->scanning = false;
    nt->pending_client_accept = false;
    nt->pending_disconnect = false;
    nt->host_count = 0;
    nt->receiver_count = 0;
    nt->rx_head = nt->rx_tail = 0;
    nt->tx_56ce = 0;
    cpu->r[0] = 0u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_add_receiver(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t msg_id = cpu->r[1];
    uint32_t recv_va = cpu->r[2];
    for (uint32_t i = 0; i < nt->receiver_count; ++i) {
        if (nt->receivers[i].msg_id == msg_id) {
            nt->receivers[i].receiver_va = recv_va;
            cpu->r[0] = 1u;
            cpu->r[15] = cpu->r[14];
            return true;
        }
    }
    if (nt->receiver_count < AFO_NET_MAX_RECEIVERS) {
        nt->receivers[nt->receiver_count].msg_id = msg_id;
        nt->receivers[nt->receiver_count].receiver_va = recv_va;
        nt->receiver_count++;
    }
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_remove_receiver(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t msg_id = cpu->r[1];
    for (uint32_t i = 0; i < nt->receiver_count; ++i) {
        if (nt->receivers[i].msg_id == msg_id) {
            nt->receivers[i] = nt->receivers[nt->receiver_count - 1u];
            nt->receiver_count--;
            break;
        }
    }
    cpu->r[0] = 0u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_add_event_handler(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->event_handler_va = cpu->r[1];
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_set_service_id(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->service_id = cpu->r[1];
    cpu->r[0] = 0u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_inquire_hosts(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->scanning = true;
    nt->host_count = 0;
    nt->last_beacon_tick = 0;
    printf("[net] inquireHosts started\n");
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_cancel_inquiry(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    nt->scanning = false;
    cpu->r[0] = 0u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_open_client(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t addr_va = cpu->r[1];
    if (addr_va && arm_is_mapped(cpu, addr_va + 0x0Cu)) {
        uint32_t sock_va = arm_r32(cpu, addr_va + 0x0Cu);
        if (sock_va && arm_is_mapped(cpu, sock_va + 14u)) {
            uint8_t packed[6];
            arm_memcpy_from_guest(cpu, packed, sock_va + 8u, 6u);
            memcpy(&nt->peer_ip_be, packed, 4);
            nt->peer_port_host = (uint16_t)(packed[4] | ((uint16_t)packed[5] << 8));
        }
    }
    if (nt->peer_port_host == 0) nt->peer_port_host = nt->listen_port;
    if (nt->peer_ip_be == 0) nt->peer_ip_be = htonl(INADDR_LOOPBACK);
    nt->remote_peer_id = 1u;
    nt->connected = true;
    nt->scanning = false;
    printf("[net] openClient -> peer_id=1 (%u.%u.%u.%u:%u)\n",
           (unsigned)(nt->peer_ip_be & 0xFFu), (unsigned)((nt->peer_ip_be >> 8) & 0xFFu),
           (unsigned)((nt->peer_ip_be >> 16) & 0xFFu), (unsigned)((nt->peer_ip_be >> 24) & 0xFFu),
           (unsigned)nt->peer_port_host);
    cpu->r[0] = 1u; /* client_id >= 0 */
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_send_knock(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t svc_id = cpu->r[2];
    if (nt->mode == AFO_NET_MODE_LOOPBACK) {
        if (nt->loopback_peer && nt->loopback_peer->role == 2) {
            nt->loopback_peer->remote_peer_id = 1u;
            nt->loopback_peer->connected = true;
            if (nt->loopback_peer->tx_56ce == 0u) {
                nt->loopback_peer->pending_client_accept = true;
            }
        }
    } else if (nt->mode == AFO_NET_MODE_UDP) {
        send_udp_raw(nt, nt->peer_ip_be, nt->peer_port_host, WIRE_KNOCK, 0, &svc_id, 4);
    }
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_comm_send(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t peer_id = cpu->r[1];
    uint32_t msg_id  = cpu->r[2];
    uint32_t pkt_va  = arm_r32(cpu, cpu->r[13]); /* 5th argument on stack */
    (void)peer_id;

    if (!pkt_va || !arm_is_mapped(cpu, pkt_va)) {
        cpu->r[0] = 0xFFFFFFFFu;
        cpu->r[15] = cpu->r[14];
        return true;
    }

    uint32_t saved_lr = cpu->r[14];
    uint32_t pvtbl = arm_r32(cpu, pkt_va);
    uint32_t fn_ser = arm_r32(cpu, pvtbl + 0x0Cu);
    uint32_t len = fn_ser ? arm_call(cpu, fn_ser, pkt_va, AFO_NET_SCRATCH_VA, AFO_NET_MAX_PAYLOAD, 0u) : 0u;
    if (cpu->faulted) return true;

    if (len > 0 && len <= AFO_NET_MAX_PAYLOAD) {
        uint8_t payload[AFO_NET_MAX_PAYLOAD];
        arm_memcpy_from_guest(cpu, payload, AFO_NET_SCRATCH_VA, len);
        nt->tx_total++;
        if (msg_id == 0x56CEu) nt->tx_56ce++;
        else if (msg_id == 0x3E8u) nt->tx_3e8++;
        else if (msg_id == 0x3E9u) nt->tx_3e9++;
        else if (msg_id == 0x3EAu) nt->tx_3ea++;
        if (nt->mode == AFO_NET_MODE_LOOPBACK) {
            if (nt->loopback_peer && nt->loopback_peer->role != 0) {
                rx_enqueue(nt->loopback_peer, 1u, msg_id, payload, (uint16_t)len);
            }
        } else if (nt->mode == AFO_NET_MODE_UDP && nt->peer_ip_be != 0u) {
            send_udp_raw(nt, nt->peer_ip_be, nt->peer_port_host, WIRE_DATA, (uint16_t)msg_id, payload, (uint16_t)len);
        }
    }

    cpu->r[0] = len;
    cpu->r[15] = saved_lr;
    return true;
}

void afo_net_tick(AfoNetTransport *nt) {
    if (!nt || !nt->cpu || nt->cpu->faulted || nt->role == 0) return;
    ArmCpu *cpu = nt->cpu;

    if (nt->mode == AFO_NET_MODE_UDP) {
        pump_udp(nt);
    } else if (nt->mode == AFO_NET_MODE_LOOPBACK) {
        /* If we are scanning and our loopback peer is hosting, immediately report it! */
        if (nt->role == 1 && nt->scanning && nt->loopback_peer && nt->loopback_peer->role == 2) {
            const char *lbl = nt->loopback_peer->host_label[0] ? nt->loopback_peer->host_label : "P1 HOST";
            report_discovered_host(nt, htonl(INADDR_LOOPBACK), nt->listen_port, lbl);
        }
    }

    /* Fire pending onClientAccepted (AfoNetManager::vtbl+0x0C = fn_1001EC58) */
    if (nt->pending_client_accept && nt->event_handler_va && arm_is_mapped(cpu, nt->event_handler_va)) {
        nt->pending_client_accept = false;
        uint32_t vtbl = arm_r32(cpu, nt->event_handler_va);
        uint32_t fn_acc = arm_r32(cpu, vtbl + 0x0Cu);
        if (fn_acc) {
            printf("[net] firing onClientAccepted(peer_id=%u)\n", nt->remote_peer_id);
            arm_call(cpu, fn_acc, nt->event_handler_va, nt->remote_peer_id, 0u, 0u);
        }
    }
    if (cpu->faulted) return;

    /* Drain incoming packets */
    while (nt->rx_head != nt->rx_tail && !cpu->faulted) {
        AfoNetPacket pkt = nt->rx_queue[nt->rx_head];
        nt->rx_head = (nt->rx_head + 1u) % AFO_NET_MAX_QUEUE;
        dispatch_rx_packet(nt, &pkt);
    }
    if (cpu->faulted) return;

    /* Fire pending onClientLost (AfoNetManager::vtbl+0x10 = fn_1001ED2C) */
    if (nt->pending_disconnect && nt->event_handler_va && arm_is_mapped(cpu, nt->event_handler_va)) {
        nt->pending_disconnect = false;
        nt->connected = false;
        uint32_t vtbl = arm_r32(cpu, nt->event_handler_va);
        uint32_t fn_lost = arm_r32(cpu, vtbl + 0x10u);
        if (fn_lost) {
            arm_call(cpu, fn_lost, nt->event_handler_va, nt->remote_peer_id, 0u, 0u);
        }
    }
}

static bool hook_comm_update(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoNetTransport *nt = (AfoNetTransport *)user;
    uint32_t saved_lr = cpu->r[14];
    afo_net_tick(nt);
    if (cpu->faulted) return true;
    cpu->r[0] = 0u;
    cpu->r[15] = saved_lr;
    return true;
}

void afo_net_init(AfoNetTransport *nt, ArmCpu *cpu, SymbianHost *sh,
                  AfoNetMode mode, uint16_t udp_port, const char *direct_join_ip,
                  const char *host_label) {
    memset(nt, 0, sizeof(*nt));
    nt->cpu = cpu;
    nt->sh = sh;
    nt->mode = mode;
    nt->udp_sock = AFO_INVALID_SOCK;
    nt->listen_port = udp_port ? udp_port : (uint16_t)AFO_NET_DEFAULT_PORT;
    if (direct_join_ip && direct_join_ip[0]) {
        snprintf(nt->direct_join_ip, sizeof(nt->direct_join_ip), "%s", direct_join_ip);
    }
    if (host_label && host_label[0]) {
        snprintf(nt->host_label, sizeof(nt->host_label), "%s", host_label);
    }
}

void afo_net_shutdown(AfoNetTransport *nt) {
    if (!nt) return;
    if (nt->tx_total > 0 || nt->rx_total > 0) {
        printf("[net:%s] stats: tx=%u (56CE=%u 3E8=%u 3E9=%u 3EA=%u) rx=%u (56CE=%u 3E8=%u 3E9=%u 3EA=%u)\n",
               nt->host_label[0] ? nt->host_label : "peer",
               nt->tx_total, nt->tx_56ce, nt->tx_3e8, nt->tx_3e9, nt->tx_3ea,
               nt->rx_total, nt->rx_56ce, nt->rx_3e8, nt->rx_3e9, nt->rx_3ea);
    }
    close_udp(nt);
}

void afo_net_link_loopback(AfoNetTransport *p1, AfoNetTransport *p2) {
    if (!p1 || !p2) return;
    p1->mode = AFO_NET_MODE_LOOPBACK;
    p2->mode = AFO_NET_MODE_LOOPBACK;
    p1->loopback_peer = p2;
    p2->loopback_peer = p1;
}

void afo_net_install_hooks(AfoNetTransport *nt) {
    ArmCpu *cpu = nt->cpu;
    arm_set_hook(cpu, 0x10051EF4u, hook_comm_start_client,     nt);
    arm_set_hook(cpu, 0x10051F5Cu, hook_comm_start_server,     nt);
    arm_set_hook(cpu, 0x10051DECu, hook_comm_close,            nt);
    arm_set_hook(cpu, 0x100522BCu, hook_comm_add_receiver,     nt);
    arm_set_hook(cpu, 0x100522C4u, hook_comm_remove_receiver,  nt);
    arm_set_hook(cpu, 0x100522CCu, hook_comm_add_event_handler,nt);
    arm_set_hook(cpu, 0x10052184u, hook_comm_set_service_id,   nt);
    arm_set_hook(cpu, 0x10052784u, hook_comm_inquire_hosts,    nt);
    arm_set_hook(cpu, 0x100527E8u, hook_comm_cancel_inquiry,   nt);
    arm_set_hook(cpu, 0x10052310u, hook_comm_open_client,      nt);
    arm_set_hook(cpu, 0x1005218Cu, hook_comm_send_knock,       nt);
    arm_set_hook(cpu, 0x100524C4u, hook_comm_send,             nt);
    arm_set_hook(cpu, 0x10052554u, hook_comm_send,             nt);
    arm_set_hook(cpu, 0x10051DCCu, hook_comm_update,           nt);
}
