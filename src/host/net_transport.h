#ifndef AFO_NET_TRANSPORT_H
#define AFO_NET_TRANSPORT_H

#include "arm_cpu.h"
#include "symbian_shims.h"

#include <stdbool.h>
#include <stdint.h>

#define AFO_NET_DEFAULT_PORT 22222u
#define AFO_NET_MAX_RECEIVERS 16
#define AFO_NET_MAX_QUEUE     64
#define AFO_NET_MAX_PAYLOAD   1024
#define AFO_NET_MAX_HOSTS     8

typedef enum {
    AFO_NET_MODE_UDP      = 0,
    AFO_NET_MODE_LOOPBACK = 1
} AfoNetMode;

typedef struct {
    uint32_t peer_id;
    uint32_t msg_id;
    uint16_t len;
    uint8_t  data[AFO_NET_MAX_PAYLOAD];
} AfoNetPacket;

typedef struct {
    uint32_t msg_id;
    uint32_t receiver_va;
} AfoNetReceiver;

typedef struct {
    uint32_t ip_be;
    uint16_t port_host;
    char     name[48];
} AfoDiscoveredHost;

typedef struct AfoNetTransport {
    ArmCpu      *cpu;
    SymbianHost *sh;

    AfoNetMode   mode;
    int          role;          /* 0 = idle, 1 = client, 2 = server */
    bool         scanning;
    bool         connected;
    uint32_t     remote_peer_id;
    uint32_t     service_id;

    uint32_t     event_handler_va; /* AfoNetManager* */
    AfoNetReceiver receivers[AFO_NET_MAX_RECEIVERS];
    uint32_t     receiver_count;

    /* Loopback partner (for single-window 2P split-screen) */
    struct AfoNetTransport *loopback_peer;
    bool         pending_client_accept;
    bool         pending_disconnect;

    /* Incoming packet ring queue */
    AfoNetPacket rx_queue[AFO_NET_MAX_QUEUE];
    uint32_t     rx_head;
    uint32_t     rx_tail;

    /* Discovered hosts cache (avoid duplicate onBtHostFound spam) */
    AfoDiscoveredHost hosts[AFO_NET_MAX_HOSTS];
    uint32_t     host_count;

    /* UDP LAN / Direct IP socket state */
    uintptr_t    udp_sock;
    uint16_t     listen_port;
    uint32_t     peer_ip_be;
    uint16_t     peer_port_host;
    char         direct_join_ip[64];
    char         host_label[40];
    uint32_t     last_beacon_tick;

    /* Telemetry counters */
    uint32_t     tx_total;
    uint32_t     rx_total;
    uint32_t     tx_56ce, tx_3e8, tx_3e9, tx_3ea;
    uint32_t     rx_56ce, rx_3e8, rx_3e9, rx_3ea;
} AfoNetTransport;

void afo_net_init(AfoNetTransport *nt, ArmCpu *cpu, SymbianHost *sh,
                  AfoNetMode mode, uint16_t udp_port, const char *direct_join_ip,
                  const char *host_label);
void afo_net_shutdown(AfoNetTransport *nt);

/* Install XFcBtCommHandler hooks on this ArmCpu instance. */
void afo_net_install_hooks(AfoNetTransport *nt);

/* Link two transports for zero-latency single-window 2P split-screen. */
void afo_net_link_loopback(AfoNetTransport *p1, AfoNetTransport *p2);

/* Pump discovery, accepts, incoming packets, and disconnects once per frame. */
void afo_net_tick(AfoNetTransport *nt);

#endif /* AFO_NET_TRANSPORT_H */
