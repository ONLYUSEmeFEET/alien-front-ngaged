#ifndef AFO_REIMPL_H
#define AFO_REIMPL_H

#include "host/arm_cpu.h"
#include "host/ab_verify.h"
#include <stdint.h>
#include <stdbool.h>

/* Guest memory accessors for lifted C11 functions operating on AF.APP's 32-bit guest RAM */
static inline uint8_t  rd8(ArmCpu *cpu, uint32_t va)  { return arm_r8(cpu, va); }
static inline int8_t   rds8(ArmCpu *cpu, uint32_t va) { return (int8_t)arm_r8(cpu, va); }
static inline uint16_t rd16(ArmCpu *cpu, uint32_t va) { return arm_r16(cpu, va); }
static inline int16_t  rds16(ArmCpu *cpu, uint32_t va){ return (int16_t)arm_r16(cpu, va); }
static inline uint32_t rd32(ArmCpu *cpu, uint32_t va) { return arm_r32(cpu, va); }
static inline int32_t  rds32(ArmCpu *cpu, uint32_t va){ return (int32_t)arm_r32(cpu, va); }

static inline void wr8(ArmCpu *cpu, uint32_t va, uint8_t v)   { arm_w8(cpu, va, v); }
static inline void wr16(ArmCpu *cpu, uint32_t va, uint16_t v) { arm_w16(cpu, va, v); }
static inline void wr32(ArmCpu *cpu, uint32_t va, uint32_t v) { arm_w32(cpu, va, v); }

/* Safe guest stack frame reservation (prevents ARM callees from clobbering scratch structs) */
static inline uint32_t guest_alloca(ArmCpu *cpu, uint32_t bytes) {
    bytes = (bytes + 7u) & ~7u;
    cpu->r[13] -= bytes;
    return cpu->r[13];
}
static inline void guest_freea(ArmCpu *cpu, uint32_t bytes) {
    bytes = (bytes + 7u) & ~7u;
    cpu->r[13] += bytes;
}

/* Stack argument accessor (idx >= 4 reads [SP + (idx-4)*4]) */
static inline uint32_t arg_n(ArmCpu *cpu, int idx) {
    if (idx < 4) return cpu->r[idx];
    return arm_r32(cpu, cpu->r[13] + (uint32_t)((idx - 4) * 4));
}

/* Call an unreplaced or lifted guest function by canonical VA (goes through detour table) */
static inline uint32_t call0(ArmCpu *cpu, uint32_t va) {
    return arm_call(cpu, va, 0, 0, 0, 0);
}
static inline uint32_t call1(ArmCpu *cpu, uint32_t va, uint32_t a0) {
    return arm_call(cpu, va, a0, 0, 0, 0);
}
static inline uint32_t call2(ArmCpu *cpu, uint32_t va, uint32_t a0, uint32_t a1) {
    return arm_call(cpu, va, a0, a1, 0, 0);
}
static inline uint32_t call3(ArmCpu *cpu, uint32_t va, uint32_t a0, uint32_t a1, uint32_t a2) {
    return arm_call(cpu, va, a0, a1, a2, 0);
}
static inline uint32_t call4(ArmCpu *cpu, uint32_t va, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    return arm_call(cpu, va, a0, a1, a2, a3);
}
static inline uint32_t call_n(ArmCpu *cpu, uint32_t va, const uint32_t *args, int nargs) {
    return arm_call_n(cpu, va, args, nargs);
}

/* Call a virtual method at vtable_off on object at obj_va (vptr at [obj_va + vptr_off]) */
static inline uint32_t vcall1(ArmCpu *cpu, uint32_t obj_va, uint32_t vptr_off, uint32_t vtbl_off) {
    uint32_t vtbl = rd32(cpu, obj_va + vptr_off);
    uint32_t fn   = rd32(cpu, vtbl + vtbl_off);
    return call1(cpu, fn, obj_va);
}
static inline uint32_t vcall2(ArmCpu *cpu, uint32_t obj_va, uint32_t vptr_off, uint32_t vtbl_off, uint32_t a1) {
    uint32_t vtbl = rd32(cpu, obj_va + vptr_off);
    uint32_t fn   = rd32(cpu, vtbl + vtbl_off);
    return call2(cpu, fn, obj_va, a1);
}
static inline uint32_t vcall3(ArmCpu *cpu, uint32_t obj_va, uint32_t vptr_off, uint32_t vtbl_off, uint32_t a1, uint32_t a2) {
    uint32_t vtbl = rd32(cpu, obj_va + vptr_off);
    uint32_t fn   = rd32(cpu, vtbl + vtbl_off);
    return call3(cpu, fn, obj_va, a1, a2);
}

#endif /* AFO_REIMPL_H */
