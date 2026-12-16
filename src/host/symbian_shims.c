#include "symbian_shims.h"
#include "miniz_tinfl.h"

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

#ifdef _WIN32
#include <direct.h>
#define AFO_MKDIR(p) _mkdir(p)
#else
#define AFO_MKDIR(p) mkdir(p, 0755)
#endif

/* Special synthetic SWI IDs (above IAT traps 1..1024) */
#define SWI_SCREEN_SIZE     0x10001u /* CWsScreenDevice::SizeInPixels(&out_wh) */
#define SWI_DUMMY_RET0      0x10002u /* returns 0 */
#define SWI_DUMMY_RET1      0x10003u /* returns 1 */

/* ============================================================================
 * Deterministic Guest Allocator (32 MB arena at AFO_HEAP_BASE)
 * ========================================================================== */

uint32_t symbian_guest_alloc(SymbianHost *sh, uint32_t size, bool zero_init) {
    if (size == 0) size = 16u;
    uint32_t aligned = (size + 15u) & ~15u;

    for (uint32_t i = 0; i < sh->block_count; ++i) {
        if (!sh->blocks[i].used && sh->blocks[i].size >= aligned) {
            sh->blocks[i].used = true;
            uint32_t va = sh->blocks[i].va;
            if (zero_init) arm_memset_guest(sh->cpu, va, 0, sh->blocks[i].size);
            return va;
        }
    }

    if (sh->heap_cursor + aligned > AFO_HEAP_BASE + AFO_HEAP_SIZE) {
        fprintf(stderr, "[heap] OUT OF GUEST MEMORY requesting %u bytes (used=%u)\n",
                aligned, sh->heap_cursor - AFO_HEAP_BASE);
        return 0u;
    }

    if (sh->block_count >= sh->block_cap) {
        uint32_t new_cap = sh->block_cap ? (sh->block_cap * 2u) : 4096u;
        AfoHeapBlock *nb = (AfoHeapBlock *)realloc(sh->blocks, new_cap * sizeof(AfoHeapBlock));
        if (!nb) return 0u;
        sh->blocks = nb;
        sh->block_cap = new_cap;
    }

    uint32_t va = sh->heap_cursor;
    sh->heap_cursor += aligned;
    sh->blocks[sh->block_count].va = va;
    sh->blocks[sh->block_count].size = aligned;
    sh->blocks[sh->block_count].used = true;
    sh->block_count++;

    if (zero_init) arm_memset_guest(sh->cpu, va, 0, aligned);
    return va;
}

void symbian_guest_free(SymbianHost *sh, uint32_t va) {
    if (va == 0u) return;
    for (uint32_t i = sh->block_count; i > 0; --i) {
        if (sh->blocks[i - 1u].va == va) {
            sh->blocks[i - 1u].used = false;
            return;
        }
    }
}

uint32_t symbian_guest_realloc(SymbianHost *sh, uint32_t va, uint32_t new_size) {
    if (va == 0u) return symbian_guest_alloc(sh, new_size, false);
    if (new_size == 0u) { symbian_guest_free(sh, va); return 0u; }
    uint32_t old_size = 0;
    for (uint32_t i = 0; i < sh->block_count; ++i) {
        if (sh->blocks[i].va == va) {
            old_size = sh->blocks[i].size;
            if (old_size >= new_size) return va;
            break;
        }
    }
    uint32_t nva = symbian_guest_alloc(sh, new_size, false);
    if (!nva) return 0u;
    if (old_size > 0) {
        uint32_t copy_sz = (old_size < new_size) ? old_size : new_size;
        uint8_t *tmp = (uint8_t *)malloc(copy_sz);
        if (tmp) {
            arm_memcpy_from_guest(sh->cpu, tmp, va, copy_sz);
            arm_memcpy_to_guest(sh->cpu, nva, tmp, copy_sz);
            free(tmp);
        }
    }
    symbian_guest_free(sh, va);
    return nva;
}

/* ============================================================================
 * Host Path Mapping (Symbian paths -> assets/canonical or saves/)
 * ========================================================================== */

static void map_guest_path(SymbianHost *sh, const char *guest_path, bool for_write, char *out, size_t cap) {
    const char *p = guest_path;
    while (*p == '/' || *p == '\\') p++;
    if (p[0] && p[1] == ':') {
        p += 2;
        while (*p == '/' || *p == '\\') p++;
    }
    const char *base = p;
    for (const char *q = p; *q; ++q) {
        if (*q == '\\' || *q == '/') base = q + 1;
    }

    if (for_write) {
        AFO_MKDIR(sh->save_dir);
        snprintf(out, cap, "%s/%s", sh->save_dir, base);
        return;
    }

    struct stat st;
    snprintf(out, cap, "%s/%s", sh->save_dir, base);
    if (stat(out, &st) == 0) return;

    snprintf(out, cap, "%s/%s", sh->asset_dir, base);
    if (stat(out, &st) == 0) return;

    if (base[0]) {
        char lower[128];
        size_t i = 0;
        for (; base[i] && i + 1 < sizeof(lower); ++i) lower[i] = (char)tolower((unsigned char)base[i]);
        lower[i] = '\0';
        if (strcmp(lower, "afo.cfl") == 0) {
            snprintf(out, cap, "%s/AFO.cfl", sh->asset_dir);
            return;
        }
    }

    snprintf(out, cap, "%s/%s", sh->asset_dir, base);
}

static uint32_t alloc_file_handle(SymbianHost *sh, FILE *fp, const char *path) {
    for (uint32_t i = 1; i < AFO_MAX_FILES; ++i) {
        if (!sh->files[i].in_use) {
            sh->files[i].in_use = true;
            sh->files[i].fp = fp;
            snprintf(sh->files[i].path, sizeof(sh->files[i].path), "%.259s", path);
            return 0x280F0000u + i * 16u;
        }
    }
    return 0u;
}

static AfoGuestFile *lookup_file_handle(SymbianHost *sh, uint32_t handle) {
    if (handle < 0x280F0010u || handle >= 0x280F0000u + AFO_MAX_FILES * 16u) return NULL;
    uint32_t idx = (handle - 0x280F0000u) / 16u;
    if (idx == 0 || idx >= AFO_MAX_FILES || !sh->files[idx].in_use) return NULL;
    return &sh->files[idx];
}

/* ============================================================================
 * ARMv4 EKA1 Soft-Float & 64-bit Helpers
 * Note: ARMv4 GCC (FPA little-endian) passes doubles with HIGH word in r0/r2
 * and LOW word in r1/r3 (verified in FUN_100020f8 / FUN_1006031c).
 * ========================================================================== */

static inline float u32_to_f32(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static inline uint32_t f32_to_u32(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }

static inline double fpa_to_f64(uint32_t hi, uint32_t lo) {
    uint64_t u = ((uint64_t)hi << 32) | (uint64_t)lo;
    double d; memcpy(&d, &u, 8); return d;
}
static inline void f64_to_fpa(double d, uint32_t *hi, uint32_t *lo) {
    uint64_t u; memcpy(&u, &d, 8);
    *hi = (uint32_t)(u >> 32);
    *lo = (uint32_t)u;
}

static inline int64_t read_tint64(ArmCpu *cpu, uint32_t va) {
    uint32_t lo = arm_r32(cpu, va);
    uint32_t hi = arm_r32(cpu, va + 4u);
    return (int64_t)(((uint64_t)hi << 32) | lo);
}
static inline void write_tint64(ArmCpu *cpu, uint32_t va, int64_t v) {
    uint64_t u = (uint64_t)v;
    arm_w32(cpu, va, (uint32_t)u);
    arm_w32(cpu, va + 4u, (uint32_t)(u >> 32));
}

/* Guest argument reader for variadic C functions (r0..r3 then stack) */
static uint32_t guest_arg(ArmCpu *cpu, int idx) {
    if (idx < 4) return cpu->r[idx];
    return arm_r32(cpu, cpu->r[13] + (uint32_t)((idx - 4) * 4));
}

/* Minimal guest sprintf formatter supporting %s, %d/%i, %u, %x/%X, %c, %% with width/zero-pad */
static int guest_sprintf(ArmCpu *cpu, uint32_t dst_va, uint32_t fmt_va, int first_vararg) {
    char fmt[512];
    arm_read_cstr(cpu, fmt_va, fmt, sizeof(fmt));

    char out[2048];
    size_t opos = 0;
    int aidx = first_vararg;

    for (size_t i = 0; fmt[i] && opos + 1 < sizeof(out); ) {
        if (fmt[i] != '%') {
            out[opos++] = fmt[i++];
            continue;
        }
        i++;
        if (fmt[i] == '%') { out[opos++] = '%'; i++; continue; }

        char spec[32];
        size_t sp = 0;
        spec[sp++] = '%';
        while (fmt[i] && sp + 2 < sizeof(spec) &&
               (fmt[i] == '-' || fmt[i] == '+' || fmt[i] == ' ' || fmt[i] == '0' ||
                fmt[i] == '#' || fmt[i] == '.' || isdigit((unsigned char)fmt[i]) ||
                fmt[i] == 'l' || fmt[i] == 'h')) {
            spec[sp++] = fmt[i++];
        }
        char conv = fmt[i++];
        if (!conv) break;
        spec[sp++] = conv;
        spec[sp] = '\0';

        char piece[512];
        piece[0] = '\0';
        if (conv == 's') {
            uint32_t sva = guest_arg(cpu, aidx++);
            char sbuf[512];
            if (sva && arm_is_mapped(cpu, sva)) arm_read_cstr(cpu, sva, sbuf, sizeof(sbuf));
            else strcpy(sbuf, "(null)");
            snprintf(piece, sizeof(piece), spec, sbuf);
        } else if (conv == 'd' || conv == 'i') {
            int32_t v = (int32_t)guest_arg(cpu, aidx++);
            snprintf(piece, sizeof(piece), spec, v);
        } else if (conv == 'u' || conv == 'x' || conv == 'X' || conv == 'o' || conv == 'p') {
            uint32_t v = guest_arg(cpu, aidx++);
            if (conv == 'p') snprintf(piece, sizeof(piece), "0x%08x", v);
            else snprintf(piece, sizeof(piece), spec, v);
        } else if (conv == 'c') {
            int v = (int)(guest_arg(cpu, aidx++) & 0xFFu);
            snprintf(piece, sizeof(piece), spec, v);
        } else if (conv == 'f' || conv == 'g' || conv == 'e' || conv == 'E') {
            uint32_t hi = guest_arg(cpu, aidx++);
            uint32_t lo = guest_arg(cpu, aidx++);
            double dv = fpa_to_f64(hi, lo);
            snprintf(piece, sizeof(piece), spec, dv);
        }

        for (size_t k = 0; piece[k] && opos + 1 < sizeof(out); ++k) {
            out[opos++] = piece[k];
        }
    }
    out[opos] = '\0';
    arm_memcpy_to_guest(cpu, dst_va, out, opos + 1);
    return (int)opos;
}

/* ============================================================================
 * X-Forge & AF.APP Direct VA Hooks
 * ========================================================================== */

static bool hook_set_tls(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    SymbianHost *sh = (SymbianHost *)user;
    sh->tls_va = cpu->r[0];
    cpu->r[0] = 0u;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_get_tls(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    SymbianHost *sh = (SymbianHost *)user;
    cpu->r[0] = sh->tls_va;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_xfc_get_tick(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    SymbianHost *sh = (SymbianHost *)user;
    if (sh->tls_va != 0u) {
        arm_w32(cpu, sh->tls_va + 0x11Cu, sh->vclock_ms);
    }
    cpu->r[0] = sh->vclock_ms;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_present(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    SymbianHost *sh = (SymbianHost *)user;
    uint32_t fb_bytes = (uint32_t)(sh->fb_w * sh->fb_h * 2);
    arm_memcpy_from_guest(cpu, sh->fb_rgb565, sh->fb_guest_va, fb_bytes);
    sh->present_count++;
    cpu->r[15] = cpu->r[14];
    return true;
}

static bool hook_bt_comm_init(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va; (void)user;
    cpu->r[0] = 1u;
    cpu->r[15] = cpu->r[14];
    return true;
}

/* ============================================================================
 * Symbian DLL Ordinal Trap Dispatchers (All Verified Against Ghidra Callers)
 * ========================================================================== */

static size_t read_tdesc16_to_ascii(ArmCpu *cpu, uint32_t desc_va, char *out, size_t cap) {
    if (!desc_va || !arm_is_mapped(cpu, desc_va) || cap == 0) {
        if (cap > 0) out[0] = '\0';
        return 0;
    }
    uint32_t hdr  = arm_r32(cpu, desc_va);
    uint32_t type = hdr >> 28;
    uint32_t len  = hdr & 0x0FFFFFFFu;
    uint32_t data_va;
    if (type == 0u)      data_va = desc_va + 4u;               /* TBufC16 (EBufC) */
    else if (type == 1u) data_va = arm_r32(cpu, desc_va + 4u); /* TPtrC16 (EPtrC) */
    else if (type == 2u) data_va = arm_r32(cpu, desc_va + 8u); /* TPtr16  (EPtr)  */
    else if (type == 4u) {                                     /* TBufCPtr (EBufCPtr) */
        uint32_t bufc = arm_r32(cpu, desc_va + 8u);
        data_va = bufc ? (bufc + 4u) : 0u;
    } else               data_va = desc_va + 8u;               /* TBuf16  (EBuf)  */
    if (len >= cap) len = (uint32_t)(cap - 1);
    size_t n = 0;
    if (data_va && arm_is_mapped(cpu, data_va)) {
        for (; n < len; ++n) {
            uint16_t ch = arm_r16(cpu, data_va + (uint32_t)(n * 2u));
            out[n] = (ch < 128u) ? (char)ch : '?';
        }
    }
    out[n] = '\0';
    return n;
}

static bool handle_euser(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    uint32_t r0 = cpu->r[0], r1 = cpu->r[1], r2 = cpu->r[2], r3 = cpu->r[3];
    switch (ord) {
        case 1: /* Mem::Fill(dst, val, len) */
            if (r0 && r2) arm_memset_guest(cpu, r0, (uint8_t)r1, r2);
            return true;
        case 2: /* Mem::Copy(dst, src, len) */
            if (r0 && r1 && r2) {
                uint8_t *tmp = (uint8_t *)malloc(r2);
                if (tmp) {
                    arm_memcpy_from_guest(cpu, tmp, r1, r2);
                    arm_memcpy_to_guest(cpu, r0, tmp, r2);
                    free(tmp);
                }
            }
            cpu->r[0] = r0 + r2;
            return true;
        case 3:    /* CBase::operator new(size) */
        case 1582: /* CBase::operator new(size, TLeave) */
            cpu->r[0] = symbian_guest_alloc(sh, r0, true);
            return true;
        case 21: /* User::After(us) */
            return true;
        case 45: /* User::Alloc(size) */
            cpu->r[0] = symbian_guest_alloc(sh, r0, false);
            return true;
        case 82: /* TDes16::AppendNum */
        case 89: /* TDes16::Append(TChar) */
        case 91: /* TDes16::Append(TDesC16) */
            return true;
        case 250: { /* TDes16::Copy(const TDesC8&) */
            if (r0 && r1 && arm_is_mapped(cpu, r0) && arm_is_mapped(cpu, r1)) {
                uint32_t hdr8 = arm_r32(cpu, r1);
                uint32_t t8   = hdr8 >> 28;
                uint32_t len8 = hdr8 & 0x0FFFFFFFu;
                uint32_t src8;
                if (t8 == 0u)      src8 = r1 + 4u;
                else if (t8 == 1u) src8 = arm_r32(cpu, r1 + 4u);
                else if (t8 == 2u) src8 = arm_r32(cpu, r1 + 8u);
                else if (t8 == 4u) {
                    uint32_t bufc = arm_r32(cpu, r1 + 8u);
                    src8 = bufc ? (bufc + 4u) : 0u;
                } else             src8 = r1 + 8u;
                uint32_t max16 = arm_r32(cpu, r0 + 4u);
                if (max16 > 512u) max16 = 512u;
                if (len8 > max16) len8 = max16;
                if (src8 && arm_is_mapped(cpu, src8)) {
                    for (uint32_t i = 0; i < len8; ++i) {
                        arm_w16(cpu, r0 + 8u + i * 2u, (uint16_t)arm_r8(cpu, src8 + i));
                    }
                }
                arm_w32(cpu, r0, (arm_r32(cpu, r0) & 0xF0000000u) | len8);
            }
            return true;
        }
        case 172: /* RHandleBase::Close() */
            return true;
        case 283: /* RMutex::CreateLocal(TOwnerType) -> KErrNone */
            cpu->r[0] = 0u;
            return true;
        case 289: { /* RThread::Create(this, name, fn_va, stack, heap, arg, owner) */
            uint32_t fn_va = r2;
            uint32_t arg_va = guest_arg(cpu, 5);
            if (fn_va == 0x1008CB28u) {
                /* Skip infinite-loop Symbian audio thread in deterministic host */
                cpu->r[0] = (uint32_t)-1;
            } else {
                sh->pending_thread_fn = fn_va;
                sh->pending_thread_arg = arg_va;
                cpu->r[0] = 0u; /* KErrNone */
            }
            return true;
        }
        case 397: /* User::Exit(reason) -> cleanly terminate synchronous worker thread */
            if (sh->in_worker_thread) {
                cpu->halted = true;
            }
            return true;
        case 476: /* User::Free(ptr) */
            symbian_guest_free(sh, r0);
            return true;
        case 501: /* TInt64::GetTInt() */
            cpu->r[0] = arm_r32(cpu, r0);
            return true;
        case 502: { /* TInt64::GetTReal() -> FPA double */
            double d = (double)read_tint64(cpu, r0);
            f64_to_fpa(d, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 533: /* RThread::Id() -> deterministic thread ID 1 */
            cpu->r[0] = 1u;
            return true;
        case 625: /* User::AllocZ(size) */
            cpu->r[0] = symbian_guest_alloc(sh, r0, true);
            return true;
        case 639: /* User::ReAlloc(ptr, size) */
            cpu->r[0] = symbian_guest_realloc(sh, r0, r1);
            return true;
        case 954:  /* RThread::Resume -> execute one-shot worker synchronously & deterministically */
            if (sh->pending_thread_fn != 0u) {
                uint32_t fn_va = sh->pending_thread_fn;
                uint32_t arg_va = sh->pending_thread_arg;
                sh->pending_thread_fn = 0u;
                sh->pending_thread_arg = 0u;
                bool prev_worker = sh->in_worker_thread;
                sh->in_worker_thread = true;
                arm_call(cpu, fn_va, arg_va, 0, 0, 0);
                sh->in_worker_thread = prev_worker;
            }
            return true;
        case 933:  /* User::ResetInactivityTime */
        case 1016: /* RThread::SetPriority */
        case 1081: /* RMutex::Signal */
        case 1164: /* TTrap::UnTrap */
        case 1166: /* User::ResetInactivityTime */
        case 1214: /* RMutex::Wait */
            return true;
        case 1137: /* User::TickCount() -> 64 Hz deterministic ticks */
            cpu->r[0] = (uint32_t)(((uint64_t)sh->vclock_ms * 64ull) / 1000ull);
            return true;
        case 1138: /* UserHal::TickPeriod(TTimeIntervalMicroSeconds32&) -> 15625 us */
            if (r0 && arm_is_mapped(cpu, r0)) arm_w32(cpu, r0, 15625u);
            cpu->r[0] = 0u;
            return true;
        case 1148: /* TTrap::Trap(TInt&) */
            if (r1 && arm_is_mapped(cpu, r1)) arm_w32(cpu, r1, 0u);
            cpu->r[0] = 0u;
            return true;
        case 1282: /* TBuf16(const TDesC16&, maxLen) */
        case 1283: /* TBufBase16(maxLen) */
            if (r0 && arm_is_mapped(cpu, r0)) {
                arm_w32(cpu, r0, 0x30000000u); /* EBuf (type 3), len 0 */
                arm_w32(cpu, r0 + 4u, r1);
            }
            cpu->r[0] = r0;
            return true;
        case 1367: /* TPtr8(ptr, len, maxLen) */
            if (r0 && arm_is_mapped(cpu, r0)) {
                arm_w32(cpu, r0, 0x20000000u | (r2 & 0x0FFFFFFFu));
                arm_w32(cpu, r0 + 4u, r3);
                arm_w32(cpu, r0 + 8u, r1);
            }
            cpu->r[0] = r0;
            return true;
        case 1378: /* TInt64::TInt64(TReal) */
            write_tint64(cpu, r0, (int64_t)fpa_to_f64(r1, r2));
            cpu->r[0] = r0;
            return true;
        case 1379: /* TInt64::TInt64(TInt) */
        case 1496: /* TInt64::TInt64(TInt) */
            write_tint64(cpu, r0, (int64_t)(int32_t)r1);
            cpu->r[0] = r0;
            return true;
        case 1407: /* TPtrC16::TPtrC16(const TUint16*) */
            if (r0 && arm_is_mapped(cpu, r0)) {
                arm_w32(cpu, r0, 0u);
                arm_w32(cpu, r0 + 4u, r1);
            }
            cpu->r[0] = r0;
            return true;

        /* Verified EUSER Soft-Float & 64-bit Arithmetic Ordinals */
        case 1454: { /* __adddf3 */
            double res = fpa_to_f64(r0, r1) + fpa_to_f64(r2, r3);
            f64_to_fpa(res, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1455: /* __addsf3 */
            cpu->r[0] = f32_to_u32(u32_to_f32(r0) + u32_to_f32(r1));
            return true;
        case 1456: { /* TInt64::operator/=(const TInt64&) */
            int64_t a = read_tint64(cpu, r0);
            int64_t b = read_tint64(cpu, r1);
            write_tint64(cpu, r0, b ? (a / b) : 0);
            cpu->r[0] = r0;
            return true;
        }
        case 1512: { /* __divdf3 */
            double res = fpa_to_f64(r0, r1) / fpa_to_f64(r2, r3);
            f64_to_fpa(res, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1513: /* __divsf3 */
            cpu->r[0] = f32_to_u32(u32_to_f32(r0) / u32_to_f32(r1));
            return true;
        case 1514: /* __divsi3 */
            if (r1 == 0u) cpu->r[0] = 0u;
            else if (r0 == 0x80000000u && r1 == 0xFFFFFFFFu) cpu->r[0] = 0x80000000u;
            else cpu->r[0] = (uint32_t)((int32_t)r0 / (int32_t)r1);
            return true;
        case 1515: { /* TInt64::operator/(out, a, b) */
            int64_t a = read_tint64(cpu, r1);
            int64_t b = read_tint64(cpu, r2);
            write_tint64(cpu, r0, b ? (a / b) : 0);
            cpu->r[0] = r0;
            return true;
        }
        case 1525: { /* __extendsfdf2(float) -> FPA double */
            double d = (double)u32_to_f32(r0);
            f64_to_fpa(d, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1526: /* __fixdfsi(FPA double) -> int32 */
            cpu->r[0] = (uint32_t)(int32_t)fpa_to_f64(r0, r1);
            return true;
        case 1527: /* __fixsfsi(float) -> int32 */
            cpu->r[0] = (uint32_t)(int32_t)u32_to_f32(r0);
            return true;
        case 1528: { /* __floatsidf(int32) -> FPA double */
            double d = (double)(int32_t)r0;
            f64_to_fpa(d, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1529: /* __floatsisf(int32) -> float */
            cpu->r[0] = f32_to_u32((float)(int32_t)r0);
            return true;
        case 1531: { /* __gedf2 */
            double a = fpa_to_f64(r0, r1), b = fpa_to_f64(r2, r3);
            cpu->r[0] = (a < b) ? (uint32_t)-1 : ((a > b) ? 1u : 0u);
            return true;
        }
        case 1533: /* TInt64::operator>(a, b) */
            cpu->r[0] = (read_tint64(cpu, r0) > read_tint64(cpu, r1)) ? 1u : 0u;
            return true;
        case 1537: { /* __gtdf2 */
            double a = fpa_to_f64(r0, r1), b = fpa_to_f64(r2, r3);
            cpu->r[0] = (a > b) ? 1u : ((a < b) ? (uint32_t)-1 : 0u);
            return true;
        }
        case 1541: { /* __ltdf2 */
            double a = fpa_to_f64(r0, r1), b = fpa_to_f64(r2, r3);
            cpu->r[0] = (a < b) ? (uint32_t)-1 : ((a > b) ? 1u : 0u);
            return true;
        }
        case 1542: { /* __ltsf2 */
            float a = u32_to_f32(r0), b = u32_to_f32(r1);
            cpu->r[0] = (a < b) ? (uint32_t)-1 : ((a > b) ? 1u : 0u);
            return true;
        }
        case 1543: { /* TInt64::operator%(out, a, b) */
            int64_t a = read_tint64(cpu, r1);
            int64_t b = read_tint64(cpu, r2);
            write_tint64(cpu, r0, b ? (a % b) : 0);
            cpu->r[0] = r0;
            return true;
        }
        case 1563: { /* TInt64::operator*(out, a, b) */
            int64_t a = read_tint64(cpu, r1);
            int64_t b = read_tint64(cpu, r2);
            write_tint64(cpu, r0, a * b);
            cpu->r[0] = r0;
            return true;
        }
        case 1569: /* __modsi3 */
            if (r1 == 0u) cpu->r[0] = 0u;
            else if (r0 == 0x80000000u && r1 == 0xFFFFFFFFu) cpu->r[0] = 0u;
            else cpu->r[0] = (uint32_t)((int32_t)r0 % (int32_t)r1);
            return true;
        case 1570: { /* __muldf3 */
            double res = fpa_to_f64(r0, r1) * fpa_to_f64(r2, r3);
            f64_to_fpa(res, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1571: /* __mulsf3 */
            cpu->r[0] = f32_to_u32(u32_to_f32(r0) * u32_to_f32(r1));
            return true;
        case 1575: /* TInt64::operator!=(a, b) */
            cpu->r[0] = (read_tint64(cpu, r0) != read_tint64(cpu, r1)) ? 1u : 0u;
            return true;
        case 1579: /* __negdf2 */
            cpu->r[0] = r0 ^ 0x80000000u;
            cpu->r[1] = r1;
            return true;
        case 1580: /* __negsf2 */
            cpu->r[0] = r0 ^ 0x80000000u;
            return true;
        case 1602: { /* TInt64::operator+(out, a, b) */
            int64_t a = read_tint64(cpu, r1);
            int64_t b = read_tint64(cpu, r2);
            write_tint64(cpu, r0, a + b);
            cpu->r[0] = r0;
            return true;
        }
        case 1613: { /* __subdf3 */
            double res = fpa_to_f64(r0, r1) - fpa_to_f64(r2, r3);
            f64_to_fpa(res, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 1614: /* __subsf3 */
            cpu->r[0] = f32_to_u32(u32_to_f32(r0) - u32_to_f32(r1));
            return true;
        case 1616: /* __udivsi3 */
            cpu->r[0] = (r1 == 0u) ? 0u : (r0 / r1);
            return true;
        case 1617: /* __umodsi3 */
            cpu->r[0] = (r1 == 0u) ? 0u : (r0 % r1);
            return true;
        default:
            return false;
    }
}

static bool handle_estlib(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    uint32_t r0 = cpu->r[0], r1 = cpu->r[1], r2 = cpu->r[2], r3 = cpu->r[3];
    switch (ord) {
        case 7: /* memmove(dst, src, len) */
            if (r0 && r1 && r2) {
                uint8_t *tmp = (uint8_t *)malloc(r2);
                if (tmp) {
                    arm_memcpy_from_guest(cpu, tmp, r1, r2);
                    arm_memcpy_to_guest(cpu, r0, tmp, r2);
                    free(tmp);
                }
            }
            cpu->r[0] = r0;
            return true;
        case 9: { /* strlen(s) */
            uint32_t n = 0;
            if (r0) while (arm_is_mapped(cpu, r0 + n) && arm_r8(cpu, r0 + n) != 0) n++;
            cpu->r[0] = n;
            return true;
        }
        case 27: { /* ceil(FPA double) */
            double d = ceil(fpa_to_f64(r0, r1));
            f64_to_fpa(d, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 29: { /* floor(FPA double) */
            double d = floor(fpa_to_f64(r0, r1));
            f64_to_fpa(d, &cpu->r[0], &cpu->r[1]);
            return true;
        }
        case 49: { /* fclose(fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r0);
            if (gf && gf->fp) {
                fclose(gf->fp);
                gf->fp = NULL;
                gf->in_use = false;
                cpu->r[0] = 0u;
            } else {
                cpu->r[0] = (uint32_t)-1;
            }
            return true;
        }
        case 51: { /* fflush(fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r0);
            cpu->r[0] = (gf && gf->fp) ? (uint32_t)fflush(gf->fp) : 0u;
            return true;
        }
        case 54: { /* fgetc(fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r0);
            cpu->r[0] = (gf && gf->fp) ? (uint32_t)fgetc(gf->fp) : (uint32_t)EOF;
            return true;
        }
        case 58: { /* fopen(path, mode) */
            char gpath[260], mode[16], hpath[600];
            arm_read_cstr(cpu, r0, gpath, sizeof(gpath));
            arm_read_cstr(cpu, r1, mode, sizeof(mode));
            bool for_write = (strchr(mode, 'w') != NULL || strchr(mode, 'a') != NULL);
            map_guest_path(sh, gpath, for_write, hpath, sizeof(hpath));
            FILE *fp = fopen(hpath, mode);
            if (sh->trace_traps) printf("[fopen] '%s' (%s) -> '%s' = %s\n", gpath, mode, hpath, fp ? "OK" : "FAIL");
            if (!fp) {
                cpu->r[0] = 0u;
            } else {
                cpu->r[0] = alloc_file_handle(sh, fp, hpath);
            }
            return true;
        }
        case 60: { /* fputc(ch, fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r1);
            cpu->r[0] = (gf && gf->fp) ? (uint32_t)fputc((int)r0, gf->fp) : (uint32_t)EOF;
            return true;
        }
        case 62: { /* fread(ptr, size, nmemb, fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r3);
            if (!gf || !gf->fp || r1 == 0 || r2 == 0) { cpu->r[0] = 0u; return true; }
            size_t total = (size_t)r1 * (size_t)r2;
            uint8_t *buf = (uint8_t *)malloc(total);
            if (!buf) { cpu->r[0] = 0u; return true; }
            size_t got = fread(buf, r1, r2, gf->fp);
            if (got > 0) arm_memcpy_to_guest(cpu, r0, buf, got * r1);
            free(buf);
            cpu->r[0] = (uint32_t)got;
            return true;
        }
        case 65: { /* fseek(fp, offset, whence) */
            AfoGuestFile *gf = lookup_file_handle(sh, r0);
            if (!gf || !gf->fp) { cpu->r[0] = (uint32_t)-1; return true; }
            int w = (r2 == 1) ? SEEK_CUR : ((r2 == 2) ? SEEK_END : SEEK_SET);
            cpu->r[0] = (uint32_t)fseek(gf->fp, (long)(int32_t)r1, w);
            return true;
        }
        case 67: { /* ftell(fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r0);
            if (!gf || !gf->fp) { cpu->r[0] = (uint32_t)-1; return true; }
            cpu->r[0] = (uint32_t)ftell(gf->fp);
            return true;
        }
        case 68: { /* fwrite(ptr, size, nmemb, fp) */
            AfoGuestFile *gf = lookup_file_handle(sh, r3);
            if (!gf || !gf->fp || r1 == 0 || r2 == 0) { cpu->r[0] = 0u; return true; }
            size_t total = (size_t)r1 * (size_t)r2;
            uint8_t *buf = (uint8_t *)malloc(total);
            if (!buf) { cpu->r[0] = 0u; return true; }
            arm_memcpy_from_guest(cpu, buf, r0, total);
            size_t put = fwrite(buf, r1, r2, gf->fp);
            free(buf);
            cpu->r[0] = (uint32_t)put;
            return true;
        }
        case 82: /* sprintf(dst, fmt, ...) */
            cpu->r[0] = (uint32_t)guest_sprintf(cpu, r0, r1, 2);
            return true;
        case 83: { /* sscanf(src, fmt, out_ptr) - supports %d, %u, %x, %s */
            char src[512], fmt[128];
            arm_read_cstr(cpu, r0, src, sizeof(src));
            arm_read_cstr(cpu, r1, fmt, sizeof(fmt));
            int matched = 0;
            if (strstr(fmt, "%d") || strstr(fmt, "%i")) {
                int v = 0;
                if (sscanf(src, fmt, &v) == 1 && r2) { arm_w32(cpu, r2, (uint32_t)v); matched = 1; }
            } else if (strstr(fmt, "%u")) {
                unsigned v = 0;
                if (sscanf(src, fmt, &v) == 1 && r2) { arm_w32(cpu, r2, v); matched = 1; }
            } else if (strstr(fmt, "%x")) {
                unsigned v = 0;
                if (sscanf(src, fmt, &v) == 1 && r2) { arm_w32(cpu, r2, v); matched = 1; }
            }
            cpu->r[0] = (uint32_t)matched;
            return true;
        }
        case 127: /* atoi / atol */
        case 128: {
            char s[64];
            arm_read_cstr(cpu, r0, s, sizeof(s));
            cpu->r[0] = (uint32_t)atoi(s);
            return true;
        }
        case 180: { /* strcmp(s1, s2) */
            char a[512], b[512];
            arm_read_cstr(cpu, r0, a, sizeof(a));
            arm_read_cstr(cpu, r1, b, sizeof(b));
            cpu->r[0] = (uint32_t)strcmp(a, b);
            return true;
        }
        default:
            return false;
    }
}

static bool handle_zlib(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    (void)sh;
    uint32_t r0 = cpu->r[0];
    switch (ord) {
        case 34: /* inflateInit_(z_stream*, version, stream_size) */
            arm_w32(cpu, r0 + 8u, 0u);  /* total_in = 0 */
            arm_w32(cpu, r0 + 20u, 0u); /* total_out = 0 */
            cpu->r[0] = 0u; /* Z_OK */
            return true;
        case 31: { /* inflate(z_stream*, flush) - one-shot zlib stream inflate via miniz_tinfl */
            uint32_t next_in   = arm_r32(cpu, r0 + 0u);
            uint32_t avail_in  = arm_r32(cpu, r0 + 4u);
            uint32_t next_out  = arm_r32(cpu, r0 + 12u);
            uint32_t avail_out = arm_r32(cpu, r0 + 16u);
            uint8_t *in_buf  = (uint8_t *)malloc(avail_in ? avail_in : 1);
            uint8_t *out_buf = (uint8_t *)malloc(avail_out ? avail_out : 1);
            if (!in_buf || !out_buf) { free(in_buf); free(out_buf); cpu->r[0] = (uint32_t)-4; return true; }
            arm_memcpy_from_guest(cpu, in_buf, next_in, avail_in);
            size_t out_len = tinfl_decompress_mem_to_mem(out_buf, avail_out, in_buf, avail_in,
                                                         TINFL_FLAG_PARSE_ZLIB_HEADER);
            if (out_len == TINFL_DECOMPRESS_MEM_TO_MEM_FAILED && avail_in > 2) {
                /* Fathammer CFL3 zlib blocks omit the 4-byte Adler-32 trailer: skip 2-byte zlib header */
                out_len = tinfl_decompress_mem_to_mem(out_buf, avail_out, in_buf + 2, avail_in - 2, 0);
            }
            if (out_len == TINFL_DECOMPRESS_MEM_TO_MEM_FAILED) {
                out_len = tinfl_decompress_mem_to_mem(out_buf, avail_out, in_buf, avail_in, 0);
            }
            if (out_len == TINFL_DECOMPRESS_MEM_TO_MEM_FAILED) {
                fprintf(stderr, "[zlib] inflate FAILED in=%u avail_out=%u hdr=%02X %02X\n",
                        avail_in, avail_out, avail_in > 0 ? in_buf[0] : 0, avail_in > 1 ? in_buf[1] : 0);
                free(in_buf); free(out_buf);
                cpu->r[0] = (uint32_t)-3; /* Z_DATA_ERROR */
                return true;
            }
            arm_memcpy_to_guest(cpu, next_out, out_buf, out_len);
            arm_w32(cpu, r0 + 0u, next_in + avail_in);
            arm_w32(cpu, r0 + 4u, 0u);
            arm_w32(cpu, r0 + 8u, avail_in);
            arm_w32(cpu, r0 + 12u, next_out + (uint32_t)out_len);
            arm_w32(cpu, r0 + 16u, avail_out - (uint32_t)out_len);
            arm_w32(cpu, r0 + 20u, (uint32_t)out_len);
            free(in_buf); free(out_buf);
            cpu->r[0] = 1u; /* Z_STREAM_END */
            return true;
        }
        case 32: /* inflateEnd(z_stream*) */
            cpu->r[0] = 0u; /* Z_OK */
            return true;
        default:
            return false;
    }
}

static bool handle_efsrv(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    uint32_t r1 = cpu->r[1], r2 = cpu->r[2];
    switch (ord) {
        case 29: { /* RFs::Delete(const TDesC16&) -> deletes save file (e.g. autosave.dat on victory) */
            char gpath[260], hpath[600];
            read_tdesc16_to_ascii(cpu, r1, gpath, sizeof(gpath));
            if (gpath[0]) {
                map_guest_path(sh, gpath, true, hpath, sizeof(hpath));
                remove(hpath);
                if (sh->trace_traps) printf("[efsrv] Delete '%s' -> '%s'\n", gpath, hpath);
            }
            cpu->r[0] = 0u; /* KErrNone */
            return true;
        }
        case 86: /* RFs::MkDirAll */
            AFO_MKDIR(sh->save_dir);
            cpu->r[0] = 0u;
            return true;
        case 146: { /* RFs::Rename(const TDesC16& oldName, const TDesC16& newName) */
            char g1[260], g2[260], h1[600], h2[600];
            read_tdesc16_to_ascii(cpu, r1, g1, sizeof(g1));
            read_tdesc16_to_ascii(cpu, r2, g2, sizeof(g2));
            if (g1[0] && g2[0]) {
                map_guest_path(sh, g1, true, h1, sizeof(h1));
                map_guest_path(sh, g2, true, h2, sizeof(h2));
                rename(h1, h2);
            }
            cpu->r[0] = 0u;
            return true;
        }
        case 114: /* RFs::SessionPath */
        case 155: /* RFs::RmDir */
        case 193: /* RFs helper */
        case 212: /* RFs helper */
            cpu->r[0] = 0u;
            return true;
        default:
            return false;
    }
}

static bool handle_cone(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    switch (ord) {
        case 223: /* CCoeEnv::Static() */
            cpu->r[0] = sh->coe_env_va;
            return true;
        default:
            return false;
    }
}

static bool handle_gamecomms(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    uint32_t r1 = cpu->r[1];
    switch (ord) {
        case 27: /* CGameBTComms::NewL */
            cpu->r[0] = sh->dummy_obj_va;
            return true;
        case 2: /* CGameBTComms::BluetoothPowerState(int &out) -> 1 = BT ON (0 in deterministic SP replay) */
            if (r1 && arm_is_mapped(cpu, r1)) arm_w32(cpu, r1, sh->deterministic ? 0u : 1u);
            cpu->r[0] = 0u;
            return true;
        case 34: /* CGameBTComms::SetBluetoothPowerState(int) */
            cpu->r[0] = 0u;
            return true;
        default:
            cpu->r[0] = 0u;
            return true;
    }
}

static bool handle_arena(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    (void)sh; (void)ord;
    cpu->r[0] = 0u;
    return true;
}

static bool handle_bluetooth(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    (void)sh;
    uint32_t r0 = cpu->r[0], r1 = cpu->r[1];
    switch (ord) {
        case 9: /* TBTSockAddr::TBTSockAddr() (0x28 bytes) */
            if (r0 && arm_is_mapped(cpu, r0)) arm_memset_guest(cpu, r0, 0, 0x28u);
            cpu->r[0] = r0;
            return true;
        case 2: /* TBTDevAddr::TBTDevAddr() (6 bytes) */
            if (r0 && arm_is_mapped(cpu, r0)) arm_memset_guest(cpu, r0, 0, 6u);
            cpu->r[0] = r0;
            return true;
        case 8: /* TBTSockAddr::SetBTAddr(const TBTDevAddr&) */
            if (r0 && r1 && arm_is_mapped(cpu, r0 + 8u) && arm_is_mapped(cpu, r1)) {
                uint8_t tmp[6];
                arm_memcpy_from_guest(cpu, tmp, r1, 6u);
                arm_memcpy_to_guest(cpu, r0 + 8u, tmp, 6u);
            }
            cpu->r[0] = r0;
            return true;
        case 16: /* TBTSockAddr::BTAddr(out_6bytes, this) */
            if (r0 && r1 && arm_is_mapped(cpu, r0) && arm_is_mapped(cpu, r1 + 8u)) {
                uint8_t tmp[6];
                arm_memcpy_from_guest(cpu, tmp, r1 + 8u, 6u);
                arm_memcpy_to_guest(cpu, r0, tmp, 6u);
            }
            cpu->r[0] = r0;
            return true;
        default:
            cpu->r[0] = 0u;
            return true;
    }
}

static bool handle_esock(SymbianHost *sh, ArmCpu *cpu, uint32_t ord) {
    (void)sh;
    uint32_t r0 = cpu->r[0], r1 = cpu->r[1];
    switch (ord) {
        case 181: /* TSockAddr::SetPort(TUint port) */
            if (r0 && arm_is_mapped(cpu, r0 + 4u)) arm_w32(cpu, r0 + 4u, r1);
            cpu->r[0] = 0u;
            return true;
        case 131: /* TSockAddr::Port() */
            cpu->r[0] = (r0 && arm_is_mapped(cpu, r0 + 4u)) ? arm_r32(cpu, r0 + 4u) : 0u;
            return true;
        default:
            cpu->r[0] = 0u;
            return true;
    }
}

static void symbian_swi_dispatch(ArmCpu *cpu, uint32_t imm24, void *user) {
    SymbianHost *sh = (SymbianHost *)user;

    if (imm24 == SWI_SCREEN_SIZE) {
        uint32_t out_va = cpu->r[0];
        if (arm_is_mapped(cpu, out_va)) {
            arm_w32(cpu, out_va, (uint32_t)sh->fb_w);
            arm_w32(cpu, out_va + 4u, (uint32_t)sh->fb_h);
        }
        return;
    }
    if (imm24 == SWI_DUMMY_RET0) { cpu->r[0] = 0u; return; }
    if (imm24 == SWI_DUMMY_RET1) { cpu->r[0] = 1u; return; }

    if (imm24 == 0u || imm24 > sh->img->num_imports) {
        fprintf(stderr, "[trap] INVALID SWI #0x%X caller_lr=0x%08X\n", imm24, cpu->r[14]);
        cpu->halted = true;
        cpu->faulted = true;
        return;
    }

    const E32ImportSlot *slot = &sh->img->imports[imm24 - 1u];
    sh->trap_calls++;

    if (sh->trace_traps) {
        printf("[trap] %s::ord_%u lr=0x%08X r0=0x%08X r1=0x%08X r2=0x%08X r3=0x%08X\n",
               slot->dll_stem, slot->ordinal, cpu->r[14], cpu->r[0], cpu->r[1], cpu->r[2], cpu->r[3]);
    }

    bool handled = false;
    if (strcmp(slot->dll_stem, "EUSER") == 0) {
        handled = handle_euser(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "ESTLIB") == 0) {
        handled = handle_estlib(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "ZLIB") == 0) {
        handled = handle_zlib(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "EFSRV") == 0) {
        handled = handle_efsrv(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "CONE") == 0) {
        handled = handle_cone(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "GAMECOMMS") == 0) {
        handled = handle_gamecomms(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "ARENAFOUNDATION") == 0) {
        handled = handle_arena(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "BLUETOOTH") == 0) {
        handled = handle_bluetooth(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "ESOCK") == 0) {
        handled = handle_esock(sh, cpu, slot->ordinal);
    } else if (strcmp(slot->dll_stem, "BTMANCLIENT") == 0 ||
               strcmp(slot->dll_stem, "SDPAGENT") == 0 ||
               strcmp(slot->dll_stem, "SDPDATABASE") == 0) {
        cpu->r[0] = 0u;
        handled = true;
    }

    if (!handled) {
        sh->unhandled_count++;
        fprintf(stderr, "[TRAP UNHANDLED #%u] %s::ord_%u (iat=0x%08X) caller_lr=0x%08X r0=0x%08X r1=0x%08X r2=0x%08X r3=0x%08X\n",
                sh->unhandled_count, slot->dll_stem, slot->ordinal, slot->iat_va,
                cpu->r[14], cpu->r[0], cpu->r[1], cpu->r[2], cpu->r[3]);
        if (!sh->continue_on_unhandled) {
            cpu->halted = true;
            cpu->faulted = true;
            snprintf(cpu->fault_msg, sizeof(cpu->fault_msg),
                     "unhandled trap %s::ord_%u", slot->dll_stem, slot->ordinal);
        } else {
            cpu->r[0] = 0u;
        }
    }
}

/* ============================================================================
 * Host Initialization & Unmodified AF.APP Boot
 * ========================================================================== */

static uint32_t install_synth_swi(ArmCpu *cpu, uint32_t slot_va, uint32_t swi_id) {
    arm_w32(cpu, slot_va, 0xEF000000u | swi_id);
    arm_w32(cpu, slot_va + 4u, 0xE12FFF1Eu);
    return slot_va;
}

/* Intercept XFcCore::quit (0x100641F4): the N-Gage implementation dereferences a Symbian
 * CAknAppUi* at display_obj + 0x3C (which is NULL under our shim) and faults at 0x1008C630.
 * Request a clean host shutdown instead. */
static bool hook_xfc_quit(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    SymbianHost *sh = (SymbianHost *)user;
    if (sh) sh->quit_requested = true;
    return true;
}

bool symbian_host_init(SymbianHost *sh, ArmCpu *cpu, E32ImageInfo *img,
                       const char *asset_dir, const char *save_dir,
                       uint32_t rng_seed, bool deterministic) {
    memset(sh, 0, sizeof(*sh));
    sh->cpu = cpu;
    sh->img = img;
    sh->heap_cursor = AFO_HEAP_BASE;
    sh->vclock_ms = 1000u;
    sh->prng_state = rng_seed ? rng_seed : 0x1337CAFEu;
    sh->deterministic = deterministic;
    snprintf(sh->asset_dir, sizeof(sh->asset_dir), "%s", asset_dir ? asset_dir : "assets/canonical");
    snprintf(sh->save_dir, sizeof(sh->save_dir), "%s", save_dir ? save_dir : "saves");

    cpu->swi_fn = symbian_swi_dispatch;
    cpu->swi_user = sh;

    uint32_t swi_screen = install_synth_swi(cpu, AFO_TRAP_BASE + 0xE000u, SWI_SCREEN_SIZE);
    uint32_t swi_ret0   = install_synth_swi(cpu, AFO_TRAP_BASE + 0xE008u, SWI_DUMMY_RET0);
    (void)install_synth_swi(cpu, AFO_TRAP_BASE + 0xE010u, SWI_DUMMY_RET1);

    sh->coe_env_va     = AFO_SHIM_BASE + 0x0100u;
    sh->screen_dev_va  = AFO_SHIM_BASE + 0x0200u;
    sh->screen_vtbl_va = AFO_SHIM_BASE + 0x0240u;
    sh->display_obj_va = AFO_SHIM_BASE + 0x0400u;
    sh->cfl_dir_va     = AFO_SHIM_BASE + 0x0800u;
    sh->app_name_va    = AFO_SHIM_BASE + 0x0900u;
    sh->dummy_obj_va   = AFO_SHIM_BASE + 0x0A00u;
    sh->dummy_vtbl_va  = AFO_SHIM_BASE + 0x0B00u;

    for (uint32_t i = 0; i < 32; ++i) {
        arm_w32(cpu, sh->screen_vtbl_va + i * 4u, swi_ret0);
        arm_w32(cpu, sh->dummy_vtbl_va + i * 4u, swi_ret0);
    }
    arm_w32(cpu, sh->screen_vtbl_va + 0x10u, swi_screen);
    arm_w32(cpu, sh->screen_dev_va, sh->screen_vtbl_va);
    arm_w32(cpu, sh->coe_env_va + 0x3Cu, sh->screen_dev_va);
    arm_w32(cpu, sh->dummy_obj_va, sh->dummy_vtbl_va);

    sh->fb_w = AFO_FB_WIDTH;
    sh->fb_h = AFO_FB_HEIGHT;
    sh->fb_guest_va = AFO_FB_VA;

    arm_w32(cpu, sh->display_obj_va + 0x54u, 1u);
    arm_w32(cpu, sh->display_obj_va + 0x64u, 1u);
    arm_w32(cpu, sh->display_obj_va + 0x68u, (uint32_t)sh->fb_w);
    arm_w32(cpu, sh->display_obj_va + 0x6Cu, (uint32_t)sh->fb_h);
    arm_w32(cpu, sh->display_obj_va + 0x70u, sh->fb_guest_va);
    arm_w32(cpu, sh->display_obj_va + 0x74u, 1u);
    arm_w32(cpu, sh->display_obj_va + 0x80u, 0x10000u);
    arm_w32(cpu, sh->display_obj_va + 0xDCu, 1u);
    arm_w32(cpu, sh->display_obj_va + 0xE0u, 0u);

    arm_memcpy_to_guest(cpu, sh->cfl_dir_va, "", 1);
    arm_memcpy_to_guest(cpu, sh->app_name_va, "AF", 3);

    arm_set_hook(cpu, 0x1002C08Cu, hook_set_tls, sh);
    arm_set_hook(cpu, 0x1002C09Cu, hook_get_tls, sh);
    arm_set_hook(cpu, 0x1005D788u, hook_xfc_get_tick, sh);
    arm_set_hook(cpu, 0x1008DEF4u, hook_present, sh);
    arm_set_hook(cpu, 0x1005E688u, hook_bt_comm_init, sh);
    arm_set_hook(cpu, 0x100641F4u, hook_xfc_quit, sh);

    return true;
}

void symbian_set_resolution(SymbianHost *sh, int width, int height) {
    if (!sh || width < 176 || height < 208 || width > AFO_FB_MAX_W || height > AFO_FB_MAX_H) return;
    sh->fb_w = width;
    sh->fb_h = height;
    sh->fb_guest_va = (width == AFO_FB_WIDTH && height == AFO_FB_HEIGHT)
                    ? AFO_FB_VA
                    : (AFO_SHIM_BASE + 0x00040000u);
    arm_w32(sh->cpu, sh->display_obj_va + 0x68u, (uint32_t)sh->fb_w);
    arm_w32(sh->cpu, sh->display_obj_va + 0x6Cu, (uint32_t)sh->fb_h);
    arm_w32(sh->cpu, sh->display_obj_va + 0x70u, sh->fb_guest_va);
}

void symbian_host_destroy(SymbianHost *sh) {
    for (uint32_t i = 0; i < AFO_MAX_FILES; ++i) {
        if (sh->files[i].in_use && sh->files[i].fp) {
            fclose(sh->files[i].fp);
            sh->files[i].fp = NULL;
            sh->files[i].in_use = false;
        }
    }
    for (uint32_t i = 0; i < AFO_MAX_ZSTREAMS; ++i) {
        free(sh->zstreams[i].decomp_state);
        free(sh->zstreams[i].dict_buf);
    }
    free(sh->blocks);
    sh->blocks = NULL;
}

bool symbian_boot_af_app(SymbianHost *sh) {
    ArmCpu *cpu = sh->cpu;

    uint32_t prefs_va = AFO_SHIM_BASE + 0x0C00u;
    arm_memset_guest(cpu, prefs_va, 0, 32);
    arm_w32(cpu, prefs_va + 24u, 1u);
    printf("[boot] 1. Calling xfcAppPref (0x1000005C)...\n");
    arm_call(cpu, 0x1000005Cu, prefs_va, 0, 0, 0);
    if (cpu->faulted) return false;
    if (!sh->deterministic) {
        /* Expand X-Forge internal heap from 9 MB -> 20 MB so 3D campaign enemies,
         * 8 restored voice clips, Hi-Res/Widescreen surfaces, and 60 FPS never OOM. */
        arm_w32(cpu, prefs_va + 0u,  0x01400000u);
        arm_w32(cpu, prefs_va + 4u,  0x01400000u);
    }
    if (sh->fb_w != AFO_FB_WIDTH || sh->fb_h != AFO_FB_HEIGHT) {
        arm_w32(cpu, prefs_va + 8u,  (uint32_t)sh->fb_w);
        arm_w32(cpu, prefs_va + 12u, (uint32_t)sh->fb_h);
    }
    printf("[boot]    prefs: mem=%u resMem=%u %ux%u uid=0x%08X\n",
           arm_r32(cpu, prefs_va), arm_r32(cpu, prefs_va + 4),
           arm_r32(cpu, prefs_va + 8), arm_r32(cpu, prefs_va + 12),
           arm_r32(cpu, prefs_va + 20));

    printf("[boot] 2. Calling XFcCoreInit (0x10091574)...\n");
    arm_call(cpu, 0x10091574u, prefs_va, 0, 0, 0);
    if (cpu->faulted) return false;
    uint32_t core = sh->tls_va;
    printf("[boot]    XFcCoreData = 0x%08X (%ux%u)\n",
           core, arm_r32(cpu, core + 0x148u), arm_r32(cpu, core + 0x14Cu));

    arm_w32(cpu, core + 0x150u, sh->display_obj_va);
    arm_w32(cpu, core + 0x154u, 1u);
    arm_w32(cpu, core + 0x158u, 0u);
    arm_w32(cpu, core + 0x144u, sh->cfl_dir_va);
    arm_w32(cpu, core + 0x134u, sh->app_name_va);

    printf("[boot] 3. Calling FUN_100718a0 (N-Gage keymap init)...\n");
    arm_call(cpu, 0x100718A0u, core, 0, 0, 0);
    if (cpu->faulted) return false;

    printf("[boot] 4. Calling FUN_10091848 (software GL device registration)...\n");
    arm_call(cpu, 0x10091848u, 0, 0, 0, 0);
    if (cpu->faulted) return false;

    printf("[boot] 5. Calling xfcAppInit (0x10000088)...\n");
    arm_call(cpu, 0x10000088u, 0, 0, 0, 0);
    if (cpu->faulted) return false;
    uint32_t app = arm_r32(cpu, core + 0x24u);
    printf("[boot]    AfoApp* = 0x%08X (vtable=0x%08X)\n", app, app ? arm_r32(cpu, app) : 0u);
    if (!app) {
        fprintf(stderr, "[boot] ERROR: xfcAppInit did not register AfoApp in core+0x24\n");
        return false;
    }

    uint32_t vtbl = arm_r32(cpu, app);
    uint32_t on_init = arm_r32(cpu, vtbl + 0x0Cu);
    printf("[boot] 6. Calling AfoApp::onAppInit (0x%08X)...\n", on_init);
    arm_call(cpu, on_init, app, 0, 0, 0);
    if (cpu->faulted) return false;

    printf("[boot] SUCCESS! AF.APP booted cleanly (%llu instructions, %llu traps)\n",
           (unsigned long long)cpu->insn_count, (unsigned long long)sh->trap_calls);
    return true;
}

void symbian_step_frame(SymbianHost *sh, uint32_t dt_ms) {
    ArmCpu *cpu = sh->cpu;
    uint32_t core = sh->tls_va;
    if (!core || cpu->faulted) return;

    sh->vclock_ms += dt_ms;
    arm_w32(cpu, core + 0x11Cu, sh->vclock_ms);

    uint32_t app = arm_r32(cpu, core + 0x24u);
    if (app) {
        uint32_t vtbl = arm_r32(cpu, app);
        uint32_t on_tick = arm_r32(cpu, vtbl + 0x10u);
        if (on_tick) arm_call(cpu, on_tick, app, 0, 0, 0);
        if (cpu->faulted) return;
    }

    uint32_t img_ldr = arm_r32(cpu, core + 0xF8u);
    if (img_ldr) {
        uint32_t vtbl = arm_r32(cpu, img_ldr);
        uint32_t fn = arm_r32(cpu, vtbl + 0x0Cu);
        if (fn) arm_call(cpu, fn, img_ldr, 0, 0, 0);
        if (cpu->faulted) return;
    }

    uint32_t rend = arm_r32(cpu, core + 0x28u);
    if (rend) {
        uint32_t rvtbl = arm_r32(cpu, rend);
        uint32_t fn_render = arm_r32(cpu, rvtbl + 0x08u);
        if (fn_render) arm_call(cpu, fn_render, rend, 0, 0, 0);
        if (cpu->faulted) return;

        uint32_t fn_check = arm_r32(cpu, rvtbl + 0x0Cu);
        uint32_t r = fn_check ? arm_call(cpu, fn_check, rend, 0, 0, 0) : 0u;
        if (cpu->faulted) return;

        uint32_t gl_dev = arm_r32(cpu, core + 0x5Cu);
        if (r == 0u && gl_dev) {
            uint32_t gvtbl = arm_r32(cpu, gl_dev + 0x73Cu);
            uint32_t fn_flip = arm_r32(cpu, gvtbl + 0x38u);
            if (fn_flip) arm_call(cpu, fn_flip, gl_dev, 0, 0, 0);
        }
    }
}

void symbian_send_key(SymbianHost *sh, uint32_t scancode, bool pressed) {
    if (!sh->tls_va || sh->cpu->faulted) return;
    arm_call(sh->cpu, 0x10091474u, sh->tls_va, scancode, pressed ? 1u : 0u, 0u);
}

#define AFO_AUDIO_PCM_VA (AFO_SHIM_BASE + 0x00030000u)

bool symbian_mix_audio(SymbianHost *sh, int16_t *out_pcm, uint32_t num_bytes) {
    if (!sh || !sh->tls_va || !sh->cpu || sh->cpu->faulted || num_bytes == 0u || num_bytes > 4096u) {
        return false;
    }
    ArmCpu *cpu = sh->cpu;
    uint32_t audio_eng = arm_r32(cpu, sh->tls_va + 0x30u);
    if (!audio_eng || !arm_is_mapped(cpu, audio_eng)) return false;

    uint32_t vtbl = arm_r32(cpu, audio_eng);
    if (!vtbl || !arm_is_mapped(cpu, vtbl + 0xD8u)) return false;

    uint32_t fn_mix  = arm_r32(cpu, vtbl + 0xD8u);
    uint32_t fn_read = arm_r32(cpu, vtbl + 0xD4u);
    if (!fn_mix || !fn_read) return false;

    arm_memset_guest(cpu, AFO_AUDIO_PCM_VA, 0, num_bytes);
    /* Prime the ring buffer read cursor (eng+0x44) if it equals the mix cursor (eng+0x4C).
     * On Symbian, MaoscOpenComplete runs fn_read once before any XM/WAV stream starts;
     * calling fn_mix with 0 samples to mix when a stream is already active creates a
     * zero-length temp buffer and stalls the XM stream decoder. */
    if (arm_r32(cpu, audio_eng + 0x44u) == arm_r32(cpu, audio_eng + 0x4Cu)) {
        arm_call(cpu, fn_read, audio_eng, AFO_AUDIO_PCM_VA, num_bytes, 0u);
        if (cpu->faulted) return false;
    }
    arm_call(cpu, fn_mix, audio_eng, num_bytes, 0u, 0u);
    if (cpu->faulted) return false;
    arm_call(cpu, fn_read, audio_eng, AFO_AUDIO_PCM_VA, num_bytes, 0u);
    if (cpu->faulted) return false;
    arm_memcpy_from_guest(cpu, out_pcm, AFO_AUDIO_PCM_VA, num_bytes);
    return true;
}

void symbian_save_det_state(const SymbianHost *sh, SymbianDetState *out) {
    out->vclock_ms = sh->vclock_ms;
    out->prng_state = sh->prng_state;
    out->tls_va = sh->tls_va;
    out->heap_cursor = sh->heap_cursor;
    out->block_count = sh->block_count;
}

void symbian_restore_det_state(SymbianHost *sh, const SymbianDetState *in) {
    sh->vclock_ms = in->vclock_ms;
    sh->prng_state = in->prng_state;
    sh->tls_va = in->tls_va;
    sh->heap_cursor = in->heap_cursor;
    sh->block_count = in->block_count;
}
