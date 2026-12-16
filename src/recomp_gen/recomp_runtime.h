#ifndef AFO_RECOMP_RUNTIME_H
#define AFO_RECOMP_RUNTIME_H

#include "host/arm_cpu.h"
#include <stdint.h>
#include <stdbool.h>

/*
 * Native x64 Static Recompilation Runtime Helpers for Alien Front (N-Gage).
 * Semantics match src/host/arm_cpu.c bit-for-bit with zero ARMv4 instruction fetch.
 */

typedef void (*AfoRecompFn)(ArmCpu *cpu);

#define AFO_RECOMP_SLOTS AFO_HOOK_SLOTS
extern const AfoRecompFn g_afo_recomp_table[AFO_RECOMP_SLOTS];

/* Native x64 function dispatcher (hooks -> reimpl -> static recomp -> Symbian trap) */
void afo_native_dispatch(ArmCpu *cpu, uint32_t va);
void afo_native_bad_jump(ArmCpu *cpu, uint32_t from_va, uint32_t target_va);

static inline uint32_t rc_ror32(uint32_t v, uint32_t s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}

static inline uint32_t rc_ldr32(ArmCpu *cpu, uint32_t addr) {
    uint32_t val = arm_r32(cpu, addr & ~3u);
    uint32_t rot = (addr & 3u) * 8u;
    return rot ? rc_ror32(val, rot) : val;
}

static inline void rc_str32(ArmCpu *cpu, uint32_t addr, uint32_t val) {
    arm_w32(cpu, addr & ~3u, val);
}

static inline uint32_t rc_ldrh(ArmCpu *cpu, uint32_t addr) {
    return arm_r16(cpu, addr & ~1u);
}

static inline uint32_t rc_ldrsh(ArmCpu *cpu, uint32_t addr) {
    return (uint32_t)(int32_t)(int16_t)arm_r16(cpu, addr & ~1u);
}

static inline uint32_t rc_ldrsb(ArmCpu *cpu, uint32_t addr) {
    return (uint32_t)(int32_t)(int8_t)arm_r8(cpu, addr);
}

static inline void rc_strh(ArmCpu *cpu, uint32_t addr, uint32_t val) {
    arm_w16(cpu, addr & ~1u, (uint16_t)val);
}

static inline bool rc_cond(uint32_t cpsr, uint32_t cond) {
    uint32_t n = (cpsr >> 31) & 1u;
    uint32_t z = (cpsr >> 30) & 1u;
    uint32_t c = (cpsr >> 29) & 1u;
    uint32_t v = (cpsr >> 28) & 1u;
    switch (cond) {
        case 0x0: return z != 0u;
        case 0x1: return z == 0u;
        case 0x2: return c != 0u;
        case 0x3: return c == 0u;
        case 0x4: return n != 0u;
        case 0x5: return n == 0u;
        case 0x6: return v != 0u;
        case 0x7: return v == 0u;
        case 0x8: return (c != 0u) && (z == 0u);
        case 0x9: return (c == 0u) || (z != 0u);
        case 0xA: return n == v;
        case 0xB: return n != v;
        case 0xC: return (z == 0u) && (n == v);
        case 0xD: return (z != 0u) || (n != v);
        case 0xE: return true;
        default:  return false;
    }
}

static inline void rc_set_nz(ArmCpu *cpu, uint32_t res) {
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    cpu->cpsr = f;
}

static inline void rc_set_nzc(ArmCpu *cpu, uint32_t res, uint32_t c_out) {
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    if (c_out)             f |= ARM_FLAG_C;
    cpu->cpsr = f;
}

static inline uint32_t rc_add_flags(ArmCpu *cpu, uint32_t a, uint32_t b, uint32_t carry_in) {
    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)carry_in;
    uint32_t res = (uint32_t)sum;
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C | ARM_FLAG_V);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    if (sum >> 32)         f |= ARM_FLAG_C;
    if (~(a ^ b) & (a ^ res) & 0x80000000u) f |= ARM_FLAG_V;
    cpu->cpsr = f;
    return res;
}

static inline uint32_t rc_sub_flags(ArmCpu *cpu, uint32_t a, uint32_t b, uint32_t carry_in) {
    uint64_t sum = (uint64_t)a + (uint64_t)(~b) + (uint64_t)carry_in;
    uint32_t res = (uint32_t)sum;
    uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z | ARM_FLAG_C | ARM_FLAG_V);
    if (res & 0x80000000u) f |= ARM_FLAG_N;
    if (res == 0u)         f |= ARM_FLAG_Z;
    if (sum >> 32)         f |= ARM_FLAG_C;
    if ((a ^ b) & (a ^ res) & 0x80000000u) f |= ARM_FLAG_V;
    cpu->cpsr = f;
    return res;
}

static inline uint32_t rc_shift_imm(uint32_t val, uint32_t stype, uint32_t imm, uint32_t c_in, uint32_t *c_out) {
    switch (stype) {
        case 0: /* LSL */
            if (imm == 0u) { *c_out = c_in; return val; }
            *c_out = (val >> (32u - imm)) & 1u;
            return val << imm;
        case 1: /* LSR */
            if (imm == 0u) { *c_out = (val >> 31) & 1u; return 0u; }
            *c_out = (val >> (imm - 1u)) & 1u;
            return val >> imm;
        case 2: /* ASR */
            if (imm == 0u) {
                *c_out = (val >> 31) & 1u;
                return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            }
            *c_out = (val >> (imm - 1u)) & 1u;
            return (uint32_t)((int32_t)val >> imm);
        case 3: /* ROR / RRX */
            if (imm == 0u) {
                *c_out = val & 1u;
                return (c_in << 31) | (val >> 1);
            }
            *c_out = (val >> (imm - 1u)) & 1u;
            return rc_ror32(val, imm);
    }
    *c_out = c_in;
    return val;
}

static inline uint32_t rc_shift_imm_nc(uint32_t val, uint32_t stype, uint32_t imm, uint32_t c_in) {
    uint32_t dc;
    return rc_shift_imm(val, stype, imm, c_in, &dc);
}

static inline uint32_t rc_shift_reg(uint32_t val, uint32_t stype, uint32_t rs, uint32_t c_in, uint32_t *c_out) {
    uint32_t s = rs & 0xFFu;
    if (s == 0u) { *c_out = c_in; return val; }
    switch (stype) {
        case 0: /* LSL */
            if (s < 32u) { *c_out = (val >> (32u - s)) & 1u; return val << s; }
            if (s == 32u) { *c_out = val & 1u; return 0u; }
            *c_out = 0u; return 0u;
        case 1: /* LSR */
            if (s < 32u) { *c_out = (val >> (s - 1u)) & 1u; return val >> s; }
            if (s == 32u) { *c_out = (val >> 31) & 1u; return 0u; }
            *c_out = 0u; return 0u;
        case 2: /* ASR */
            if (s < 32u) { *c_out = (val >> (s - 1u)) & 1u; return (uint32_t)((int32_t)val >> s); }
            *c_out = (val >> 31) & 1u;
            return (val & 0x80000000u) ? 0xFFFFFFFFu : 0u;
        case 3: /* ROR */
            s &= 31u;
            if (s == 0u) { *c_out = (val >> 31) & 1u; return val; }
            *c_out = (val >> (s - 1u)) & 1u;
            return rc_ror32(val, s);
    }
    *c_out = c_in;
    return val;
}

static inline void rc_mull(ArmCpu *cpu, bool is_signed, bool accum, bool set_flags,
                           uint32_t rdhi, uint32_t rdlo, uint32_t rm, uint32_t rs) {
    uint64_t acc = accum ? (((uint64_t)cpu->r[rdhi] << 32) | cpu->r[rdlo]) : 0ull;
    uint64_t res;
    if (is_signed) {
        res = (uint64_t)((int64_t)(int32_t)cpu->r[rm] * (int64_t)(int32_t)cpu->r[rs]) + acc;
    } else {
        res = (uint64_t)cpu->r[rm] * (uint64_t)cpu->r[rs] + acc;
    }
    cpu->r[rdlo] = (uint32_t)res;
    cpu->r[rdhi] = (uint32_t)(res >> 32);
    if (set_flags) {
        uint32_t f = cpu->cpsr & ~(ARM_FLAG_N | ARM_FLAG_Z);
        if (res & (1ull << 63)) f |= ARM_FLAG_N;
        if (res == 0ull)        f |= ARM_FLAG_Z;
        cpu->cpsr = f;
    }
}

#endif /* AFO_RECOMP_RUNTIME_H */
