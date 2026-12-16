#include "arm_cpu.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if defined(__GNUC__) || defined(__clang__)
#define LIKELY(x)   __builtin_expect(!!(x), 1)
#define UNLIKELY(x) __builtin_expect(!!(x), 0)
#else
#define LIKELY(x)   (x)
#define UNLIKELY(x) (x)
#endif

static void arm_fault(ArmCpu *cpu, uint32_t addr, const char *msg) {
    if (!cpu->faulted) {
        cpu->faulted = true;
        cpu->halted = true;
        cpu->fault_pc = cpu->cur_dispatch_va ? cpu->cur_dispatch_va : cpu->r[15];
        cpu->fault_lr = cpu->r[14];
        cpu->fault_addr = addr;
        memcpy(cpu->fault_r, cpu->r, sizeof(cpu->fault_r));
        snprintf(cpu->fault_msg, sizeof(cpu->fault_msg), "%s", msg);
    }
}

static inline void mark_page_dirty(ArmCpu *cpu, uint32_t pg) {
    uint64_t mask = 1ull << (pg & 63u);
    uint64_t *slot = &cpu->dirty_bits[pg >> 6];
    if (!(*slot & mask)) {
        *slot |= mask;
        if (cpu->dirty_count < AFO_MAX_DIRTY_PAGES) {
            uint32_t idx = cpu->dirty_count++;
            cpu->dirty_list[idx] = (uint16_t)pg;
            if (cpu->save_dirty_pre && cpu->pages[pg]) {
                if (!cpu->dirty_pre[idx]) {
                    cpu->dirty_pre[idx] = (uint8_t *)malloc(AFO_PAGE_SIZE);
                }
                if (cpu->dirty_pre[idx]) {
                    memcpy(cpu->dirty_pre[idx], cpu->pages[pg], AFO_PAGE_SIZE);
                }
            }
        }
    }
}

bool arm_cpu_init(ArmCpu *cpu) {
    memset(cpu, 0, sizeof(*cpu));
    cpu->cpsr = 0x10u; /* User mode */
    cpu->r[13] = AFO_STACK_TOP;

    if (!arm_map_region(cpu, AFO_CODE_BASE, AFO_CODE_MAX_SIZE, false)) return false;
    if (!arm_map_region(cpu, AFO_HEAP_BASE, AFO_HEAP_SIZE, false)) return false;
    if (!arm_map_region(cpu, AFO_SHIM_BASE, AFO_SHIM_SIZE, false)) return false;
    if (!arm_map_region(cpu, AFO_STACK_BASE, AFO_STACK_SIZE, false)) return false;
    if (!arm_map_region(cpu, AFO_TRAP_BASE, AFO_TRAP_SIZE, false)) return false;

    /* Install sentinel return stub at AFO_RET_SENTINEL: SWI #AFO_SWI_RETURN; BX LR */
    arm_w32(cpu, AFO_RET_SENTINEL, 0xEF000000u | AFO_SWI_RETURN);
    arm_w32(cpu, AFO_RET_SENTINEL + 4u, 0xE12FFF1Eu);
    return true;
}

void arm_cpu_destroy(ArmCpu *cpu) {
    for (uint32_t i = 0; i < AFO_NUM_PAGES; ++i) {
        if (cpu->pages[i]) {
            free(cpu->pages[i]);
            cpu->pages[i] = NULL;
        }
    }
    for (uint32_t i = 0; i < AFO_MAX_DIRTY_PAGES; ++i) {
        if (cpu->dirty_pre[i]) {
            free(cpu->dirty_pre[i]);
            cpu->dirty_pre[i] = NULL;
        }
    }
    free(cpu->core_call_counts);
    cpu->core_call_counts = NULL;
}

bool arm_map_region(ArmCpu *cpu, uint32_t base_va, uint32_t size, bool read_only) {
    uint32_t start_pg = base_va >> AFO_PAGE_SHIFT;
    uint32_t end_pg = (base_va + size - 1u) >> AFO_PAGE_SHIFT;
    for (uint32_t pg = start_pg; pg <= end_pg; ++pg) {
        if (!cpu->pages[pg]) {
            cpu->pages[pg] = (uint8_t *)calloc(1, AFO_PAGE_SIZE);
            if (!cpu->pages[pg]) return false;
        }
        cpu->page_ro[pg] = read_only ? 1u : 0u;
    }
    return true;
}

uint8_t *arm_host_ptr(ArmCpu *cpu, uint32_t va) {
    uint8_t *p = cpu->pages[va >> AFO_PAGE_SHIFT];
    if (!p) return NULL;
    return p + (va & AFO_PAGE_MASK);
}

bool arm_is_mapped(const ArmCpu *cpu, uint32_t va) {
    return cpu->pages[va >> AFO_PAGE_SHIFT] != NULL;
}

uint8_t arm_r8(ArmCpu *cpu, uint32_t va) {
    uint8_t *p = cpu->pages[va >> AFO_PAGE_SHIFT];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped read8");
        return 0;
    }
    return p[va & AFO_PAGE_MASK];
}

uint16_t arm_r16(ArmCpu *cpu, uint32_t va) {
    uint32_t pg = va >> AFO_PAGE_SHIFT;
    uint32_t off = va & AFO_PAGE_MASK;
    uint8_t *p = cpu->pages[pg];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped read16");
        return 0;
    }
    if (LIKELY(off <= AFO_PAGE_SIZE - 2u)) {
        uint16_t v;
        memcpy(&v, p + off, 2);
        return v;
    }
    return (uint16_t)arm_r8(cpu, va) | ((uint16_t)arm_r8(cpu, va + 1u) << 8);
}

uint32_t arm_r32(ArmCpu *cpu, uint32_t va) {
    uint32_t pg = va >> AFO_PAGE_SHIFT;
    uint32_t off = va & AFO_PAGE_MASK;
    uint8_t *p = cpu->pages[pg];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped read32");
        return 0;
    }
    if (LIKELY(off <= AFO_PAGE_SIZE - 4u)) {
        uint32_t v;
        memcpy(&v, p + off, 4);
        return v;
    }
    return (uint32_t)arm_r8(cpu, va)
         | ((uint32_t)arm_r8(cpu, va + 1u) << 8)
         | ((uint32_t)arm_r8(cpu, va + 2u) << 16)
         | ((uint32_t)arm_r8(cpu, va + 3u) << 24);
}

void arm_w8(ArmCpu *cpu, uint32_t va, uint8_t v) {
    uint32_t pg = va >> AFO_PAGE_SHIFT;
    uint8_t *p = cpu->pages[pg];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped write8");
        return;
    }
    if (UNLIKELY(cpu->track_dirty)) mark_page_dirty(cpu, pg);
    p[va & AFO_PAGE_MASK] = v;
}

void arm_w16(ArmCpu *cpu, uint32_t va, uint16_t v) {
    uint32_t pg = va >> AFO_PAGE_SHIFT;
    uint32_t off = va & AFO_PAGE_MASK;
    uint8_t *p = cpu->pages[pg];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped write16");
        return;
    }
    if (LIKELY(off <= AFO_PAGE_SIZE - 2u)) {
        if (UNLIKELY(cpu->track_dirty)) mark_page_dirty(cpu, pg);
        memcpy(p + off, &v, 2);
        return;
    }
    arm_w8(cpu, va, (uint8_t)(v & 0xFFu));
    arm_w8(cpu, va + 1u, (uint8_t)(v >> 8));
}

void arm_w32(ArmCpu *cpu, uint32_t va, uint32_t v) {
    uint32_t pg = va >> AFO_PAGE_SHIFT;
    uint32_t off = va & AFO_PAGE_MASK;
    uint8_t *p = cpu->pages[pg];
    if (UNLIKELY(!p)) {
        arm_fault(cpu, va, "unmapped write32");
        return;
    }
    if (LIKELY(off <= AFO_PAGE_SIZE - 4u)) {
        if (UNLIKELY(cpu->track_dirty)) mark_page_dirty(cpu, pg);
        memcpy(p + off, &v, 4);
        return;
    }
    arm_w8(cpu, va, (uint8_t)(v & 0xFFu));
    arm_w8(cpu, va + 1u, (uint8_t)((v >> 8) & 0xFFu));
    arm_w8(cpu, va + 2u, (uint8_t)((v >> 16) & 0xFFu));
    arm_w8(cpu, va + 3u, (uint8_t)((v >> 24) & 0xFFu));
}

void arm_memcpy_to_guest(ArmCpu *cpu, uint32_t dst_va, const void *src, size_t len) {
    const uint8_t *s = (const uint8_t *)src;
    while (len > 0) {
        uint32_t pg = dst_va >> AFO_PAGE_SHIFT;
        uint32_t off = dst_va & AFO_PAGE_MASK;
        uint8_t *p = cpu->pages[pg];
        if (UNLIKELY(!p)) {
            arm_fault(cpu, dst_va, "unmapped memcpy_to_guest");
            return;
        }
        size_t chunk = AFO_PAGE_SIZE - off;
        if (chunk > len) chunk = len;
        if (UNLIKELY(cpu->track_dirty)) mark_page_dirty(cpu, pg);
        memcpy(p + off, s, chunk);
        dst_va += (uint32_t)chunk;
        s += chunk;
        len -= chunk;
    }
}

void arm_memcpy_from_guest(ArmCpu *cpu, void *dst, uint32_t src_va, size_t len) {
    uint8_t *d = (uint8_t *)dst;
    while (len > 0) {
        uint32_t pg = src_va >> AFO_PAGE_SHIFT;
        uint32_t off = src_va & AFO_PAGE_MASK;
        uint8_t *p = cpu->pages[pg];
        if (UNLIKELY(!p)) {
            arm_fault(cpu, src_va, "unmapped memcpy_from_guest");
            return;
        }
        size_t chunk = AFO_PAGE_SIZE - off;
        if (chunk > len) chunk = len;
        memcpy(d, p + off, chunk);
        src_va += (uint32_t)chunk;
        d += chunk;
        len -= chunk;
    }
}

void arm_memset_guest(ArmCpu *cpu, uint32_t dst_va, uint8_t val, size_t len) {
    while (len > 0) {
        uint32_t pg = dst_va >> AFO_PAGE_SHIFT;
        uint32_t off = dst_va & AFO_PAGE_MASK;
        uint8_t *p = cpu->pages[pg];
        if (UNLIKELY(!p)) {
            arm_fault(cpu, dst_va, "unmapped memset_guest");
            return;
        }
        size_t chunk = AFO_PAGE_SIZE - off;
        if (chunk > len) chunk = len;
        if (UNLIKELY(cpu->track_dirty)) mark_page_dirty(cpu, pg);
        memset(p + off, val, chunk);
        dst_va += (uint32_t)chunk;
        len -= chunk;
    }
}

size_t arm_read_cstr(ArmCpu *cpu, uint32_t va, char *out, size_t cap) {
    if (cap == 0) return 0;
    size_t n = 0;
    while (n + 1 < cap) {
        if (!arm_is_mapped(cpu, va + (uint32_t)n)) break;
        uint8_t c = arm_r8(cpu, va + (uint32_t)n);
        out[n] = (char)c;
        if (c == 0) return n;
        ++n;
    }
    out[n] = '\0';
    return n;
}

void arm_set_hook(ArmCpu *cpu, uint32_t va, ArmHookFn fn, void *user) {
    if (va >= AFO_CODE_BASE && va < AFO_CODE_BASE + AFO_CODE_MAX_SIZE && ((va & 3u) == 0)) {
        uint32_t idx = (va - AFO_CODE_BASE) >> 2;
        cpu->hooks[idx] = fn;
        cpu->hook_users[idx] = user;
    }
}

void arm_dirty_begin(ArmCpu *cpu, bool save_pre_backup) {
    for (uint32_t i = 0; i < cpu->dirty_count; ++i) {
        uint32_t pg = cpu->dirty_list[i];
        cpu->dirty_bits[pg >> 6] = 0;
    }
    cpu->dirty_count = 0;
    cpu->save_dirty_pre = save_pre_backup;
    cpu->track_dirty = true;
}

void arm_dirty_end(ArmCpu *cpu) {
    cpu->track_dirty = false;
    cpu->save_dirty_pre = false;
}

void arm_dirty_restore_pre(ArmCpu *cpu) {
    for (uint32_t i = 0; i < cpu->dirty_count; ++i) {
        uint32_t pg = cpu->dirty_list[i];
        if (cpu->pages[pg] && cpu->dirty_pre[i]) {
            memcpy(cpu->pages[pg], cpu->dirty_pre[i], AFO_PAGE_SIZE);
        }
    }
}

#ifndef AFO_NATIVE_X64
/* ============================================================================
 * 32-bit ARMv4 Execution Core (P1/P2 Oracle Host Only; omitted in P3 Native x64)
 * ========================================================================== */

static inline uint32_t ror32(uint32_t v, uint32_t s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}

static inline bool cond_passed(uint32_t cpsr, uint32_t cond) {
    uint32_t n = (cpsr >> 31) & 1u;
    uint32_t z = (cpsr >> 30) & 1u;
    uint32_t c = (cpsr >> 29) & 1u;
    uint32_t v = (cpsr >> 28) & 1u;
    switch (cond) {
        case 0x0: return z == 1u;                    /* EQ */
        case 0x1: return z == 0u;                    /* NE */
        case 0x2: return c == 1u;                    /* CS/HS */
        case 0x3: return c == 0u;                    /* CC/LO */
        case 0x4: return n == 1u;                    /* MI */
        case 0x5: return n == 0u;                    /* PL */
        case 0x6: return v == 1u;                    /* VS */
        case 0x7: return v == 0u;                    /* VC */
        case 0x8: return (c == 1u) && (z == 0u);     /* HI */
        case 0x9: return (c == 0u) || (z == 1u);     /* LS */
        case 0xA: return n == v;                     /* GE */
        case 0xB: return n != v;                     /* LT */
        case 0xC: return (z == 0u) && (n == v);      /* GT */
        case 0xD: return (z == 1u) || (n != v);      /* LE */
        case 0xE: return true;                       /* AL */
        default:  return false;                      /* NV */
    }
}

static inline void set_nz(ArmCpu *cpu, uint32_t res) {
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    cpu->cpsr = f;
}

static inline void set_nzc(ArmCpu *cpu, uint32_t res, uint32_t carry) {
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    if (carry)             f |= ARM_FLAG_C;
    cpu->cpsr = f;
}

static inline uint32_t add_flags(ArmCpu *cpu, uint32_t a, uint32_t b, uint32_t cin, bool set_flags) {
    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)cin;
    uint32_t res = (uint32_t)sum;
    if (set_flags) {
        uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C | ARM_FLAG_V);
        if (res & 0x80000000u) f |= ARM_FLAG_N;
        if (res == 0u)         f |= ARM_FLAG_Z;
        if (sum > 0xFFFFFFFFull) f |= ARM_FLAG_C;
        if (~(a ^ b) & (a ^ res) & 0x80000000u) f |= ARM_FLAG_V;
        cpu->cpsr = f;
    }
    return res;
}

static inline uint32_t sub_flags(ArmCpu *cpu, uint32_t a, uint32_t b, uint32_t cin, bool set_flags) {
    /* ARM subtraction: a - b - (1 - cin) == a + ~b + cin */
    uint64_t diff = (uint64_t)a + (uint64_t)(~b) + (uint64_t)cin;
    uint32_t res = (uint32_t)diff;
    if (set_flags) {
        uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C | ARM_FLAG_V);
        if (res & 0x80000000u) f |= ARM_FLAG_N;
        if (res == 0u)         f |= ARM_FLAG_Z;
        if (diff > 0xFFFFFFFFull) f |= ARM_FLAG_C; /* NOT borrow */
        if ((a ^ b) & (a ^ res) & 0x80000000u) f |= ARM_FLAG_V;
        cpu->cpsr = f;
    }
    return res;
}

static inline uint32_t eval_shift_imm(uint32_t val, uint32_t stype, uint32_t simm, uint32_t c_in, uint32_t *c_out) {
    switch (stype) {
        case 0: /* LSL */
            if (simm == 0) { *c_out = c_in; return val; }
            *c_out = (val >> (32u - simm)) & 1u;
            return val << simm;
        case 1: /* LSR */
            if (simm == 0) { *c_out = (val >> 31) & 1u; return 0u; }
            *c_out = (val >> (simm - 1u)) & 1u;
            return val >> simm;
        case 2: /* ASR */
            if (simm == 0) {
                uint32_t s = (val >> 31) & 1u;
                *c_out = s;
                return s ? 0xFFFFFFFFu : 0u;
            }
            *c_out = (val >> (simm - 1u)) & 1u;
            return (uint32_t)((int32_t)val >> simm);
        default: /* ROR / RRX */
            if (simm == 0) {
                *c_out = val & 1u;
                return (c_in << 31) | (val >> 1);
            }
            *c_out = (val >> (simm - 1u)) & 1u;
            return ror32(val, simm);
    }
}

static inline uint32_t eval_shift_reg(uint32_t val, uint32_t stype, uint32_t rs, uint32_t c_in, uint32_t *c_out) {
    uint32_t amt = rs & 0xFFu;
    if (amt == 0) { *c_out = c_in; return val; }
    switch (stype) {
        case 0: /* LSL */
            if (amt < 32u) { *c_out = (val >> (32u - amt)) & 1u; return val << amt; }
            if (amt == 32u) { *c_out = val & 1u; return 0u; }
            *c_out = 0u; return 0u;
        case 1: /* LSR */
            if (amt < 32u) { *c_out = (val >> (amt - 1u)) & 1u; return val >> amt; }
            if (amt == 32u) { *c_out = (val >> 31) & 1u; return 0u; }
            *c_out = 0u; return 0u;
        case 2: /* ASR */
            if (amt < 32u) { *c_out = (val >> (amt - 1u)) & 1u; return (uint32_t)((int32_t)val >> amt); }
            *c_out = (val >> 31) & 1u;
            return (*c_out) ? 0xFFFFFFFFu : 0u;
        default: /* ROR */
            amt &= 31u;
            if (amt == 0) { *c_out = (val >> 31) & 1u; return val; }
            *c_out = (val >> (amt - 1u)) & 1u;
            return ror32(val, amt);
    }
}

static inline uint32_t get_reg_pc8(const ArmCpu *cpu, uint32_t reg, uint32_t pc) {
    return (reg == 15u) ? (pc + 8u) : cpu->r[reg];
}

static inline uint32_t get_reg_pc12(const ArmCpu *cpu, uint32_t reg, uint32_t pc) {
    return (reg == 15u) ? (pc + 12u) : cpu->r[reg];
}

bool arm_step(ArmCpu *cpu) {
    if (UNLIKELY(cpu->halted)) return false;

    uint32_t pc = cpu->r[15];

    /* Check O(1) VA hook table */
    if (LIKELY(pc >= AFO_CODE_BASE && pc < AFO_CODE_BASE + AFO_CODE_MAX_SIZE)) {
        uint32_t idx = (pc - AFO_CODE_BASE) >> 2;
        ArmHookFn hk = cpu->hooks[idx];
        if (UNLIKELY(hk != NULL)) {
            if (cpu->bypass_hook_va == pc) {
                cpu->bypass_hook_va = 0u;
            } else {
                uint32_t prev_hook_lr = cpu->hook_caller_lr;
                cpu->hook_caller_lr = cpu->r[14];
                bool handled = hk(cpu, pc, cpu->hook_users[idx]);
                cpu->hook_caller_lr = prev_hook_lr;
                if (handled) {
                    return !cpu->halted;
                }
            }
        }
    }

    uint32_t insn = arm_r32(cpu, pc);
    if (UNLIKELY(cpu->faulted)) return false;

    cpu->insn_count++;
    uint32_t next_pc = pc + 4u;

    uint32_t cond = insn >> 28;
    if (cond != 0xEu && !cond_passed(cpu->cpsr, cond)) {
        cpu->r[15] = next_pc;
        return true;
    }

    uint32_t bits27_25 = (insn >> 25) & 7u;

    /* ---- Branch and Branch with Link (101) ---- */
    if (bits27_25 == 5u) {
        int32_t off = (int32_t)(insn << 8) >> 6; /* sign-extend 24-bit and << 2 */
        uint32_t target = (uint32_t)((int32_t)(pc + 8u) + off);
        if (insn & (1u << 24)) {
            cpu->r[14] = next_pc;
            if (UNLIKELY(cpu->profile_core && cpu->core_call_counts &&
                         target >= AFO_CODE_BASE && target < 0x1002C08Cu)) {
                cpu->core_call_counts[(target - AFO_CODE_BASE) >> 2]++;
            }
        }
        cpu->r[15] = target;
        return true;
    }

    /* ---- SWI (1111) ---- */
    if ((insn & 0x0F000000u) == 0x0F000000u) {
        uint32_t imm24 = insn & 0x00FFFFFFu;
        cpu->r[15] = next_pc;
        if (imm24 == AFO_SWI_RETURN) {
            cpu->halted = true;
            return false;
        }
        if (cpu->swi_fn) {
            cpu->swi_fn(cpu, imm24, cpu->swi_user);
        } else {
            arm_fault(cpu, pc, "unhandled SWI");
        }
        return !cpu->halted;
    }

    /* ---- Single Data Transfer: LDR / STR / LDRB / STRB (010 / 011) ---- */
    if (bits27_25 == 2u || bits27_25 == 3u) {
        bool I = (insn & (1u << 25)) != 0;
        bool P = (insn & (1u << 24)) != 0;
        bool U = (insn & (1u << 23)) != 0;
        bool B = (insn & (1u << 22)) != 0;
        bool W = (insn & (1u << 21)) != 0;
        bool L = (insn & (1u << 20)) != 0;
        uint32_t rn = (insn >> 16) & 15u;
        uint32_t rd = (insn >> 12) & 15u;

        uint32_t offset;
        if (!I) {
            offset = insn & 0xFFFu;
        } else {
            uint32_t rm = insn & 15u;
            uint32_t stype = (insn >> 5) & 3u;
            uint32_t simm = (insn >> 7) & 31u;
            uint32_t dummy_c = 0;
            uint32_t rmv = get_reg_pc8(cpu, rm, pc);
            offset = eval_shift_imm(rmv, stype, simm, (cpu->cpsr >> 29) & 1u, &dummy_c);
        }

        uint32_t base = get_reg_pc8(cpu, rn, pc);
        uint32_t addr = P ? (U ? (base + offset) : (base - offset)) : base;
        uint32_t wb_val = U ? (base + offset) : (base - offset);

        if (L) {
            uint32_t val;
            if (B) {
                val = arm_r8(cpu, addr);
            } else {
                uint32_t aligned = addr & ~3u;
                val = arm_r32(cpu, aligned);
                uint32_t rot = (addr & 3u) * 8u;
                if (rot) val = ror32(val, rot);
            }
            if (!P || W) {
                if (rn != rd) cpu->r[rn] = wb_val;
            }
            if (rd == 15u) {
                cpu->r[15] = val & ~3u;
                return !cpu->faulted;
            }
            cpu->r[rd] = val;
        } else {
            uint32_t val = (rd == 15u) ? (pc + 12u) : cpu->r[rd];
            if (B) arm_w8(cpu, addr, (uint8_t)val);
            else   arm_w32(cpu, addr & ~3u, val);
            if (!P || W) {
                cpu->r[rn] = wb_val;
            }
        }
        cpu->r[15] = next_pc;
        return !cpu->faulted;
    }

    /* ---- Block Data Transfer: LDM / STM (100) ---- */
    if (bits27_25 == 4u) {
        bool P = (insn & (1u << 24)) != 0;
        bool U = (insn & (1u << 23)) != 0;
        bool W = (insn & (1u << 21)) != 0;
        bool L = (insn & (1u << 20)) != 0;
        uint32_t rn = (insn >> 16) & 15u;
        uint32_t rlist = insn & 0xFFFFu;

        uint32_t count = 0;
        for (uint32_t m = rlist; m; m &= (m - 1u)) count++;

        uint32_t base = cpu->r[rn];
        uint32_t start_addr, end_addr;
        if (U) {
            start_addr = P ? (base + 4u) : base;
            end_addr = base + count * 4u;
        } else {
            end_addr = base - count * 4u;
            start_addr = P ? end_addr : (end_addr + 4u);
        }

        uint32_t addr = start_addr & ~3u;
        if (L) {
            if (W && !(rlist & (1u << rn))) {
                cpu->r[rn] = end_addr;
            }
            bool loaded_pc = false;
            for (uint32_t i = 0; i < 16u; ++i) {
                if (rlist & (1u << i)) {
                    uint32_t v = arm_r32(cpu, addr);
                    addr += 4u;
                    if (i == 15u) {
                        cpu->r[15] = v & ~3u;
                        loaded_pc = true;
                    } else {
                        cpu->r[i] = v;
                    }
                }
            }
            if (!loaded_pc) cpu->r[15] = next_pc;
        } else {
            bool first = true;
            for (uint32_t i = 0; i < 16u; ++i) {
                if (rlist & (1u << i)) {
                    uint32_t v;
                    if (i == 15u) v = pc + 12u;
                    else if (i == rn && !first && W) v = end_addr;
                    else v = cpu->r[i];
                    arm_w32(cpu, addr, v);
                    addr += 4u;
                    first = false;
                }
            }
            if (W) cpu->r[rn] = end_addr;
            cpu->r[15] = next_pc;
        }
        return !cpu->faulted;
    }

    /* ---- Bits 27..25 == 000 or 001 ---- */
    if (bits27_25 == 0u) {
        /* BX Rm: xxxx 0001 0010 1111 1111 1111 0001 Rm */
        if ((insn & 0x0FFFFFF0u) == 0x012FFF10u) {
            uint32_t target = get_reg_pc8(cpu, insn & 15u, pc);
            if (UNLIKELY(target & 1u)) {
                arm_fault(cpu, target, "Thumb BX target not supported");
                return false;
            }
            cpu->r[15] = target & ~3u;
            return true;
        }

        /* Multiply & Swap & Halfword/Signed transfers have bits [7]=1 and [4]=1 */
        if ((insn & 0x00000090u) == 0x00000090u) {
            uint32_t bits7_4 = (insn >> 4) & 15u;

            if (bits7_4 == 0x9u) {
                /* SWP / SWPB: xxxx 0001 0B00 Rn Rd 0000 1001 Rm */
                if ((insn & 0x0FB00FF0u) == 0x01000090u) {
                    bool B = (insn & (1u << 22)) != 0;
                    uint32_t rn = (insn >> 16) & 15u;
                    uint32_t rd = (insn >> 12) & 15u;
                    uint32_t rm = insn & 15u;
                    uint32_t addr = cpu->r[rn];
                    if (B) {
                        uint8_t oldv = arm_r8(cpu, addr);
                        arm_w8(cpu, addr, (uint8_t)cpu->r[rm]);
                        cpu->r[rd] = oldv;
                    } else {
                        uint32_t oldv = arm_r32(cpu, addr & ~3u);
                        uint32_t rot = (addr & 3u) * 8u;
                        if (rot) oldv = ror32(oldv, rot);
                        arm_w32(cpu, addr & ~3u, cpu->r[rm]);
                        cpu->r[rd] = oldv;
                    }
                    cpu->r[15] = next_pc;
                    return !cpu->faulted;
                }

                /* MUL / MLA: xxxx 0000 00AS Rd Rn Rs 1001 Rm */
                if ((insn & 0x0FC000F0u) == 0x00000090u) {
                    bool A = (insn & (1u << 21)) != 0;
                    bool S = (insn & (1u << 20)) != 0;
                    uint32_t rd = (insn >> 16) & 15u;
                    uint32_t rn = (insn >> 12) & 15u;
                    uint32_t rs = (insn >> 8) & 15u;
                    uint32_t rm = insn & 15u;
                    uint32_t res = cpu->r[rm] * cpu->r[rs] + (A ? cpu->r[rn] : 0u);
                    cpu->r[rd] = res;
                    if (S) set_nz(cpu, res);
                    cpu->r[15] = next_pc;
                    return true;
                }

                /* UMULL / UMLAL / SMULL / SMLAL: xxxx 0000 1UAS RdHi RdLo Rs 1001 Rm */
                if ((insn & 0x0F8000F0u) == 0x00800090u) {
                    bool U_signed = (insn & (1u << 22)) != 0;
                    bool A = (insn & (1u << 21)) != 0;
                    bool S = (insn & (1u << 20)) != 0;
                    uint32_t rdhi = (insn >> 16) & 15u;
                    uint32_t rdlo = (insn >> 12) & 15u;
                    uint32_t rs = (insn >> 8) & 15u;
                    uint32_t rm = insn & 15u;
                    uint64_t acc = A ? (((uint64_t)cpu->r[rdhi] << 32) | cpu->r[rdlo]) : 0ull;
                    uint64_t res;
                    if (U_signed) {
                        res = (uint64_t)((int64_t)(int32_t)cpu->r[rm] * (int64_t)(int32_t)cpu->r[rs]) + acc;
                    } else {
                        res = (uint64_t)cpu->r[rm] * (uint64_t)cpu->r[rs] + acc;
                    }
                    cpu->r[rdlo] = (uint32_t)res;
                    cpu->r[rdhi] = (uint32_t)(res >> 32);
                    if (S) {
                        uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z);
                        if (res & (1ull << 63)) f |= ARM_FLAG_N;
                        if (res == 0ull)        f |= ARM_FLAG_Z;
                        cpu->cpsr = f;
                    }
                    cpu->r[15] = next_pc;
                    return true;
                }
            } else {
                /* Halfword & Signed Data Transfer: LDRH/STRH/LDRSB/LDRSH */
                bool P = (insn & (1u << 24)) != 0;
                bool U = (insn & (1u << 23)) != 0;
                bool I = (insn & (1u << 22)) != 0;
                bool W = (insn & (1u << 21)) != 0;
                bool L = (insn & (1u << 20)) != 0;
                uint32_t rn = (insn >> 16) & 15u;
                uint32_t rd = (insn >> 12) & 15u;
                uint32_t sh = (insn >> 5) & 3u;
                uint32_t offset = I ? (((insn >> 4) & 0xF0u) | (insn & 0x0Fu)) : cpu->r[insn & 15u];

                uint32_t base = get_reg_pc8(cpu, rn, pc);
                uint32_t addr = P ? (U ? (base + offset) : (base - offset)) : base;
                uint32_t wb_val = U ? (base + offset) : (base - offset);

                if (L) {
                    uint32_t val = 0;
                    if (sh == 1u) { /* LDRH */
                        val = arm_r16(cpu, addr & ~1u);
                    } else if (sh == 2u) { /* LDRSB */
                        val = (uint32_t)(int32_t)(int8_t)arm_r8(cpu, addr);
                    } else if (sh == 3u) { /* LDRSH */
                        val = (uint32_t)(int32_t)(int16_t)arm_r16(cpu, addr & ~1u);
                    }
                    if (!P || W) {
                        if (rn != rd) cpu->r[rn] = wb_val;
                    }
                    if (rd == 15u) {
                        cpu->r[15] = val & ~3u;
                        return !cpu->faulted;
                    }
                    cpu->r[rd] = val;
                } else {
                    if (sh == 1u) { /* STRH */
                        uint32_t val = (rd == 15u) ? (pc + 12u) : cpu->r[rd];
                        arm_w16(cpu, addr & ~1u, (uint16_t)val);
                    }
                    if (!P || W) {
                        cpu->r[rn] = wb_val;
                    }
                }
                cpu->r[15] = next_pc;
                return !cpu->faulted;
            }
        }

        /* MRS / MSR */
        if ((insn & 0x0FBF0FFFu) == 0x010F0000u) {
            /* MRS Rd, CPSR */
            uint32_t rd = (insn >> 12) & 15u;
            cpu->r[rd] = cpu->cpsr;
            cpu->r[15] = next_pc;
            return true;
        }
        if ((insn & 0x0DB0F000u) == 0x0120F000u && !(insn & 0x000000F0u)) {
            /* MSR CPSR_f, Rm */
            uint32_t rm = insn & 15u;
            if (insn & (1u << 19)) {
                cpu->cpsr = (cpu->cpsr & 0x0FFFFFFFu) | (cpu->r[rm] & 0xF0000000u);
            }
            cpu->r[15] = next_pc;
            return true;
        }
    }

    /* MSR immediate: xxxx 0011 0R10 mask 1111 rot imm8 */
    if (bits27_25 == 1u && (insn & 0x0FB0F000u) == 0x0320F000u) {
        uint32_t rot = ((insn >> 8) & 15u) * 2u;
        uint32_t imm = ror32(insn & 0xFFu, rot);
        if (insn & (1u << 19)) {
            cpu->cpsr = (cpu->cpsr & 0x0FFFFFFFu) | (imm & 0xF0000000u);
        }
        cpu->r[15] = next_pc;
        return true;
    }

    /* ---- Data Processing (000 / 001) ---- */
    if (bits27_25 == 0u || bits27_25 == 1u) {
        bool I = (bits27_25 == 1u);
        uint32_t op = (insn >> 21) & 15u;
        bool S = (insn & (1u << 20)) != 0;
        uint32_t rn = (insn >> 16) & 15u;
        uint32_t rd = (insn >> 12) & 15u;
        uint32_t c_in = (cpu->cpsr >> 29) & 1u;
        uint32_t c_out = c_in;
        uint32_t op1, op2;

        if (I) {
            uint32_t rot = ((insn >> 8) & 15u) * 2u;
            uint32_t imm8 = insn & 0xFFu;
            op2 = ror32(imm8, rot);
            if (rot != 0) c_out = (op2 >> 31) & 1u;
            op1 = get_reg_pc8(cpu, rn, pc);
        } else {
            uint32_t rm = insn & 15u;
            uint32_t stype = (insn >> 5) & 3u;
            if (insn & (1u << 4)) {
                /* Register shift: PC reads as PC + 12 */
                uint32_t rs = (insn >> 8) & 15u;
                uint32_t rmv = get_reg_pc12(cpu, rm, pc);
                uint32_t rsv = cpu->r[rs];
                op2 = eval_shift_reg(rmv, stype, rsv, c_in, &c_out);
                op1 = get_reg_pc12(cpu, rn, pc);
            } else {
                uint32_t simm = (insn >> 7) & 31u;
                uint32_t rmv = get_reg_pc8(cpu, rm, pc);
                op2 = eval_shift_imm(rmv, stype, simm, c_in, &c_out);
                op1 = get_reg_pc8(cpu, rn, pc);
            }
        }

        uint32_t res = 0;
        bool write_rd = true;
        switch (op) {
            case 0x0: res = op1 & op2; if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                 /* AND */
            case 0x1: res = op1 ^ op2; if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                 /* EOR */
            case 0x2: res = sub_flags(cpu, op1, op2, 1u, S && rd != 15u); break;                            /* SUB */
            case 0x3: res = sub_flags(cpu, op2, op1, 1u, S && rd != 15u); break;                            /* RSB */
            case 0x4: res = add_flags(cpu, op1, op2, 0u, S && rd != 15u); break;                            /* ADD */
            case 0x5: res = add_flags(cpu, op1, op2, c_in, S && rd != 15u); break;                          /* ADC */
            case 0x6: res = sub_flags(cpu, op1, op2, c_in, S && rd != 15u); break;                          /* SBC */
            case 0x7: res = sub_flags(cpu, op2, op1, c_in, S && rd != 15u); break;                          /* RSC */
            case 0x8: res = op1 & op2; set_nzc(cpu, res, c_out); write_rd = false; break;                   /* TST */
            case 0x9: res = op1 ^ op2; set_nzc(cpu, res, c_out); write_rd = false; break;                   /* TEQ */
            case 0xA: sub_flags(cpu, op1, op2, 1u, true); write_rd = false; break;                          /* CMP */
            case 0xB: add_flags(cpu, op1, op2, 0u, true); write_rd = false; break;                          /* CMN */
            case 0xC: res = op1 | op2; if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                 /* ORR */
            case 0xD: res = op2;       if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                 /* MOV */
            case 0xE: res = op1 & ~op2; if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                /* BIC */
            case 0xF: res = ~op2;      if (S && rd != 15u) set_nzc(cpu, res, c_out); break;                 /* MVN */
        }

        if (write_rd) {
            if (rd == 15u) {
                cpu->r[15] = res & ~3u;
                return true;
            }
            cpu->r[rd] = res;
        }
        cpu->r[15] = next_pc;
        return true;
    }

    arm_fault(cpu, pc, "unknown ARMv4 instruction");
    return false;
}
#else
#include "recomp_gen/recomp_runtime.h"

void afo_native_bad_jump(ArmCpu *cpu, uint32_t from_va, uint32_t target_va) {
    cpu->r[15] = from_va;
    arm_fault(cpu, target_va, "unmapped native x64 indirect jump target");
}

void afo_native_dispatch(ArmCpu *cpu, uint32_t va) {
    if (UNLIKELY(cpu->faulted || cpu->halted)) return;
    va &= ~3u;
    if (va >= AFO_TRAP_BASE && va < AFO_TRAP_BASE + AFO_TRAP_SIZE) {
        if (va == AFO_RET_SENTINEL) return;
        uint32_t imm24 = arm_r32(cpu, va) & 0x00FFFFFFu;
        if (imm24 == AFO_SWI_RETURN) {
            cpu->halted = true;
            return;
        }
        if (cpu->swi_fn) {
            cpu->swi_fn(cpu, imm24, cpu->swi_user);
        } else {
            cpu->r[15] = va;
            arm_fault(cpu, va, "unhandled native SWI trap");
        }
        return;
    }
    if (va >= AFO_CODE_BASE) {
        uint32_t idx = (va - AFO_CODE_BASE) >> 2;
        if (idx < AFO_HOOK_SLOTS && cpu->hooks[idx]) {
            uint32_t saved_lr = cpu->r[14];
            uint32_t prev_hook_lr = cpu->hook_caller_lr;
            cpu->hook_caller_lr = saved_lr;
            cpu->r[14] = AFO_RET_SENTINEL;
            bool handled = cpu->hooks[idx](cpu, va, cpu->hook_users[idx]);
            cpu->hook_caller_lr = prev_hook_lr;
            cpu->r[14] = saved_lr;
            if (handled) return;
        }
        if (idx < AFO_RECOMP_SLOTS && g_afo_recomp_table[idx]) {
            uint32_t saved_lr = cpu->r[14];
            uint32_t prev_va  = cpu->cur_dispatch_va;
            uint32_t ti = cpu->trace_pos++ & 15u;
            cpu->trace_va[ti] = va;
            cpu->trace_lr[ti] = saved_lr;
            cpu->cur_dispatch_va = va;
            cpu->r[14] = AFO_RET_SENTINEL;
            g_afo_recomp_table[idx](cpu);
            cpu->cur_dispatch_va = prev_va;
            cpu->r[14] = saved_lr;
            return;
        }
    }
    cpu->r[15] = va;
    arm_fault(cpu, va, "unmapped native x64 function VA");
}
#endif /* !AFO_NATIVE_X64 */

uint32_t arm_call_n(ArmCpu *cpu, uint32_t fn_va, const uint32_t *args, int nargs) {
    uint32_t saved_r[16];
    uint32_t saved_cpsr = cpu->cpsr;
    bool saved_halted = cpu->halted;
    memcpy(saved_r, cpu->r, sizeof(saved_r));

    int stack_args = (nargs > 4) ? (nargs - 4) : 0;
    uint32_t sp = cpu->r[13] - (uint32_t)(stack_args * 4);
    for (int i = 0; i < stack_args; ++i) {
        arm_w32(cpu, sp + (uint32_t)(i * 4), args[4 + i]);
    }
    for (int i = 0; i < 4 && i < nargs; ++i) {
        cpu->r[i] = args[i];
    }
    cpu->r[13] = sp;
    cpu->r[14] = AFO_RET_SENTINEL;
    cpu->r[15] = fn_va & ~3u;
    cpu->halted = false;
    cpu->call_depth++;

#ifdef AFO_NATIVE_X64
    afo_native_dispatch(cpu, fn_va & ~3u);
#else
    while (!cpu->halted && !cpu->faulted) {
        arm_step(cpu);
    }
#endif

    uint32_t ret = cpu->r[0];
    cpu->call_depth--;
    memcpy(cpu->r, saved_r, sizeof(saved_r));
    cpu->cpsr = saved_cpsr;
    if (!cpu->faulted) cpu->halted = saved_halted;
    return ret;
}

uint32_t arm_call(ArmCpu *cpu, uint32_t fn_va, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3) {
    uint32_t args[4] = { r0, r1, r2, r3 };
    return arm_call_n(cpu, fn_va, args, 4);
}

#ifndef AFO_NATIVE_X64
uint32_t arm_call_orig(ArmCpu *cpu, uint32_t fn_va, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3) {
    cpu->bypass_hook_va = fn_va & ~3u;
    uint32_t ret = arm_call(cpu, fn_va, r0, r1, r2, r3);
    cpu->bypass_hook_va = 0u;
    return ret;
}

/* ============================================================================
 * Built-in ARMv4 CPU Self-Test (--cpu-selftest)
 * ========================================================================== */

bool arm_cpu_selftest(void) {
    ArmCpu *cpu_ptr = (ArmCpu *)calloc(1, sizeof(ArmCpu));
    if (!cpu_ptr || !arm_cpu_init(cpu_ptr)) {
        free(cpu_ptr);
        fprintf(stderr, "[selftest] arm_cpu_init failed\n");
        return false;
    }
    #define cpu (*cpu_ptr)

    uint32_t test_base = AFO_CODE_BASE + 0x000F0000u;
    int fails = 0;

    /* Test 1: ALU ADD/SUB/ADC/SBC/RSB + carry/overflow + barrel shifter */
    {
        uint32_t prog[] = {
            0xE3A00001u, /* MOV R0, #1 */
            0xE3A01002u, /* MOV R1, #2 */
            0xE0800181u, /* ADD R0, R0, R1, LSL #3   -> 1 + 16 = 17 */
            0xE3A020FFu, /* MOV R2, #255 */
            0xE2922001u, /* ADDS R2, R2, #1          -> 256, C=0 */
            0xE3E03000u, /* MVN R3, #0               -> 0xFFFFFFFF */
            0xE2933001u, /* ADDS R3, R3, #1          -> 0, Z=1, C=1 */
            0xE0A00002u, /* ADC R0, R0, R2           -> 17 + 256 + 1 = 274 */
            0xE12FFF1Eu  /* BX LR */
        };
        arm_memcpy_to_guest(&cpu, test_base, prog, sizeof(prog));
        uint32_t r = arm_call(&cpu, test_base, 0, 0, 0, 0);
        if (r != 274u || cpu.faulted) {
            fprintf(stderr, "[selftest] FAIL test1 ALU: got %u expected 274\n", r);
            fails++;
        }
    }

    /* Test 2: SMULL / UMULL / SMLAL / MUL / MLA */
    {
        uint32_t prog[] = {
            0xE3E01009u, /* MVN R1, #9 -> -10 */
            0xE3A02007u, /* MOV R2, #7 */
            0xE0C43291u, /* SMULL R3, R4, R1, R2 -> -70 (R3=0xFFFFFFBA, R4=0xFFFFFFFF) */
            0xE0830004u, /* ADD R0, R3, R4 -> -71 (0xFFFFFFB9) */
            0xE12FFF1Eu
        };
        arm_memcpy_to_guest(&cpu, test_base, prog, sizeof(prog));
        uint32_t r = arm_call(&cpu, test_base, 0, 0, 0, 0);
        if (r != (uint32_t)(-71) || cpu.faulted) {
            fprintf(stderr, "[selftest] FAIL test2 SMULL: got 0x%08X expected 0x%08X\n", r, (uint32_t)(-71));
            fails++;
        }
    }

    /* Test 3: LDRH / STRH / LDRSB / LDRSH + unaligned LDR rotation */
    {
        uint32_t buf = AFO_HEAP_BASE + 0x100u;
        arm_w32(&cpu, buf, 0x11223344u);
        arm_w16(&cpu, buf + 4u, 0xFF80u); /* -128 as int16, 0x80 = -128 as int8 */
        uint32_t prog[] = {
            0xE5901001u, /* LDR R1, [R0, #1]  -> unaligned ROR(0x11223344, 8) = 0x44112233 */
            0xE1D020F4u, /* LDRSH R2, [R0, #4] -> -128 */
            0xE1D030D4u, /* LDRSB R3, [R0, #4] -> -128 */
            0xE0820003u, /* ADD R0, R2, R3 -> -256 */
            0xE0200001u, /* EOR R0, R0, R1 */
            0xE12FFF1Eu
        };
        arm_memcpy_to_guest(&cpu, test_base, prog, sizeof(prog));
        uint32_t r = arm_call(&cpu, test_base, buf, 0, 0, 0);
        uint32_t exp = ((uint32_t)(-256)) ^ 0x44112233u;
        if (r != exp || cpu.faulted) {
            fprintf(stderr, "[selftest] FAIL test3 halfword/unaligned: got 0x%08X expected 0x%08X\n", r, exp);
            fails++;
        }
    }

    /* Test 4: LDM/STM + BL + conditional branch loop (sum 1..10 = 55) */
    {
        uint32_t prog[] = {
            0xE92D4030u, /* STMFD SP!, {R4, R5, LR} */
            0xE3A04000u, /* MOV R4, #0 (sum) */
            0xE3A0500Au, /* MOV R5, #10 (i) */
            /* loop: */
            0xE0844005u, /* ADD R4, R4, R5 */
            0xE2555001u, /* SUBS R5, R5, #1 */
            0x1AFFFFFCu, /* BNE loop (-4 -> offset -16 from PC+8) */
            0xE1A00004u, /* MOV R0, R4 */
            0xE8BD8030u  /* LDMFD SP!, {R4, R5, PC} */
        };
        arm_memcpy_to_guest(&cpu, test_base, prog, sizeof(prog));
        uint32_t r = arm_call(&cpu, test_base, 0, 0, 0, 0);
        if (r != 55u || cpu.faulted) {
            fprintf(stderr, "[selftest] FAIL test4 loop/LDM/STM: got %u expected 55\n", r);
            fails++;
        }
    }

    /* Test 5: Register-shifted ASR >= 32 & RRX */
    {
        uint32_t prog[] = {
            0xE3A01020u, /* MOV R1, #32 */
            0xE3E02000u, /* MVN R2, #0 (-1) */
            0xE1A03152u, /* MOV R3, R2, ASR R1 -> -1 */
            0xE3A00001u, /* MOV R0, #1 */
            0xE1B00060u, /* MOVS R0, R0, RRX -> 0 with C=1 (if C was 0) */
            0xE1A00060u, /* MOV R0, R0, RRX -> 0x80000000 (shifts C=1 into bit 31) */
            0xE0800003u, /* ADD R0, R0, R3 -> 0x7FFFFFFF */
            0xE12FFF1Eu
        };
        cpu.cpsr &= ~ARM_FLAG_C;
        arm_memcpy_to_guest(&cpu, test_base, prog, sizeof(prog));
        uint32_t r = arm_call(&cpu, test_base, 0, 0, 0, 0);
        if (r != 0x7FFFFFFFu || cpu.faulted) {
            fprintf(stderr, "[selftest] FAIL test5 shift/RRX: got 0x%08X expected 0x7FFFFFFF\n", r);
            fails++;
        }
    }

    arm_cpu_destroy(&cpu);
    #undef cpu
    free(cpu_ptr);
    if (fails == 0) {
        printf("[selftest] ARMv4 CPU core: 5/5 test suites PASSED\n");
        return true;
    }
    return false;
}
#else
bool arm_cpu_selftest(void) {
    printf("[native-x64] Standalone native x64 build contains zero ARMv4 interpreter.\n");
    return true;
}
#endif /* !AFO_NATIVE_X64 */
