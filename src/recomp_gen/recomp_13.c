#include "recomp_gen/recomp_runtime.h"

void fn_100019C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10001A18; }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x000000CEu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000011u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10001A18u; afo_native_dispatch(cpu, 0x10001970u); }
L_10001A18:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10001A5C; }
  { cpu->r[3] = 0x000000ADu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x000000CEu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000012u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10001A5Cu; afo_native_dispatch(cpu, 0x10001970u); }
L_10001A5C:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10002C30(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10002C38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100E9E88u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[14] = 0x10002C4Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10002C54u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10002C64; }
L_10002C64:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100031C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
L_100031E0:
  { cpu->r[3] = 0x00000002u; }
L_100031E4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100031E4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100031E0; }
  { cpu->r[7] = cpu->r[13] + 0x00000020u; }
  { cpu->r[5] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1B0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10003230u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10003240u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0xFC000001u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100034B8; }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1FCu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x10003260u; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x10003270u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[2] = cpu->r[7] + 0x00000004u; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003298; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { goto L_100032E4; }
L_10003298:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100032C4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100032D0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100032D0; }
L_100032C4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100032D0:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_100032E4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[6] + 0x1CCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10003390; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x10003308u; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[2] = cpu->r[13] + 0x00000024u; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003328; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_10003374; }
L_10003328:
  { cpu->r[1] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10003354; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003360; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10003360; }
L_10003354:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10003360:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_10003374:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[6] + 0x1CCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[6] + 0x208u), cpu->r[3]); }
L_10003390:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x204u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u - cpu->r[4]; }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100033C8; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10003414; }
L_100033C8:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100033F4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003400; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10003400; }
L_100033F4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10003400:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_10003414:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100034B8; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x10003434u; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[2] = cpu->r[13] + 0x00000020u; }
  { cpu->r[12] = cpu->r[13]; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003454; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_100034A0; }
L_10003454:
  { cpu->r[1] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10003480; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000348C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000348C; }
L_10003480:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000348C:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_100034A0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[3]); }
L_100034B8:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005004(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000021u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000502C; }
  { cpu->r[0] = cpu->r[5] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10005028u; afo_native_dispatch(cpu, 0x100D5F1Cu); }
  { goto L_100050B0; }
L_1000502C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100050B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x560u)); }
  { cpu->r[14] = 0x1000503Cu; afo_native_dispatch(cpu, 0x100D48BCu); }
  { cpu->r[0] = 0x00001000u; }
  { cpu->r[14] = 0x10005044u; afo_native_dispatch(cpu, 0x100D495Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x560u), cpu->r[1]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x574u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000560u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00001000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000506Cu; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x564u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x308u)); }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = 0x01C9C380u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x304u)); }
  { cpu->r[14] = 0x10005088u; afo_native_dispatch(cpu, 0x1001F0B8u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[5] + 0x000005A0u; }
  { cpu->r[2] = cpu->r[2] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5] + 0x00000560u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100050B0u; afo_native_dispatch(cpu, 0x100D5F2Cu); }
L_100050B0:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100050BC; }
L_100050BC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005FD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x704u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005FF4; }
  { cpu->r[14] = 0x10005FF0u; afo_native_dispatch(cpu, 0x100D652Cu); }
  { cpu->r[2] = 0x00000001u; }
L_10005FF4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x818u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000600C; }
  { cpu->r[14] = 0x10006008u; afo_native_dispatch(cpu, 0x100D653Cu); }
  { cpu->r[2] = 0x00000001u; }
L_1000600C:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006024; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[14] = 0x1000601Cu; afo_native_dispatch(cpu, 0x100D649Cu); }
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[14] = 0x10006024u; afo_native_dispatch(cpu, 0x100D49ACu); }
L_10006024:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006040; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[14] = 0x10006038u; afo_native_dispatch(cpu, 0x100D654Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3A4u), cpu->r[3]); }
L_10006040:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3A0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000605C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[14] = 0x10006054u; afo_native_dispatch(cpu, 0x100D655Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3A0u), cpu->r[3]); }
L_1000605C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x398u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100079C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC1E8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9F10u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x100E96ACu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E96D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E96C4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9670u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10007A28u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0xF8u), cpu->r[0]); }
  { cpu->r[14] = 0x10007A30u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0xFCu), cpu->r[0]); }
  { cpu->r[14] = 0x10007A38u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x360u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] + 0x00000368u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10007A48u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[3] = 0x0000035Cu; }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x358u), cpu->r[5]); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x23Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x118u), cpu->r[3]); }
  { cpu->r[0] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[4] + 0x11Cu), cpu->r[0]); }
  { cpu->r[1] = 0x0000002Du; }
  { rc_str32(cpu, (cpu->r[4] + 0x120u), cpu->r[1]); }
  { cpu->r[14] = 0x000000A2u; }
  { rc_str32(cpu, (cpu->r[4] + 0x124u), cpu->r[14]); }
  { cpu->r[6] = 0x0000000Fu; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[6]); }
  { cpu->r[9] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[9]); }
  { cpu->r[3] = 0x00000140u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x240u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x148u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[1] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x150u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x154u), cpu->r[6]); }
  { cpu->r[8] = 0x00000007u; }
  { rc_str32(cpu, (cpu->r[4] + 0x158u), cpu->r[8]); }
  { cpu->r[3] = 0x0000016Cu; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x244u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x170u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x174u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x178u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x17Cu), cpu->r[14]); }
  { cpu->r[7] = 0x0000001Fu; }
  { rc_str32(cpu, (cpu->r[4] + 0x180u), cpu->r[7]); }
  { cpu->r[2] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x184u), cpu->r[2]); }
  { cpu->r[3] = 0x00000198u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x248u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x19Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1A0u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1A4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1A8u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1ACu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1B0u), cpu->r[2]); }
  { cpu->r[3] = 0x000001C4u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x24Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1C8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1CCu), cpu->r[0]); }
  { cpu->r[9] = cpu->r[1] + 0x0000005Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D0u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D4u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D8u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1DCu), cpu->r[2]); }
  { cpu->r[3] = 0x000001F0u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x23Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1F4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1FCu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x200u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x204u), cpu->r[6]); }
  { cpu->r[9] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[4] + 0x208u), cpu->r[9]); }
  { cpu->r[3] = 0x0000021Cu; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x240u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x220u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x224u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x228u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x22Cu), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x230u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x234u), cpu->r[8]); }
  { cpu->r[3] = 0x00000248u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x250u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x24Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x250u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x254u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x258u), cpu->r[1]); }
  { cpu->r[2] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x25Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x260u), cpu->r[2]); }
  { cpu->r[3] = 0x00000274u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x254u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x278u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[0] + 0x00000032u; }
  { rc_str32(cpu, (cpu->r[4] + 0x27Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x280u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x284u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x288u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28Cu), cpu->r[2]); }
  { cpu->r[3] = 0x000002A0u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x258u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x2A4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[0] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2A8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2ACu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2B0u), cpu->r[1]); }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2B4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2B8u), cpu->r[2]); }
  { cpu->r[3] = 0x000002CCu; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x25Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x2D0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2D4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2D8u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2DCu), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2E0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2E4u), cpu->r[8]); }
  { cpu->r[3] = 0x000002F8u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x260u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x2FCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x300u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x304u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x308u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30Cu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x310u), cpu->r[8]); }
  { cpu->r[3] = 0x00000324u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x264u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x328u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x32Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x330u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[4] + 0x334u), cpu->r[14]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[4] + 0x338u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x33Cu), cpu->r[8]); }
  { cpu->r[3] = 0x00000350u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x364u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x10007C8Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10007CA0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000BB0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000010u; }
  { cpu->r[14] = 0x10007CB4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x00000570u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10007CC8u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1B8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = 0x100E414Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1BCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1C0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1C4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1C8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1D0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1D4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1D8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1DCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1E4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1E8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1ECu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1F0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1F4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1F8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1FCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x200u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x60u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x204u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x208u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x20Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x210u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x214u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x218u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x21Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x7Cu), cpu->r[2]); }
  { goto L_10007DD0; }
L_10007DD0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x220u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x80u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x224u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x84u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x74u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8Cu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x228u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x94u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x98u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x9Cu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xA0u), cpu->r[0]); }
  { cpu->r[1] = 0x100E4150u; }
  { rc_str32(cpu, (cpu->r[4] + 0xA4u), cpu->r[1]); }
  { cpu->r[1] = 0x100E4154u; }
  { rc_str32(cpu, (cpu->r[4] + 0xA8u), cpu->r[1]); }
  { cpu->r[1] = 0x100E4158u; }
  { rc_str32(cpu, (cpu->r[4] + 0xACu), cpu->r[1]); }
  { cpu->r[1] = 0x100E415Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x228u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xBCu), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xC0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xC4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xC8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCCu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xA8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xD0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { rc_str32(cpu, (cpu->r[4] + 0xD4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x228u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xD8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x22Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0xDCu), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x230u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xE0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xE4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xE8u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xECu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xF0u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xF4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] + 0x000009B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[14] = 0x10007EA8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4] + 0x00000A30u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xA4u)); }
  { cpu->r[14] = 0x10007EBCu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4] + 0x00000AB0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xC0u)); }
  { cpu->r[14] = 0x10007ED0u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4] + 0x00000B30u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xDCu)); }
  { cpu->r[14] = 0x10007EE4u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10007F00; }
L_10007F00:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000C288(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1000C298u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000C29Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x190u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000C2DC; }
  { cpu->r[0] = 0x00000194u; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { cpu->r[3] = 0x38E38E39u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 6u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 3u); }
  { cpu->r[2] = cpu->r[2] - (cpu->r[3] << 1u); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[0]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = cpu->r[12] + 0x00000096u; }
  { rc_str32(cpu, (cpu->r[4] + 0x190u), cpu->r[3]); }
L_1000C2DC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C2E4u; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[14] = 0x1000C2E8u; afo_native_dispatch(cpu, 0x10032614u); }
  { cpu->r[3] = 0x00000194u; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[4] + 0x00000128u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C320u; afo_native_dispatch(cpu, 0x1002E7C8u); }
  { goto L_1000C328; }
L_1000C328:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000CDC4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E96DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1002DDB8u); return; }
}

void fn_1000CE24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D0u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[13] + 0x00000088u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[10] = 0x27100000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CEA0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CEA0; }
  { cpu->r[2] = cpu->r[7] + 0x0000014Cu; }
  { cpu->r[3] = 0xFC180000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
L_1000CEA0:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[8] = cpu->r[13] + 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[13] + 0x00000078u; }
  { cpu->r[9] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[10] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
L_1000CEC4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x13Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000D008; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1000CEE8u; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x144u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CFF8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000CF14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000CF14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[0] - 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x03E80000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CFA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000CF54u; afo_native_dispatch(cpu, 0x1002A880u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x1000CF68u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[14] = 0x1000CF74u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = 0x1000CF84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000CFF8; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { goto L_1000D008; }
L_1000CFA4:
  { cpu->r[3] = cpu->r[7] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = cpu->r[5] + 0x000001B0u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[12] = cpu->r[13] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[14] = 0x1000CFDCu; afo_native_dispatch(cpu, 0x1001AB3Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CFF8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
L_1000CFF8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { goto L_1000CEC4; }
L_1000D008:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x03E80000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000D090; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000D040; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7] + 0x00000070u; }
  { goto L_1000D290; }
L_1000D040:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x140u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000088u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1000D054u; afo_native_dispatch(cpu, 0x1001B114u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000D2DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7] + 0x00000070u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1000D084u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D084u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000D08Cu; afo_native_dispatch(cpu, 0x10011F90u); }
  { goto L_1000D2D4; }
L_1000D090:
  { cpu->r[12] = cpu->r[7] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_1000D098:
  { cpu->r[3] = 0x00000003u; }
L_1000D09C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000D09C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000D098; }
  { cpu->r[14] = cpu->r[13] + 0x00000090u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[1] = cpu->r[7] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000088u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x140u)); }
  { cpu->r[14] = 0x1000D100u; afo_native_dispatch(cpu, 0x1001B22Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000D258; }
  { cpu->r[5] = cpu->r[13] + 0x00000058u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[6] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x1000D13Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x1000D14Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000D1A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000D1B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[6] = cpu->r[13] + 0x00000030u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000D1ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000D1FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000D258; }
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000090u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1000D248u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D248u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000D250u; afo_native_dispatch(cpu, 0x10011F90u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000D258u; afo_native_dispatch(cpu, 0x1000D3F0u); }
L_1000D258:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000D2DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000090u; }
L_1000D290:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1000D29Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D29Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000D2A4u; afo_native_dispatch(cpu, 0x10011F90u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x24u)); }
  { cpu->r[3] = 0x00000138u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[2] = (cpu->r[2] << 24u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x144u)); }
  { cpu->r[2] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xD8u)); }
  { cpu->r[14] = 0x1000D2D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D2D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1000D2D4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000D2DCu; afo_native_dispatch(cpu, 0x1000D3F0u); }
L_1000D2DC:
  { cpu->r[13] = cpu->r[13] + 0x000000D0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100116B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1FCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x204u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x208u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x22Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x230u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x234u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x200u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2D4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x23Cu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x238u), cpu->r[5]); }
  { cpu->r[3] = 0x100E4420u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x214u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x218u), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2F0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001172Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001172Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2FCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10011744u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011744u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x304u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001176C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10011764u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011764u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001176C; }
L_1001176C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10012050(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100120CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100120D8u; afo_native_dispatch(cpu, 0x10002C38u); }
  { cpu->r[3] = 0x100EC5D4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC5B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  { cpu->r[14] = 0x100120F0u; afo_native_dispatch(cpu, 0x10051AACu); }
  { cpu->r[14] = 0x100120F4u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[14] = 0x100120FCu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10012120; }
L_10012120:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001387C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[5] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); cpu->r[7] = arm_r32(cpu, _a + 8u); }
  { cpu->r[1] = (cpu->r[1] << 2u); }
  { cpu->r[0] = cpu->r[4] + 0x000000D8u; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[1]), cpu->r[12]); }
  { cpu->r[1] = cpu->r[1] + 0x000000D8u; }
  { cpu->r[1] = cpu->r[4] + cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100138D0u; afo_native_dispatch(cpu, 0x1001BEACu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x100138E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100138E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013D08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x88u), cpu->r[3]); }
  { cpu->r[1] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[12] + 0xB0u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[12] + 0xB4u), cpu->r[3]); }
  { cpu->r[14] = 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1DCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013D70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x90u), cpu->r[3]); }
  { cpu->r[3] = 0x00000032u; }
  { rc_str32(cpu, (cpu->r[12] + 0xB8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[12] + 0x94u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Bu; }
  { rc_str32(cpu, (cpu->r[12] + 0xBCu), cpu->r[3]); }
  { cpu->r[14] = cpu->r[1]; }
L_10013D70:
  { cpu->r[2] = (cpu->r[14] << 2u); }
  { cpu->r[0] = cpu->r[12] + 0x00000088u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12] + 0x000000B0u; }
  { cpu->r[3] = 0x0000001Du; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[2] = (cpu->r[14] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Eu; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[2] = (cpu->r[14] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = 0x00000027u; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x1E0u)); }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[14]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x110u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Au; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x114u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1DCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1D4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCCu)); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10013E20u; afo_native_dispatch(cpu, 0x1001387Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100145CC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAFB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10035850u); return; }
}

void fn_100145E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EB460u; }
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[0] = _wb; }
  { cpu->r[14] = 0x100145FCu; afo_native_dispatch(cpu, 0x1006CDF8u); }
  { cpu->r[3] = 0x100E987Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E986Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[14] = 0x10014614u; afo_native_dispatch(cpu, 0x100D938Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[4] + 0x10u), (uint8_t)cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10014650; }
L_10014650:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014BC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000064u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10014BE0u; afo_native_dispatch(cpu, 0x100D9E74u); }
  { cpu->r[0] = cpu->r[5] + 0x00000038u; }
  { cpu->r[14] = 0x10014BE8u; afo_native_dispatch(cpu, 0x100DD67Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[8] = 0x00000009u; }
  { goto L_10014CD4; }
L_10014BF4:
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10014C04u; afo_native_dispatch(cpu, 0x100DDFA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014CCC; }
  { cpu->r[0] = cpu->r[5] + 0x00000038u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10014C20u; afo_native_dispatch(cpu, 0x100E1FDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014CE4; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x14u), (uint8_t)cpu->r[8]); }
  { cpu->r[3] = 0x100EC16Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10014C40:
  { cpu->r[3] = 0x00000003u; }
L_10014C44:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014C44; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014C40; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[14] = 0x10014C6Cu; afo_native_dispatch(cpu, 0x10001B38u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x1CCu)); }
  { cpu->r[14] = 0x10014C74u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[14] = 0x10014C78u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014C94; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { goto L_10014C98; }
L_10014C94:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
L_10014C98:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x000003E9u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x10014CB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014CB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { goto L_10014CE4; }
L_10014CCC:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10014CD4u; afo_native_dispatch(cpu, 0x100D8BD0u); }
L_10014CD4:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10014CDCu; afo_native_dispatch(cpu, 0x100DEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014BF4; }
L_10014CE4:
  { cpu->r[13] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015FF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[8] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[14] = 0x10016010u; afo_native_dispatch(cpu, 0x10001C64u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { goto L_100160A4; }
L_10016020:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1001602Cu; afo_native_dispatch(cpu, 0x100220ACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x10016040u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x7Cu)); }
  { cpu->r[14] = 0x10016078u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10016078u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100160A0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x100160A0u; afo_native_dispatch(cpu, 0x10014A88u); }
L_100160A0:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100160A4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100160B0u; afo_native_dispatch(cpu, 0x100218D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10016020; }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100171B4(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10017318(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED4A4u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000094u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10017338u; afo_native_dispatch(cpu, 0x100D83B0u); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001735C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10017350u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001735C; }
L_1001735C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10017854(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000470u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x98u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10017B1C; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = cpu->r[9] + 0x000000B8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[14] = 0x10017884u; afo_native_dispatch(cpu, 0x10001C64u); }
  { cpu->r[14] = 0x10017888u; afo_native_dispatch(cpu, 0x1002204Cu); }
  { cpu->r[14] = 0x1001788Cu; afo_native_dispatch(cpu, 0x10001C64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100178B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100178ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100178ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
L_100178B0:
  { cpu->r[14] = 0x100178B4u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[14] = 0x100178BCu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100178F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1C0u)); }
  { cpu->r[0] = cpu->r[0] + 0x000001C0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[2] = 0x00000400u - cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100178F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100178F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
L_100178F8:
  { cpu->r[5] = 0x00000000u; }
L_100178FC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10017928u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10017958; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1C0u)); }
  { cpu->r[0] = cpu->r[4] + 0x000001C0u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[2] = 0x00000400u - cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10017954u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10017954u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
L_10017958:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100178FC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[6])); }
  { cpu->r[9] = cpu->r[13] + 0x00000470u; }
  { cpu->r[9] = cpu->r[9] + 0x0000000Bu; }
  { arm_w8(cpu, (cpu->r[9] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[12] = rc_ldrsb(cpu, (cpu->r[9] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10017AB8; }
  { cpu->r[12] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
L_1001799C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100179ACu; afo_native_dispatch(cpu, 0x100619C4u); }
  { cpu->r[2] = cpu->r[0] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000378u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100179BCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100179C4u; afo_native_dispatch(cpu, 0x100619C4u); }
  { cpu->r[3] = cpu->r[6] + 0x00000001u; }
  { cpu->r[6] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[8] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[8] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[5] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10017A6C; }
  { cpu->r[9] = cpu->r[13] + 0x00000378u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_100179F8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10017A24u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10017A30u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10017A60; }
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1C0u)); }
  { cpu->r[0] = cpu->r[4] + 0x000001C0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[2] = 0x00000400u - cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10017A5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10017A5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
L_10017A60:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100179F8; }
L_10017A6C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10017AA0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10017A7Cu; afo_native_dispatch(cpu, 0x100112C8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[2] = 0x00000400u - cpu->r[6]; }
  { cpu->r[14] = 0x10017A90u; afo_native_dispatch(cpu, 0x1000F770u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10017AA0u; afo_native_dispatch(cpu, 0x100113B0u); }
L_10017AA0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001799C; }
L_10017AB8:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017ACCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = 0x10017AD0u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10017AD8u; afo_native_dispatch(cpu, 0x100146FCu); }
  { cpu->r[14] = 0x10017ADCu; afo_native_dispatch(cpu, 0x10001C14u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x100E48A4u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10017AECu; afo_native_dispatch(cpu, 0x1002B1F4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[9] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10017B18u; afo_native_dispatch(cpu, 0x1002B1F4u); }
  { cpu->r[0] = 0x00000000u; }
L_10017B1C:
  { goto L_10017B24; }
L_10017B24:
  { cpu->r[13] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B22C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = 0x03E80000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
L_1001B258:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1001B2AC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1001B28Cu; afo_native_dispatch(cpu, 0x1001A904u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B2A4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[2]); }
L_1001B2A4:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_1001B258; }
L_1001B2AC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B7A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAAD4u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAA98u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001B7C8u; afo_native_dispatch(cpu, 0x1001B8E8u); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B7FC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001B7E8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001B7FC; }
L_1001B7FC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001BD9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9118u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E90DCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001BDD0u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1001BDD8u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[2] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001BE24; }
L_1001BE24:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001C378(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA1C8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1001F29Cu); return; }
}

void fn_1001C3CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001C3D8u; afo_native_dispatch(cpu, 0x1001C414u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001C3E0u; afo_native_dispatch(cpu, 0x1001CA20u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x140u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C40C; }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD0u)); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[14] = 0x1001C40Cu; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C40Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001C40C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001CC0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[1] = 0x100E4CC8u; }
  { cpu->r[14] = 0x1001CC1Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001CC34; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001CC2Cu; afo_native_dispatch(cpu, 0x1002A9DCu); }
  { goto L_1001CC34; }
L_1001CC34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001CC40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC3D4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC398u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001CC74u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1001CC7Cu; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[14] = 0x1001CC84u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001CCC8; }
L_1001CCC8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001D020(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000048u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[14] = 0x1001D030u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 1, 0, 0, 2u, 9u, 3u, 0u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 31u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[2] >> 6u)) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[5] << 5u) - cpu->r[5]; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[5] = cpu->r[0] - (cpu->r[3] << 3u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000001F4u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[14] = 0x1001D060u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1001D074u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1001D078u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Eu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x44u)); }
  { cpu->r[14] = 0x1001D0B0u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1001D0B4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1001D0CC; }
  { cpu->r[12] = 0x00000002u; }
  { goto L_1001D0D0; }
L_1001D0CC:
  { cpu->r[12] = 0x00000000u; }
L_1001D0D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[9] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[2] = 0x00000032u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[9] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[6] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1001D10Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D164; }
  { cpu->r[14] = 0x1001D120u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1001D12Cu; afo_native_dispatch(cpu, 0x1001CD50u); }
  { cpu->r[14] = 0x1001D130u; afo_native_dispatch(cpu, 0x10018178u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[9] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[2] = 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[9] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[14] = 0x1001D164u; afo_native_dispatch(cpu, 0x10001970u); }
L_1001D164:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D1D4; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1001D180u; afo_native_dispatch(cpu, 0x1001CE58u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E4D14u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x178u)); }
  { cpu->r[14] = 0x1001D198u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[14] = 0x1001D19Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000004Eu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x1001D1D4u; afo_native_dispatch(cpu, 0x10001970u); }
L_1001D1D4:
  { cpu->r[14] = 0x1001D1D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1001D1F4; }
  { cpu->r[2] = 0x00000002u; }
  { goto L_1001D1F8; }
L_1001D1F4:
  { cpu->r[2] = 0x00000000u; }
L_1001D1F8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000005Du; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x50u)); }
  { cpu->r[14] = 0x1001D230u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D2A0; }
  { cpu->r[14] = 0x1001D244u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1001D250u; afo_native_dispatch(cpu, 0x1001CD98u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000006Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1001D2A0u; afo_native_dispatch(cpu, 0x10001970u); }
L_1001D2A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D300; }
  { cpu->r[14] = 0x1001D2B4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1001D2C0u; afo_native_dispatch(cpu, 0x1001CDC8u); }
  { cpu->r[14] = 0x1001D2C4u; afo_native_dispatch(cpu, 0x100181E4u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = 0x00000079u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[2] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[14] = 0x1001D300u; afo_native_dispatch(cpu, 0x10001970u); }
L_1001D300:
  { cpu->r[14] = 0x1001D304u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[9] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[2] = 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[9] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[6] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { cpu->r[14] = 0x1001D350u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D3A8; }
  { cpu->r[14] = 0x1001D364u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1001D370u; afo_native_dispatch(cpu, 0x1001CDE4u); }
  { cpu->r[14] = 0x1001D374u; afo_native_dispatch(cpu, 0x100181E4u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[9] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[2] = 0x0000009Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[9] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[14] = 0x1001D3A8u; afo_native_dispatch(cpu, 0x10001970u); }
L_1001D3A8:
  { cpu->r[14] = 0x1001D3ACu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[7] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = 0x000000A9u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[6] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { cpu->r[4] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x58u)); }
  { cpu->r[14] = 0x1001D3F4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1001D3F8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x2Cu)); }
  { cpu->r[12] = 0x100E4D1Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[2] = 0x000000BEu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1001D428u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1001D42Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[3] + 0x00000110u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1001D440u; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1001D448; }
L_1001D448:
  { cpu->r[13] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021424(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0x100EB36Cu; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1002143Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10021444u; afo_native_dispatch(cpu, 0x100DA5A8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[4] = 0x00000000u; }
L_1002144C:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x10021458u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10021460u; afo_native_dispatch(cpu, 0x100DA4A8u); }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1002144C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10021478u; afo_native_dispatch(cpu, 0x10021508u); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_10021484; }
L_10021484:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021BA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { cpu->r[10] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_10021BDC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10021D04; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10021BFCu; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[5] + 0x000001B8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021CFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10021C4Cu; afo_native_dispatch(cpu, 0x1002A880u); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10021C60u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10021C6Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[14] = 0x10021C80u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00030000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10021CFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD8u)); }
  { cpu->r[14] = 0x10021CA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10021CA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10021CFC; }
  { cpu->r[14] = 0x10021CB0u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021CE0; }
  { cpu->r[14] = 0x10021CC0u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10021CC8u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10021CD0u; afo_native_dispatch(cpu, 0x10014CF0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10021CE0u; afo_native_dispatch(cpu, 0x10014BC4u); }
L_10021CE0:
  { cpu->r[14] = 0x10021CE4u; afo_native_dispatch(cpu, 0x10001C64u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10021CF0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021CFCu; afo_native_dispatch(cpu, 0x10022148u); }
L_10021CFC:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { goto L_10021BDC; }
L_10021D04:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100233D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC1E8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBDC0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBDD8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EBD80u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10023420u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[0]); }
  { cpu->r[14] = 0x10023428u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[14] = 0x10023430u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[0]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xDCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xD8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xE0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xF0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xF4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10023490; }
L_10023490:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10023E2C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10023E30_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10023E30u: goto L_10023E30;
    case 0x10023F04u: goto L_10023F04;
    case 0x10023F0Cu: goto L_10023F0C;
    case 0x10023F14u: goto L_10023F14;
    case 0x10023F1Cu: goto L_10023F1C;
    case 0x10023F24u: goto L_10023F24;
    case 0x10023F2Cu: goto L_10023F2C;
    case 0x10023FB0u: goto L_10023FB0;
    case 0x10023FBCu: goto L_10023FBC;
    case 0x10023FC8u: goto L_10023FC8;
    case 0x10023FD4u: goto L_10023FD4;
    default: afo_native_bad_jump(cpu, 0x10023E30u, _entry); return;
  }
L_10023E30:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000510u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0xA8u)); }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x10023E74u; afo_native_dispatch(cpu, 0x100172E4u); }
  { cpu->r[5] = (cpu->r[8] << 2u); }
  { cpu->r[4] = cpu->r[6] + 0x0000003Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023E94; }
  { cpu->r[14] = 0x10023E8Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[5]), cpu->r[3]); }
L_10023E94:
  { cpu->r[4] = cpu->r[13] + 0x000004D0u; }
  { cpu->r[4] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x10023EA0u; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x10023EA4u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5294u; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10023EB8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10023EC0u; afo_native_dispatch(cpu, 0x100631E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024048; }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[13] + 0x000004D0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[14] = 0x10023ED8u; afo_native_dispatch(cpu, 0x10017560u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10023EE8u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10023F04u: goto L_10023F04; case 0x10023F0Cu: goto L_10023F0C; case 0x10023F14u: goto L_10023F14; case 0x10023F1Cu: goto L_10023F1C; case 0x10023F24u: goto L_10023F24; case 0x10023F2Cu: goto L_10023F2C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10023F34; }
L_10023F04:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { goto L_10023F38; }
L_10023F0C:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { goto L_10023F38; }
L_10023F14:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { goto L_10023F38; }
L_10023F1C:
  { cpu->r[5] = cpu->r[10]; }
  { goto L_10023F38; }
L_10023F24:
  { cpu->r[5] = cpu->r[7]; }
  { goto L_10023F38; }
L_10023F2C:
  { cpu->r[5] = cpu->r[9]; }
  { goto L_10023F38; }
L_10023F34:
  { cpu->r[5] = 0x100E52BCu; }
L_10023F38:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023F70; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10023F58; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023F64; }
  { goto L_10023F88; }
L_10023F58:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023F7C; }
  { goto L_10023F88; }
L_10023F64:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x74u)); }
  { goto L_10023F8C; }
L_10023F70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { goto L_10023F8C; }
L_10023F7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  { goto L_10023F8C; }
L_10023F88:
  { cpu->r[7] = 0x100E52C8u; }
L_10023F8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10023F9Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10023FB0u: goto L_10023FB0; case 0x10023FBCu: goto L_10023FBC; case 0x10023FC8u: goto L_10023FC8; case 0x10023FD4u: goto L_10023FD4; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10023FE0; }
L_10023FB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xB8u)); }
  { goto L_10023FE4; }
L_10023FBC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { goto L_10023FE4; }
L_10023FC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xB4u)); }
  { goto L_10023FE4; }
L_10023FD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xB0u)); }
  { goto L_10023FE4; }
L_10023FE0:
  { cpu->r[4] = 0x100E52D8u; }
L_10023FE4:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x10023FECu; afo_native_dispatch(cpu, 0x10018258u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xC8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024020; }
  { cpu->r[3] = 0x000000C0u; }
  { goto L_10024024; }
L_10024020:
  { cpu->r[3] = 0x000000C4u; }
L_10024024:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x100E52E8u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10024040u; afo_native_dispatch(cpu, 0x10060CACu); }
  { cpu->r[3] = cpu->r[6] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[8] << 2u)), cpu->r[0]); }
L_10024048:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10024054u; afo_native_dispatch(cpu, 0x10017318u); }
  { goto L_1002405C; }
L_1002405C:
  { cpu->r[13] = cpu->r[13] + 0x00000118u; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10023E30(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023E30u); }
void fn_10023F04(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F04u); }
void fn_10023F0C(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F0Cu); }
void fn_10023F14(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F14u); }
void fn_10023F1C(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F1Cu); }
void fn_10023F24(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F24u); }
void fn_10023F2C(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023F2Cu); }
void fn_10023FB0(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023FB0u); }
void fn_10023FBC(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023FBCu); }
void fn_10023FC8(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023FC8u); }
void fn_10023FD4(ArmCpu *cpu) { fn_10023E30_impl(cpu, 0x10023FD4u); }

void fn_10025B54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5838u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10025B68u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5858u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10025B78u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5874u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10025B88u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025BD0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025BB8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025BC8; }
  { goto L_10025BD0; }
L_10025BB8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10025BD0; }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10025BD4; }
L_10025BC8:
  { cpu->r[3] = 0x00000002u; }
  { goto L_10025BD4; }
L_10025BD0:
  { cpu->r[3] = 0x00000000u; }
L_10025BD4:
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[14] = 0x10025BDCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10025BE0u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002626C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x45FA0000u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x000000C8u; }
  { cpu->r[14] = 0x1002628Cu; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x100262A0u; afo_native_dispatch(cpu, 0x1005F99Cu); }
  { goto L_100262A8; }
L_100262A8:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026448(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10026460u; afo_native_dispatch(cpu, 0x100262C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10026470; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10026538; }
L_10026470:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100264AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10026484u; afo_native_dispatch(cpu, 0x10026540u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100264AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100264A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100264A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
L_100264AC:
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100264BCu; afo_native_dispatch(cpu, 0x10026634u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026538; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100264EC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100264EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[1] = 0x45FA0000u; }
  { cpu->r[14] = 0x100264E8u; afo_native_dispatch(cpu, 0x1005A0E0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
L_100264EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026538; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10026518; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1002650Cu; afo_native_dispatch(cpu, 0x1005610Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10026514u; afo_native_dispatch(cpu, 0x1005EEF0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
L_10026518:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x10026524u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10026530u; afo_native_dispatch(cpu, 0x1005F594u); }
  { goto L_10026538; }
L_10026538:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027A10(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x138u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027B24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC1E8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9F80u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9F98u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9F44u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10027B70u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10027B78u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[1] = cpu->r[4] + 0x00000014u; }
  { cpu->r[0] = cpu->r[2]; }
L_10027B88:
  { cpu->r[3] = (cpu->r[2] << 2u); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10027B88; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10027BD4; }
L_10027BD4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10028078(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[4] + 0x0000012Cu; }
  { cpu->r[14] = 0x1002808Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x0000012Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002814C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10028158u; afo_native_dispatch(cpu, 0x1000D830u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C10u; }
  { cpu->r[14] = 0x10028164u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028168u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028174u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C1Cu; }
  { cpu->r[14] = 0x10028180u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028184u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028190u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C28u; }
  { cpu->r[14] = 0x1002819Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x100281A0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100281ACu; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C34u; }
  { cpu->r[14] = 0x100281B8u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x100281BCu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100281C8u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C40u; }
  { cpu->r[14] = 0x100281D4u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x100281D8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100281E4u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C4Cu; }
  { cpu->r[14] = 0x100281F0u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x100281F4u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028200u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C58u; }
  { cpu->r[14] = 0x1002820Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028210u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002821Cu; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C64u; }
  { cpu->r[14] = 0x10028228u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002822Cu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028238u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C70u; }
  { cpu->r[14] = 0x10028244u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028248u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028254u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C7Cu; }
  { cpu->r[14] = 0x10028260u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028264u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10028270u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C88u; }
  { cpu->r[14] = 0x1002827Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x10028280u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002828Cu; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5C94u; }
  { cpu->r[14] = 0x10028298u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002829Cu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100282A8u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000001Eu; }
  { cpu->r[2] = 0x0000003Cu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x100282BCu; afo_native_dispatch(cpu, 0x100044E4u); }
  { goto L_100282F0; }
L_100282F0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AD64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC1F4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002AD94u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002AD94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002ADB0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002ADB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002ADC8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002ADC0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1002ADC8; }
L_1002ADC8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B2E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1002B2F4u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100EBE8Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x1002B300u; afo_native_dispatch(cpu, 0x10001B88u); }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[0]); }
  { cpu->r[14] = 0x1002B308u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x000007D5u; }
  { cpu->r[14] = 0x1002B320u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B32Cu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002B33C; }
L_1002B33C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B7C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x1002B7D4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002B7E8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B7E4u; afo_native_dispatch(cpu, 0x1002B85Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_1002B7E8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000009u; }
  { cpu->r[14] = 0x1002B7FCu; afo_native_dispatch(cpu, 0x10032030u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[2]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B850u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002C8C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C8F4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C918; }
  { goto L_1002C92C; }
L_1002C8F4:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[5] + 0x00000048u; }
  { cpu->r[12] = cpu->r[5] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[14] = 0x1002C914u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { goto L_1002C92C; }
L_1002C918:
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[5] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x1002C92Cu; afo_native_dispatch(cpu, 0x1002C484u); }
L_1002C92C:
  { cpu->r[0] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[0] = cpu->r[5] + (cpu->r[0] << 2u); }
  { cpu->r[0] = cpu->r[0] + 0x00000048u; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[14] = 0x1002C948u; afo_native_dispatch(cpu, 0x100E2FB8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB28(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB50(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB78(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB98(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CBCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002CBE4u; afo_native_dispatch(cpu, 0x10035510u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CCB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002CCD0u; afo_native_dispatch(cpu, 0x10035510u); }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CE08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1002CE20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CE20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D120(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002D144u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[4] = 0x00000000u; }
L_1002D148:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002D184; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[2] + 0x0000004Cu; }
  { cpu->r[14] = 0x1002D174u; afo_native_dispatch(cpu, 0x1005EC2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { goto L_1002D190; }
L_1002D184:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
L_1002D190:
  { cpu->r[14] = 0x1002D194u; afo_native_dispatch(cpu, 0x1005EC3Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[4] << 2u)), cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1002D148; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D900(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[1]); }
  { cpu->r[14] = 0x1002D914u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002DA58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x1002DA78u; afo_native_dispatch(cpu, 0x100DD324u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002DA80u; afo_native_dispatch(cpu, 0x100DEF4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DA94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002DA90u; afo_native_dispatch(cpu, 0x100DED44u); }
  { goto L_1002DA98; }
L_1002DA94:
  { cpu->r[0] = ~(0x00000000u); }
L_1002DA98:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002DECC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[14] = 0x1002DEDCu; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DF70; }
L_1002DEE4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002DEECu; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[14] = 0x1002DEF4u; afo_native_dispatch(cpu, 0x1002CD1Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DF60; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002DF08u; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1002DF10u; afo_native_dispatch(cpu, 0x1003BB00u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1002DF1Cu; afo_native_dispatch(cpu, 0x1003BDECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1002DF28u; afo_native_dispatch(cpu, 0x1003C1E8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1002DF40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002DF40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1002DF4Cu; afo_native_dispatch(cpu, 0x10030174u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1002DF60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002DF60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002DF60:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1002DF68u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002DEE4; }
L_1002DF70:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002EE58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4] + 0x00000020u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x1002EE70u; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EF48; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EF0C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xE0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002EEA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002EE94u; afo_native_dispatch(cpu, 0x1002EF70u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EEA4; }
  { cpu->r[14] = 0x1002EEA0u; afo_native_dispatch(cpu, 0x1003C214u); }
  { rc_str32(cpu, (cpu->r[4] + 0xE0u), cpu->r[0]); }
L_1002EEA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] | 0x00004000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x1002EEC8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002EEC8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x1002EEE0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002EEE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002EEE8u; afo_native_dispatch(cpu, 0x1002EF50u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002EF48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EF48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002EF04u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[1] = 0x00000001u; }
  { goto L_1002EF44; }
L_1002EF0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00004000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EF48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002EF2Cu; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002EF34u; afo_native_dispatch(cpu, 0x1002EF50u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EF48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
L_1002EF44:
  { cpu->r[14] = 0x1002EF48u; afo_native_dispatch(cpu, 0x1002EF60u); }
L_1002EF48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FB24(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FB2C(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FC38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000C4u; }
  { cpu->r[14] = 0x1002FC4Cu; afo_native_dispatch(cpu, 0x10030304u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1002FC70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FC70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FC78u; afo_native_dispatch(cpu, 0x1002FD04u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FC80u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002FCA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FC9Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FC9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002FCAC; }
L_1002FCA4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FCACu; afo_native_dispatch(cpu, 0x1002F310u); }
L_1002FCAC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003063C(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00400000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_10030674(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x02000000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_100306AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x124u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100306C8u; afo_native_dispatch(cpu, 0x1003C4C4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x124u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030700; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100306DCu; afo_native_dispatch(cpu, 0x1003C520u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100306F4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x124u)); }
  { cpu->r[14] = 0x100306ECu; afo_native_dispatch(cpu, 0x1003C510u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100306F4u; afo_native_dispatch(cpu, 0x100306ACu); }
L_100306F4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x124u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10030700u; afo_native_dispatch(cpu, 0x1003C4C4u); }
L_10030700:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030AC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030B28; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000008u; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030B34; }
  { cpu->r[14] = 0x10030AF0u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x10030B04u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030B04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030B34; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x10030B24u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030B24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10030B34; }
L_10030B28:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000008u); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
L_10030B34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030FEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000080u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031054; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[2] | 0x00000080u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031040; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000080u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x10031040u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031040u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10031040:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10031054u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031054u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10031054:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031810(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003181Cu; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100EBBC4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10031830; }
L_10031830:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003189C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[1]); }
  { cpu->r[14] = 0x100318ACu; afo_native_dispatch(cpu, 0x1003196Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100318B8u; afo_native_dispatch(cpu, 0x10031E04u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031B28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x40u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[2] + 0x40u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[3] + 0x40u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10031B58u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032134(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032154(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032164u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100322E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x000000C4u; }
  { cpu->r[14] = 0x100322FCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10032310; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003230Cu; afo_native_dispatch(cpu, 0x10032394u); }
  { cpu->r[4] = cpu->r[0]; }
L_10032310:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x00000003u; }
  { cpu->r[14] = 0x1003232Cu; afo_native_dispatch(cpu, 0x10030DF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032358; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10032350u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032350u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1003238C; }
L_10032358:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10032364u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xC0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xBCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10032384u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
L_1003238C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003328C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000230u; }
  { cpu->r[14] = 0x100332A4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100332B8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100332B4u; afo_native_dispatch(cpu, 0x10033354u); }
  { cpu->r[4] = cpu->r[0]; }
L_100332B8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000005u; }
  { cpu->r[14] = 0x100332CCu; afo_native_dispatch(cpu, 0x10030870u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100332F8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100332F0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100332F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10033348; }
L_100332F8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x224u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x228u), cpu->r[3]); }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x10033338u; afo_native_dispatch(cpu, 0x10033DB8u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033344u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
L_10033348:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033DB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[12] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10033E04u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10033E04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034000(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000058u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034128; }
  { cpu->r[14] = 0x1003401Cu; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[4] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_10034028:
  { cpu->r[3] = 0x00000003u; }
L_1003402C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003402C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034028; }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10034050u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[4] + 0x00000070u; }
  { cpu->r[10] = cpu->r[6] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6] + 0x00000028u; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x10034078u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[7] = cpu->r[6] + 0x00000058u; }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[6] + 0x00000040u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003408Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x224u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034128; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100340DCu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = cpu->r[6] + 0x00000130u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100340F4u; afo_native_dispatch(cpu, 0x100673ECu); }
  { cpu->r[12] = cpu->r[6] + 0x000000B0u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x000000B0u; }
  { cpu->r[14] = 0x10034120u; afo_native_dispatch(cpu, 0x10066E90u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10034128u; afo_native_dispatch(cpu, 0x10033518u); }
L_10034128:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10034140u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034140u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035468(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_1003547C; }
L_10035474:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x1003547Cu; afo_native_dispatch(cpu, 0x100E25B8u); }
L_1003547C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x10035484u; afo_native_dispatch(cpu, 0x100DEF04u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035474; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035664(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035708(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x0000007Cu; }
  { cpu->r[14] = 0x10035718u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003572C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10035728u; afo_native_dispatch(cpu, 0x10035780u); }
  { cpu->r[4] = cpu->r[0]; }
L_1003572C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035774; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1003574Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003574Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10035774; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1003576Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003576Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10035778; }
L_10035774:
  { cpu->r[0] = cpu->r[4]; }
L_10035778:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100360F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6FBCu; }
  { cpu->r[14] = 0x10036110u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10036118u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1003612Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003612Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10036134; }
L_10036134:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036360(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7028u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036378(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E703Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100363A8(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E705Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100363E4(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E70A4u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036420(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E70E0u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003645C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000104u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[13] + 0x00000124u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10036488u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10036498u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[1] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100364BC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100364B8u; afo_native_dispatch(cpu, 0x10036140u); }
  { goto L_10036568; }
L_100364BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100364E8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100364E4u; afo_native_dispatch(cpu, 0x10036140u); }
  { goto L_10036568; }
L_100364E8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100364F4u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003656C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10036518u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036518u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10036530u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036530u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E712Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003654Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10036554u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10036568u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036568u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10036568:
  { cpu->r[0] = 0x00000000u; }
L_1003656C:
  { goto L_10036574; }
L_10036574:
  { cpu->r[13] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003778C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EADC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003784C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { goto L_100378BC; }
L_10037860:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003786Cu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x10037884u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037884u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x1003789Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003789Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100378B8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100378B4u; afo_native_dispatch(cpu, 0x100E07D8u); }
  { goto L_100378D8; }
L_100378B8:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_100378BC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x100378C4u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037860; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100378D8u; afo_native_dispatch(cpu, 0x100E07C8u); }
L_100378D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037FD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10038014; }
L_10037FE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10037FF4u; afo_native_dispatch(cpu, 0x100DEE50u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x10038010u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038010u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10038014:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x1003801Cu; afo_native_dispatch(cpu, 0x100E304Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037FE8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038A60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10038A80u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10038FEC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10038FECu: goto L_10038FEC;
    case 0x10039068u: goto L_10039068;
    case 0x100390B0u: goto L_100390B0;
    case 0x100390F8u: goto L_100390F8;
    case 0x1003913Cu: goto L_1003913C;
    default: afo_native_bad_jump(cpu, 0x10038FECu, _entry); return;
  }
L_10038FEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000009Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10039010; }
  { cpu->r[14] = 0x1003900Cu; afo_native_dispatch(cpu, 0x10039600u); }
  { goto L_10039324; }
L_10039010:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039324; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039324; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039324; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10039044u; afo_native_dispatch(cpu, 0x1003A7B0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10039058u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10039068u: goto L_10039068; case 0x100390B0u: goto L_100390B0; case 0x100390F8u: goto L_100390F8; case 0x1003913Cu: goto L_1003913C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100392C0; }
L_10039068:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039084u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1003909Cu; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[14] = 0x100390ACu; afo_native_dispatch(cpu, 0x100441D4u); }
  { goto L_100392C0; }
L_100390B0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100390CCu; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100390E4u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x100390F4u; afo_native_dispatch(cpu, 0x100443B4u); }
  { goto L_100392C0; }
L_100390F8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039114u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1003912Cu; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { goto L_100392BC; }
L_1003913C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039158u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039170u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[12] = cpu->r[13] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10039198:
  { cpu->r[3] = 0x00000003u; }
L_1003919C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003919C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10039198; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
L_100391BC:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = (cpu->r[12] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[9] + cpu->r[12]; }
L_100391D0:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[6] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[12])); }
  { cpu->r[14] = 0x100391F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x10039208u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x10039218u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x10039228u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100391D0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100391BC; }
  { cpu->r[0] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[2] = 0x00000003u; }
L_10039258:
  { cpu->r[3] = 0x00000003u; }
L_1003925C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003925C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10039258; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10039280u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[12] = cpu->r[13] + 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[14] = 0x100392B4u; afo_native_dispatch(cpu, 0x1004910Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
L_100392BC:
  { cpu->r[14] = 0x100392C0u; afo_native_dispatch(cpu, 0x100490A8u); }
L_100392C0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100392D8u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039324; }
  { cpu->r[4] = 0x00000000u; }
L_100392E8:
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10039318u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100392E8; }
L_10039324:
  { cpu->r[13] = cpu->r[13] + 0x0000009Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10038FEC(ArmCpu *cpu) { fn_10038FEC_impl(cpu, 0x10038FECu); }
void fn_10039068(ArmCpu *cpu) { fn_10038FEC_impl(cpu, 0x10039068u); }
void fn_100390B0(ArmCpu *cpu) { fn_10038FEC_impl(cpu, 0x100390B0u); }
void fn_100390F8(ArmCpu *cpu) { fn_10038FEC_impl(cpu, 0x100390F8u); }
void fn_1003913C(ArmCpu *cpu) { fn_10038FEC_impl(cpu, 0x1003913Cu); }

void fn_1003D620(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000014Cu; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003D63Cu; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[14] = 0x1003D640u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003D650u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003D650u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D660u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D6BC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D69C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D6A8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D6A8; }
L_1003D69C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D6A8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D6BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000044u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D6D0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D72C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D70C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D718; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D718; }
L_1003D70C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D718:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D72C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D740u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D79C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D77C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D788; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D788; }
L_1003D77C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D788:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D79C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D7B0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D80C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D7EC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D7F8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D7F8; }
L_1003D7EC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D7F8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D80C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D820u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D87C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D85C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D868; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D868; }
L_1003D85C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D868:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D87C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D890u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D8EC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D8CC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D8D8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D8D8; }
L_1003D8CC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D8D8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D8EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D900u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D95C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D93C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D948; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D948; }
L_1003D93C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D948:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D95C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D970u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D9CC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003D9AC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003D9B8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003D9B8; }
L_1003D9AC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003D9B8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003D9CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D9E0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DA3C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DA1C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DA28; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DA28; }
L_1003DA1C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DA28:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DA3C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DA50u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DAAC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DA8C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DA98; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DA98; }
L_1003DA8C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DA98:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DAAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DAC0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DB1C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DAFC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DB08; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DB08; }
L_1003DAFC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DB08:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DB1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DB30u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DB8C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DB6C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DB78; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DB78; }
L_1003DB6C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DB78:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DB8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DBA0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DBFC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DBDC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DBE8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DBE8; }
L_1003DBDC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DBE8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DBFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DC10u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DC6C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DC4C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DC58; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DC58; }
L_1003DC4C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DC58:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DC6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DC80u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DCDC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DCBC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DCC8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DCC8; }
L_1003DCBC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DCC8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DCDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DCF0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DD4C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003DD2C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003DD38; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003DD38; }
L_1003DD2C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003DD38:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003DD4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DD5Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DD68u; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[5] = (cpu->r[0] << 16u); }
  { cpu->r[5] = (cpu->r[5] >> 16u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DD78u; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[4] = (cpu->r[0] << 16u); }
  { cpu->r[4] = (cpu->r[4] >> 16u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DD88u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[7] = cpu->r[0] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DD94u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DDACu; afo_native_dispatch(cpu, 0x1004E2F8u); }
  { cpu->r[2] = 0x00000003u; }
L_1003DDB0:
  { cpu->r[3] = 0x00000003u; }
L_1003DDB4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DDB4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DDB0; }
  { cpu->r[0] = cpu->r[13] + 0x000000CCu; }
  { cpu->r[1] = cpu->r[13] + 0x0000010Cu; }
  { cpu->r[14] = 0x1003DDD8u; afo_native_dispatch(cpu, 0x100659B4u); }
  { cpu->r[2] = 0x00000003u; }
L_1003DDDC:
  { cpu->r[3] = 0x00000003u; }
L_1003DDE0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DDE0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DDDC; }
  { cpu->r[4] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DE04u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x11Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x120u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xA0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000CCu; }
  { cpu->r[14] = 0x1003DE2Cu; afo_native_dispatch(cpu, 0x100D851Cu); }
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x128u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x130u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x00000140u; }
  { cpu->r[2] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DE80u; afo_native_dispatch(cpu, 0x1004E0C0u); }
  { cpu->r[1] = (cpu->r[7] << 14u) - cpu->r[7]; }
  { cpu->r[3] = 0x80808081u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 9u, 1u, 3u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 31u)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[3] >> 7u)) - cpu->r[1]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[14] = 0x1003DEA8u; afo_native_dispatch(cpu, 0x1004E424u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1003DEB4u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DEE0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x16Cu)); }
  { cpu->r[2] = 0x0000000Cu; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x1003DED4u; afo_native_dispatch(cpu, 0x10036140u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1003DF48; }
L_1003DEE0:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003DEE8u; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DEF8u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003DF10; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DF0Cu; afo_native_dispatch(cpu, 0x1004E2D0u); }
  { goto L_1003DF34; }
L_1003DF10:
  { cpu->r[3] = 0x000003EDu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003DF28; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x000007D0u, 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1003DF34; }
L_1003DF28:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003DF34u; afo_native_dispatch(cpu, 0x1004E2A8u); }
L_1003DF34:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[9] | 0x00000001u; }
  { cpu->r[14] = 0x1003DF44u; afo_native_dispatch(cpu, 0x1003C46Cu); }
  { cpu->r[0] = 0x00000001u; }
L_1003DF48:
  { goto L_1003DF50; }
L_1003DF50:
  { cpu->r[13] = cpu->r[13] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10048F70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[9] = 0x00000001u; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_10049084; }
L_10048F8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10048F9Cu; afo_native_dispatch(cpu, 0x1006F13Cu); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049074; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x10048FB0u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049074; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x10048FC4u; afo_native_dispatch(cpu, 0x1006F424u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10049064; }
L_10048FD0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10048FF8; }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { goto L_10049004; }
L_10048FF8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
L_10049004:
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[2] = _r; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004903C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[9] = 0x00000000u; }
  { goto L_10049060; }
L_1004903C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10049060u; afo_native_dispatch(cpu, 0x1004941Cu); }
L_10049060:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10049064:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10048FD0; }
L_10049074:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x10049080u; afo_native_dispatch(cpu, 0x1006F150u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_10049084:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10048F8C; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10049864(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x10049880u; afo_native_dispatch(cpu, 0x100479CCu); }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049920; }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[14] = 0x100498A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[14] = 0x100498B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100498C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[3]); }
L_10049920:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1004CCB4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1004CCB4u: goto L_1004CCB4;
    case 0x1004CCD8u: goto L_1004CCD8;
    case 0x1004CCF4u: goto L_1004CCF4;
    case 0x1004CCFCu: goto L_1004CCFC;
    case 0x1004CD1Cu: goto L_1004CD1C;
    case 0x1004CD2Cu: goto L_1004CD2C;
    case 0x1004CD48u: goto L_1004CD48;
    default: afo_native_bad_jump(cpu, 0x1004CCB4u, _entry); return;
  }
L_1004CCB4:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1004CCC0u + (cpu->r[1] << 2u))) & ~3u; switch (_sw) { case 0x1004CCD8u: goto L_1004CCD8; case 0x1004CCF4u: goto L_1004CCF4; case 0x1004CCFCu: goto L_1004CCFC; case 0x1004CD1Cu: goto L_1004CD1C; case 0x1004CD2Cu: goto L_1004CD2C; case 0x1004CD48u: goto L_1004CD48; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1004CD5C; }
L_1004CCD8:
  { cpu->r[3] = 0xFFFF0000u; }
L_1004CCDC:
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1004CCF4:
  { cpu->r[3] = 0x00010000u; }
  { goto L_1004CCDC; }
L_1004CCFC:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
L_1004CD08:
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1004CD1C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { goto L_1004CD08; }
L_1004CD2C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1004CD48:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_1004CD5C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1004CCB4(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CCB4u); }
void fn_1004CCD8(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CCD8u); }
void fn_1004CCF4(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CCF4u); }
void fn_1004CCFC(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CCFCu); }
void fn_1004CD1C(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CD1Cu); }
void fn_1004CD2C(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CD2Cu); }
void fn_1004CD48(ArmCpu *cpu) { fn_1004CCB4_impl(cpu, 0x1004CD48u); }

void fn_1004D314(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x1004D32Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x1004D33Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1004D34Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D63C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAD54u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10030918u); return; }
}

void fn_1004D69C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1004D6BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004D6BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D854; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1004D6CCu; afo_native_dispatch(cpu, 0x1003B600u); }
  { cpu->r[14] = 0x1004D6D0u; afo_native_dispatch(cpu, 0x1002CB80u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1004D75C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004D75C; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004D75C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004D75C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_1004D75C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D7A4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D770u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D780u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D790u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[4] + cpu->r[0]; }
  { goto L_1004D7A8; }
L_1004D7A4:
  { cpu->r[7] = ~(0x80000000u); }
L_1004D7A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x60u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D7B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D7C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D7D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004D834; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004D854; }
  { cpu->r[3] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004D854; }
  { cpu->r[1] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[14] = 0x1004D800u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1004D810u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004D818u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[0] = cpu->r[0] + cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004D854; }
  { cpu->r[3] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[3]; }
  { goto L_1004D838; }
L_1004D834:
  { cpu->r[0] = 0x00010000u; }
L_1004D838:
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1004D840u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1004D854u; afo_native_dispatch(cpu, 0x1003B6B0u); }
L_1004D854:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1004F95C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1004F95Cu: goto L_1004F95C;
    case 0x1004F9C0u: goto L_1004F9C0;
    case 0x1004F9E4u: goto L_1004F9E4;
    default: afo_native_bad_jump(cpu, 0x1004F95Cu, _entry); return;
  }
L_1004F95C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000070u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004F978u; afo_native_dispatch(cpu, 0x1003C45Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004FA3C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1004F990u; afo_native_dispatch(cpu, 0x10039A2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004FB64; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[14] = 0x1004F9A0u; afo_native_dispatch(cpu, 0x10038968u); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1004F9B0u + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x1004F9C0u: goto L_1004F9C0; case 0x1004F9E4u: goto L_1004F9E4; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1004FA38; }
L_1004F9C0:
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004F9D0u; afo_native_dispatch(cpu, 0x10038A2Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x1004F9E0u; afo_native_dispatch(cpu, 0x1004FB90u); }
  { goto L_1004FB68; }
L_1004F9E4:
  { cpu->r[2] = 0x00000003u; }
L_1004F9E8:
  { cpu->r[3] = 0x00000003u; }
L_1004F9EC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004F9EC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004F9E8; }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[5] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1004FA20u; afo_native_dispatch(cpu, 0x10038AD4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1004FA34u; afo_native_dispatch(cpu, 0x1004FDF8u); }
  { goto L_1004FB68; }
L_1004FA38:
  { goto L_1004FB64; }
L_1004FA3C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004FA44u; afo_native_dispatch(cpu, 0x1003C45Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004FB64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xB4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x98u)); }
  { cpu->r[14] = 0x1004FA64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004FA64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004FB64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { cpu->r[14] = 0x1004FA88u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004FA88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004FB5C; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
L_1004FAA4:
  { cpu->r[6] = (cpu->r[9] << 3u) - cpu->r[9]; }
  { cpu->r[6] = (cpu->r[6] << 2u); }
  { cpu->r[5] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[5]; }
  { uint32_t _a = (cpu->r[4] + 0xCu); uint32_t _wb = (cpu->r[4] + 0xCu); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[0] = _v; }
  { uint32_t _a = (cpu->r[5] + 0x18u); uint32_t _wb = (cpu->r[5] + 0x18u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[5] = _wb; cpu->r[1] = _v; }
  { cpu->r[14] = 0x1004FAC0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1004FAD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1004FAE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[10])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + 0x14u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004FAA4; }
L_1004FB5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_1004FB68; }
L_1004FB64:
  { cpu->r[0] = 0x00000000u; }
L_1004FB68:
  { cpu->r[13] = cpu->r[13] + 0x00000070u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1004F95C(ArmCpu *cpu) { fn_1004F95C_impl(cpu, 0x1004F95Cu); }
void fn_1004F9C0(ArmCpu *cpu) { fn_1004F95C_impl(cpu, 0x1004F9C0u); }
void fn_1004F9E4(ArmCpu *cpu) { fn_1004F95C_impl(cpu, 0x1004F9E4u); }

void fn_10051880(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051A50(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = 0x0000015Eu; }
L_10051A5C:
  { cpu->r[3] = cpu->r[1] + (cpu->r[1] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 6u) - cpu->r[1]; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 4u); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[1]; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10051A5C; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051D78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10051D84u; afo_native_dispatch(cpu, 0x1005DBCCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051DA0; }
  { cpu->r[0] = 0x00000005u; }
  { cpu->r[14] = 0x10051D9Cu; afo_native_dispatch(cpu, 0x100DC30Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
L_10051DA0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051DB8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051DC0; }
L_10051DB8:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10051DC4; }
L_10051DC0:
  { cpu->r[0] = 0x00000001u; }
L_10051DC4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100520B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x100520C0u; afo_native_dispatch(cpu, 0x1006F6FCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x100520C8u; afo_native_dispatch(cpu, 0x1006F700u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x100520DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100520DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  { cpu->r[14] = 0x100520F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100520F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x80u)); }
  { cpu->r[14] = 0x10052104u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052104u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052150; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10052120u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052120u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[14] = 0x1005212Cu; afo_native_dispatch(cpu, 0x1005DF80u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052148u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052148u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
L_10052150:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005216Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005216Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10052784(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x1005279Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005279Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100527B0; }
  { cpu->r[14] = 0x100527ACu; afo_native_dispatch(cpu, 0x10070C44u); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[0]); }
L_100527B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100527DC; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x100527D0u; afo_native_dispatch(cpu, 0x10070CD4u); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_100527E0; }
L_100527DC:
  { cpu->r[0] = 0x00000000u; }
L_100527E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10052B74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052BA4; }
  { cpu->r[14] = 0x10052B9Cu; afo_native_dispatch(cpu, 0x10070F54u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052BAC; }
L_10052BA4:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10052C90; }
L_10052BAC:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[14] = cpu->r[6] + 0x00000044u; }
  { cpu->r[12] = cpu->r[8]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052BFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x214u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E73B4u; }
  { cpu->r[2] = 0x0000000Eu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10052BF4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052BF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10052C20; }
L_10052BFC:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x214u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10052C08u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x10052C20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052C20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10052C20:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x214u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + 0x41u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10052C40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052C40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x000000FFu; }
  { cpu->r[14] = 0x10052C4Cu; afo_native_dispatch(cpu, 0x10071064u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6] + 0x00000044u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10052C68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052C68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052C88u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052C88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
L_10052C90:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10056558(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100565DC; }
  { cpu->r[14] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x22u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x1Eu), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3B8u)); }
  { cpu->r[14] = 0x100565DCu; afo_native_dispatch(cpu, 0x100DB3B4u); }
L_100565DC:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100566CC(ArmCpu *cpu) {
  { cpu->r[1] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x1005610Cu); return; }
}

static void fn_100566D4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100566D4u: goto L_100566D4;
    case 0x10056A60u: goto L_10056A60;
    case 0x10056A90u: goto L_10056A90;
    case 0x10056AD8u: goto L_10056AD8;
    case 0x10056AF8u: goto L_10056AF8;
    case 0x10056B30u: goto L_10056B30;
    case 0x10056B50u: goto L_10056B50;
    case 0x10056B84u: goto L_10056B84;
    case 0x10056BB8u: goto L_10056BB8;
    case 0x10056C9Cu: goto L_10056C9C;
    case 0x10056CA8u: goto L_10056CA8;
    case 0x10056CC4u: goto L_10056CC4;
    case 0x10056CE4u: goto L_10056CE4;
    case 0x10056D30u: goto L_10056D30;
    case 0x10056D6Cu: goto L_10056D6C;
    case 0x10056D8Cu: goto L_10056D8C;
    case 0x10056DC0u: goto L_10056DC0;
    case 0x10056DF8u: goto L_10056DF8;
    case 0x10056E0Cu: goto L_10056E0C;
    case 0x10056E34u: goto L_10056E34;
    case 0x10056E54u: goto L_10056E54;
    case 0x10056E78u: goto L_10056E78;
    case 0x10056EB0u: goto L_10056EB0;
    case 0x10056EE4u: goto L_10056EE4;
    case 0x10056F3Cu: goto L_10056F3C;
    case 0x10056F6Cu: goto L_10056F6C;
    case 0x10056F9Cu: goto L_10056F9C;
    case 0x10056FC0u: goto L_10056FC0;
    case 0x10056FE4u: goto L_10056FE4;
    case 0x10057004u: goto L_10057004;
    case 0x10057058u: goto L_10057058;
    case 0x100570ACu: goto L_100570AC;
    case 0x100570E0u: goto L_100570E0;
    case 0x10057178u: goto L_10057178;
    case 0x100571A4u: goto L_100571A4;
    case 0x1005721Cu: goto L_1005721C;
    case 0x10057244u: goto L_10057244;
    case 0x1005726Cu: goto L_1005726C;
    case 0x1005733Cu: goto L_1005733C;
    case 0x10057350u: goto L_10057350;
    case 0x10057364u: goto L_10057364;
    case 0x10057378u: goto L_10057378;
    case 0x1005738Cu: goto L_1005738C;
    case 0x100573A0u: goto L_100573A0;
    case 0x100573C8u: goto L_100573C8;
    case 0x100573DCu: goto L_100573DC;
    case 0x100573F0u: goto L_100573F0;
    case 0x10057404u: goto L_10057404;
    case 0x10057418u: goto L_10057418;
    case 0x1005742Cu: goto L_1005742C;
    case 0x10057440u: goto L_10057440;
    case 0x1005745Cu: goto L_1005745C;
    case 0x1005746Cu: goto L_1005746C;
    case 0x10057494u: goto L_10057494;
    case 0x10057524u: goto L_10057524;
    case 0x10057598u: goto L_10057598;
    case 0x10057864u: goto L_10057864;
    case 0x10057904u: goto L_10057904;
    case 0x10057918u: goto L_10057918;
    case 0x10057938u: goto L_10057938;
    case 0x100579DCu: goto L_100579DC;
    case 0x10057ACCu: goto L_10057ACC;
    case 0x10057B00u: goto L_10057B00;
    case 0x10057BA4u: goto L_10057BA4;
    case 0x10057BB8u: goto L_10057BB8;
    case 0x10057BCCu: goto L_10057BCC;
    case 0x10057BE0u: goto L_10057BE0;
    case 0x10057BF4u: goto L_10057BF4;
    case 0x10057C08u: goto L_10057C08;
    case 0x10057C30u: goto L_10057C30;
    case 0x10057C44u: goto L_10057C44;
    case 0x10057C58u: goto L_10057C58;
    case 0x10057C6Cu: goto L_10057C6C;
    case 0x10057C80u: goto L_10057C80;
    case 0x10057C94u: goto L_10057C94;
    case 0x10057CA8u: goto L_10057CA8;
    case 0x10057CDCu: goto L_10057CDC;
    case 0x10057CECu: goto L_10057CEC;
    case 0x10057D48u: goto L_10057D48;
    case 0x10057DC0u: goto L_10057DC0;
    default: afo_native_bad_jump(cpu, 0x100566D4u, _entry); return;
  }
L_100566D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[6] + 0x0000018Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { goto L_10059C5C; }
L_10056704:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x39Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x398u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058560; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x39Cu), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[6] + 0x3A4u), cpu->r[12]); }
  { cpu->r[14] = 0x000003A8u; }
  { cpu->r[3] = cpu->r[14] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005767C; }
  { cpu->r[0] = 0x000003ADu; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[0])); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[0]), (uint8_t)cpu->r[1]); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[3] = 0x00000176u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005767C; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[0]), (uint8_t)cpu->r[12]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[14])); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10056798; }
  { cpu->r[3] = 0x00000394u; }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[3] = cpu->r[14] + 0x00000002u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[1]); }
  { goto L_100567A8; }
L_10056798:
  { cpu->r[2] = 0x000003A8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_100567A8:
  { cpu->r[3] = 0x00000394u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[0] = cpu->r[0] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000392u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x17Cu)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] << 1u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 2u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x6u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x7u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10056808; }
  { cpu->r[3] = 0x000003ACu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100568E0; }
L_10056808:
  { cpu->r[12] = 0x00000390u; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[6] + cpu->r[12])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[12]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = 0x0000016Cu; }
  { cpu->r[2] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10056860; }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[10] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[12]), cpu->r[3]); }
L_10056860:
  { cpu->r[0] = 0x00000392u; }
  { cpu->r[3] = 0x00000390u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000170u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_strh(cpu, (cpu->r[6] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[3] = 0x000003ACu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000394u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_strh(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[3] = 0x000003ACu; }
  { cpu->r[10] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[10]); }
L_100568E0:
  { cpu->r[3] = 0x00000392u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x180u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 3u); }
  { cpu->r[3] = 0x00000394u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { rc_str32(cpu, (cpu->r[6] + 0x38Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[8] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057620; }
L_10056940:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[4] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = 0x000003A8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100569C8; }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10056970u; afo_native_dispatch(cpu, 0x100557B0u); }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { cpu->r[10] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b - 8u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[1] = 0x0000076Eu; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x3u)); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x4u)); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100569BC; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100569C8; }
L_100569BC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100569C8u; afo_native_dispatch(cpu, 0x1005599Cu); }
L_100569C8:
  { cpu->r[2] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10056BF4; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[2] = cpu->r[3] - 0x00000010u; }
  { cpu->r[3] = cpu->r[2] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10056A20; }
  { cpu->r[1] = 0x0000074Cu; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10056AB8; }
  { cpu->r[3] = 0x00000040u; }
  { goto L_10056AB4; }
L_10056A20:
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[3] = cpu->r[3] - 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10056A3Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10056A60u: goto L_10056A60; case 0x10056A90u: goto L_10056A90; case 0x10056AD8u: goto L_10056AD8; case 0x10056AF8u: goto L_10056AF8; case 0x10056B30u: goto L_10056B30; case 0x10056B50u: goto L_10056B50; case 0x10056B84u: goto L_10056B84; case 0x10056BB8u: goto L_10056BB8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10056BF4; }
L_10056A60:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10056AB8; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { goto L_10056AB4; }
L_10056A90:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10056AB8; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
L_10056AB4:
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
L_10056AB8:
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10056BF4; }
L_10056AD8:
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000799u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10056BF4; }
L_10056AF8:
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10056BF4; }
  { cpu->r[2] = 0x0000079Au; }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x00000798u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10056BF4; }
L_10056B30:
  { cpu->r[2] = 0x00000769u; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10056BF4; }
L_10056B50:
  { cpu->r[1] = 0x00000769u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10056BF4; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10056BF4; }
L_10056B84:
  { cpu->r[1] = 0x00000769u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000FEu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10056BF4; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10056BF4; }
L_10056BB8:
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000772u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = (cpu->r[3] << 4u); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000061u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10056BF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x790u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x788u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x794u), cpu->r[3]); }
L_10056BF4:
  { cpu->r[3] = 0x0000076Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000021u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10056C08u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10056C9Cu: goto L_10056C9C; case 0x10056CA8u: goto L_10056CA8; case 0x10056CC4u: goto L_10056CC4; case 0x10056CE4u: goto L_10056CE4; case 0x10056D30u: goto L_10056D30; case 0x10056D6Cu: goto L_10056D6C; case 0x10056D8Cu: goto L_10056D8C; case 0x10056DC0u: goto L_10056DC0; case 0x10056DF8u: goto L_10056DF8; case 0x10056E0Cu: goto L_10056E0C; case 0x10056E34u: goto L_10056E34; case 0x10056E54u: goto L_10056E54; case 0x10056E78u: goto L_10056E78; case 0x10056EB0u: goto L_10056EB0; case 0x10056EE4u: goto L_10056EE4; case 0x100570E0u: goto L_100570E0; case 0x10057178u: goto L_10057178; case 0x100571A4u: goto L_100571A4; case 0x1005721Cu: goto L_1005721C; case 0x10057244u: goto L_10057244; case 0x1005726Cu: goto L_1005726C; case 0x10057494u: goto L_10057494; case 0x10057524u: goto L_10057524; case 0x10057598u: goto L_10057598; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10057598; }
L_10056C9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x794u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x788u), cpu->r[3]); }
  { goto L_10057598; }
L_10056CA8:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[2] = 0x00000770u; }
  { goto L_10057258; }
L_10056CC4:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[2] = 0x00000771u; }
  { goto L_10057258; }
L_10056CE4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000772u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000061u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x790u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78Cu)); }
  { goto L_10057590; }
L_10056D30:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x0000079Au; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = (cpu->r[3] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 1u, 4u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000799u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10056DA4; }
L_10056D6C:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[2] = 0x00000773u; }
  { goto L_10057258; }
L_10056D8C:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000773u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_10056DA4:
  { cpu->r[2] = 0x00000798u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_10056DC0:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000079Eu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 1u, 4u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000079Du; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057598; }
L_10056DF8:
  { cpu->r[3] = 0x00000769u; }
  { cpu->r[2] = 0x0000076Fu; }
  { goto L_100574F4; }
L_10056E0C:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = (cpu->r[2] << 20u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10057598; }
  { cpu->r[3] = 0x00000730u; }
  { goto L_10057514; }
L_10056E34:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[2] = 0x00000773u; }
  { goto L_10057258; }
L_10056E54:
  { cpu->r[1] = 0x000003ACu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057598; }
  { cpu->r[3] = 0x00000394u; }
  { cpu->r[7] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[7]); }
  { cpu->r[2] = 0x00000390u; }
  { goto L_10056EC4; }
L_10056E78:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { goto L_100574F4; }
L_10056EB0:
  { cpu->r[1] = 0x000003ACu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057598; }
  { cpu->r[2] = 0x00000394u; }
L_10056EC4:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_10056EE4:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Du, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10056F00u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10056F3Cu: goto L_10056F3C; case 0x10056F6Cu: goto L_10056F6C; case 0x10056F9Cu: goto L_10056F9C; case 0x10056FC0u: goto L_10056FC0; case 0x10056FE4u: goto L_10056FE4; case 0x10057004u: goto L_10057004; case 0x10057058u: goto L_10057058; case 0x100570ACu: goto L_100570AC; case 0x10057598u: goto L_10057598; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100570D4; }
L_10056F3C:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000774u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x00000774u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 2u); }
  { goto L_10057590; }
L_10056F6C:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000774u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x00000774u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { goto L_10057590; }
L_10056F9C:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[3] & 0x0000000Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = 0x0000079Cu; }
  if (rc_cond(cpu->cpsr, 9u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057598; }
L_10056FC0:
  { cpu->r[2] = 0x00000732u; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_10056FE4:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[3] & 0x0000000Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = 0x000007A0u; }
  if (rc_cond(cpu->cpsr, 9u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057598; }
L_10057004:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000776u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1005703C; }
  { cpu->r[3] = 0x00000776u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[2]); }
L_1005703C:
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { goto L_100574F4; }
L_10057058:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000777u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10057090; }
  { cpu->r[3] = 0x00000777u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[2]); }
L_10057090:
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { goto L_100574F4; }
L_100570AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A8u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057598; }
  { cpu->r[2] = 0x000003A9u; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_100570D4:
  { goto L_10057598; }
L_100570E0:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10057120; }
  { cpu->r[3] = 0x00000176u; }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[1] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x000003ABu; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057598; }
L_10057120:
  { cpu->r[2] = 0x00000178u; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_strh(cpu, (cpu->r[6] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + cpu->r[2]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10057144u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1005714Cu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x40A00000u; }
  { cpu->r[14] = 0x10057154u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x3A0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10057164u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[14] = 0x10057168u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x398u), cpu->r[0]); }
  { goto L_10057598; }
L_10057178:
  { cpu->r[2] = 0x0000017Au; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_100571A4:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000778u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = 0x0000017Au; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100571E4; }
  { cpu->r[3] = 0x00000778u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = (cpu->r[2] >> 4u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 1u); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[1]), (uint8_t)cpu->r[3]); }
L_100571E4:
  { cpu->r[1] = 0x0000017Au; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10057598; }
  { cpu->r[3] = 0x00000778u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 1u); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_1005721C:
  { cpu->r[1] = 0x00000736u; }
  { cpu->r[2] = 0x0000075Eu; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[3]); }
  { goto L_10057598; }
L_10057244:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[2] = 0x0000077Eu; }
L_10057258:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10057598; }
L_1005726C:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 1u, 4u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000779u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000077Au; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x0000077Au; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005747C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x780u)); }
  { cpu->r[14] = 0x100572ACu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005747C; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100572C8u; afo_native_dispatch(cpu, 0x10055C1Cu); }
  { cpu->r[3] = 0x00000779u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005747C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x780u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005747C; }
  { cpu->r[3] = cpu->r[2] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100572F4u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1005733Cu: goto L_1005733C; case 0x10057350u: goto L_10057350; case 0x10057364u: goto L_10057364; case 0x10057378u: goto L_10057378; case 0x1005738Cu: goto L_1005738C; case 0x100573A0u: goto L_100573A0; case 0x100573C8u: goto L_100573C8; case 0x100573DCu: goto L_100573DC; case 0x100573F0u: goto L_100573F0; case 0x10057404u: goto L_10057404; case 0x10057418u: goto L_10057418; case 0x1005742Cu: goto L_1005742C; case 0x10057440u: goto L_10057440; case 0x1005745Cu: goto L_1005745C; case 0x1005746Cu: goto L_1005746C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1005746C; }
L_1005733C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { goto L_10057468; }
L_10057350:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000002u; }
  { goto L_10057468; }
L_10057364:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000004u; }
  { goto L_10057468; }
L_10057378:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000008u; }
  { goto L_10057468; }
L_1005738C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000010u; }
  { goto L_10057468; }
L_100573A0:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 9u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_1005746C; }
L_100573C8:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { goto L_10057468; }
L_100573DC:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { goto L_10057468; }
L_100573F0:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { goto L_10057468; }
L_10057404:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { goto L_10057468; }
L_10057418:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { goto L_10057468; }
L_1005742C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000010u; }
  { goto L_10057468; }
L_10057440:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { goto L_10057468; }
L_1005745C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
L_10057468:
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_1005746C:
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_1005747C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x780u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x780u), cpu->r[3]); }
  { goto L_10057598; }
L_10057494:
  { cpu->r[1] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x0000077Bu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = 0x0000077Bu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057598; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[5])); }
  { cpu->r[1] = cpu->r[1] & 0x0000000Fu; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] >> 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x784u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x100574D4u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[5])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10057510; }
  { cpu->r[3] = 0x0000074Cu; }
  { cpu->r[2] = 0x0000074Du; }
L_100574F4:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057598; }
L_10057510:
  { cpu->r[3] = 0x0000074Cu; }
L_10057514:
  { cpu->r[10] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[10]); }
  { goto L_10057598; }
L_10057524:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057548; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057568; }
  { goto L_10057598; }
L_10057548:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057580; }
  { cpu->r[3] = 0x0000077Cu; }
  { goto L_1005757C; }
L_10057568:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057580; }
  { cpu->r[3] = 0x0000077Du; }
L_1005757C:
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_10057580:
  { cpu->r[3] = 0x0000077Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
L_10057590:
  { rc_str32(cpu, (cpu->r[4] + 0x788u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x794u), cpu->r[3]); }
L_10057598:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100575A4u; afo_native_dispatch(cpu, 0x10055EE8u); }
  { cpu->r[3] = 0x0000076Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000014u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100575C0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000061u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057600; }
L_100575C0:
  { cpu->r[2] = 0x0000076Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057600; }
  { cpu->r[1] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[1]); }
  { cpu->r[3] = 0x00000734u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000738u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[1]); }
  { cpu->r[3] = 0x00000734u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000074Cu; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_10057600:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10056940; }
L_10057620:
  { cpu->r[1] = 0x000003A9u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057FA4; }
  { cpu->r[3] = 0x000003A8u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[9] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[1]), (uint8_t)cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { cpu->r[2] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057FA4; }
L_1005767C:
  { cpu->r[3] = 0x00000176u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057FA4; }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[8] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057FA4; }
L_100576B0:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[5] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100577D0; }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005772C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100576FC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057708; }
  { goto L_100577D0; }
L_100576FC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057760; }
  { goto L_100577D0; }
L_10057708:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { goto L_10057744; }
L_1005772C:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
L_10057744:
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x0000074Du; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_100577D0; }
L_10057760:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100577D0; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x790u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1005779C; }
  { cpu->r[3] = 0x00000772u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100577C8; }
  { goto L_100577C4; }
L_1005779C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x790u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100577C8; }
  { cpu->r[3] = 0x00000772u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] - (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100577C8; }
L_100577C4:
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[1]); }
L_100577C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x794u), cpu->r[3]); }
L_100577D0:
  { cpu->r[3] = 0x0000076Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Du, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100577E4u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10057864u: goto L_10057864; case 0x10057904u: goto L_10057904; case 0x10057918u: goto L_10057918; case 0x10057938u: goto L_10057938; case 0x100579DCu: goto L_100579DC; case 0x10057ACCu: goto L_10057ACC; case 0x10057B00u: goto L_10057B00; case 0x10057D48u: goto L_10057D48; case 0x10057DC0u: goto L_10057DC0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10057DC0; }
L_10057864:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057DC0; }
  { cpu->r[3] = 0x000003ADu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = 0xAAAAAAABu; }
  { rc_mull(cpu, 0, 0, 0, 3u, 10u, 2u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100578D0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100578B8; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100578C4; }
  { goto L_10057DC0; }
L_100578B8:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100578E4; }
  { goto L_10057DC0; }
L_100578C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x794u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { goto L_10057DC0; }
L_100578D0:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[2] = (cpu->r[2] >> 4u); }
  { goto L_100578F0; }
L_100578E4:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
L_100578F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x794u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 6u); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { goto L_10057DC0; }
L_10057904:
  { cpu->r[3] = 0x00000770u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 2u); }
  { goto L_10057928; }
L_10057918:
  { cpu->r[3] = 0x00000771u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
L_10057928:
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x794u), cpu->r[3]); }
  { goto L_10057DC0; }
L_10057938:
  { cpu->r[3] = 0x000007A0u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = cpu->r[6] + 0x0000020Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057968; }
  { cpu->r[3] = 0x000007A0u; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = cpu->r[6] + 0x0000030Cu; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
L_10057968:
  { cpu->r[12] = 0x0000074Cu; }
  { cpu->r[0] = 0x0000074Du; }
  { cpu->r[9] = 0x00000790u; }
  { cpu->r[9] = cpu->r[9] + 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[9])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x0000079Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[2] = _r; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 6u)); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[12]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[9])); }
  { cpu->r[2] = 0x0000079Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] & 0x0000003Fu; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[9]), (uint8_t)cpu->r[3]); }
  { goto L_10057DC0; }
L_100579DC:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057A54; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10057A04; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057A10; }
  { goto L_10057DC0; }
L_10057A04:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057A98; }
  { goto L_10057DC0; }
L_10057A10:
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x0000000Fu; cpu->r[1] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057DC0; }
  { cpu->r[3] = 0x000003ADu; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[14] = 0x10057A2Cu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x000000FFu, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057DC0; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10057A48u; afo_native_dispatch(cpu, 0x10055C1Cu); }
  { goto L_10057DC0; }
L_10057A54:
  { cpu->r[2] = 0x000003ADu; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057DC0; }
  { cpu->r[3] = 0x0000074Cu; }
  { cpu->r[7] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[7]); }
  { cpu->r[3] = 0x0000074Du; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[7]); }
  { goto L_10057DC0; }
L_10057A98:
  { cpu->r[2] = 0x000003ADu; }
  { cpu->r[3] = 0x0000076Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057DC0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10057AC0u; afo_native_dispatch(cpu, 0x1005599Cu); }
  { goto L_10057DC0; }
L_10057ACC:
  { cpu->r[0] = 0x00000769u; }
  { cpu->r[1] = 0x0000077Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[0])); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] >> 4u); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[0]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[0]), (uint8_t)cpu->r[2]); }
  { goto L_10057DC0; }
L_10057B00:
  { cpu->r[3] = 0x0000077Au; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057D30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x780u)); }
  { cpu->r[14] = 0x10057B18u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057D30; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10057B34u; afo_native_dispatch(cpu, 0x10055C1Cu); }
  { cpu->r[3] = 0x00000779u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057D30; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x780u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057D30; }
  { cpu->r[3] = cpu->r[2] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10057B60u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10057BA4u: goto L_10057BA4; case 0x10057BB8u: goto L_10057BB8; case 0x10057BCCu: goto L_10057BCC; case 0x10057BE0u: goto L_10057BE0; case 0x10057BF4u: goto L_10057BF4; case 0x10057C08u: goto L_10057C08; case 0x10057C30u: goto L_10057C30; case 0x10057C44u: goto L_10057C44; case 0x10057C58u: goto L_10057C58; case 0x10057C6Cu: goto L_10057C6C; case 0x10057C80u: goto L_10057C80; case 0x10057C94u: goto L_10057C94; case 0x10057CA8u: goto L_10057CA8; case 0x10057CDCu: goto L_10057CDC; case 0x10057CECu: goto L_10057CEC; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10057CEC; }
L_10057BA4:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { goto L_10057CE8; }
L_10057BB8:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000002u; }
  { goto L_10057CE8; }
L_10057BCC:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000004u; }
  { goto L_10057CE8; }
L_10057BE0:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000008u; }
  { goto L_10057CE8; }
L_10057BF4:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] - 0x00000010u; }
  { goto L_10057CE8; }
L_10057C08:
  { cpu->r[4] = 0x0000074Cu; }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[14] = 0x10057C14u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10057C1Cu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x40400000u; }
  { cpu->r[14] = 0x10057C24u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { goto L_10057CC4; }
L_10057C30:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { goto L_10057CE8; }
L_10057C44:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { goto L_10057CE8; }
L_10057C58:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { goto L_10057CE8; }
L_10057C6C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { goto L_10057CE8; }
L_10057C80:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { goto L_10057CE8; }
L_10057C94:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000010u; }
  { goto L_10057CE8; }
L_10057CA8:
  { cpu->r[4] = 0x0000074Cu; }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[14] = 0x10057CB4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x40400000u; }
  { cpu->r[14] = 0x10057CBCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = 0x3F000000u; }
  { cpu->r[14] = 0x10057CC4u; afo_native_dispatch(cpu, 0x100D47BCu); }
L_10057CC4:
  { cpu->r[14] = 0x10057CC8u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[4]), (uint8_t)cpu->r[0]); }
  { goto L_10057CEC; }
L_10057CDC:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
L_10057CE8:
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_10057CEC:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10057D0C; }
  { cpu->r[3] = 0x00000040u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10057D20; }
L_10057D0C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[9]); }
L_10057D20:
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_10057D30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x780u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x780u), cpu->r[3]); }
  { goto L_10057DC0; }
L_10057D48:
  { cpu->r[4] = 0x0000077Bu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057DB4; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[1] = cpu->r[1] & 0x0000000Fu; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] >> 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x784u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x10057D70u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10057DA8; }
  { cpu->r[3] = 0x0000074Cu; }
  { cpu->r[2] = 0x0000074Du; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { goto L_10057DB4; }
L_10057DA8:
  { cpu->r[3] = 0x0000074Cu; }
  { cpu->r[10] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[10]); }
L_10057DB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x784u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x784u), cpu->r[3]); }
L_10057DC0:
  { cpu->r[3] = 0x0000076Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057E4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057E4C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x790u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10057E18; }
  { cpu->r[3] = 0x00000772u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10057E44; }
  { goto L_10057E40; }
L_10057E18:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x790u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10057E44; }
  { cpu->r[3] = 0x00000772u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] - (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10057E44; }
L_10057E40:
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[1]); }
L_10057E44:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x794u), cpu->r[3]); }
L_10057E4C:
  { cpu->r[3] = 0x0000076Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057E68; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10057ECC; }
L_10057E68:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = 0x00000773u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] >> 4u); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = 0x00000773u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[2] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[7]); }
  { cpu->r[3] = 0x0000074Du; }
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_10057ECC:
  { cpu->r[3] = 0x00000798u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057F84; }
  { cpu->r[3] = 0x0000079Cu; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10057F14; }
  { cpu->r[10] = cpu->r[6] + 0x0000020Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { goto L_10057F2C; }
L_10057F14:
  { cpu->r[3] = 0x0000079Cu; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = cpu->r[6] + 0x0000030Cu; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
L_10057F2C:
  { cpu->r[10] = 0x00000790u; }
  { cpu->r[10] = cpu->r[10] + 0x0000000Bu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x0000079Au; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x794u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 7u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x788u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[2] = 0x00000799u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] & 0x0000003Fu; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[10]), (uint8_t)cpu->r[3]); }
L_10057F84:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100576B0; }
L_10057FA4:
  { cpu->r[9] = 0x00000172u; }
  { cpu->r[10] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[8] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058560; }
  { cpu->r[5] = cpu->r[8]; }
  { cpu->r[7] = cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[9] = cpu->r[6] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
L_10057FD4:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[4] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = 0x0000071Cu; }
  { cpu->r[2] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058540; }
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058540; }
  { cpu->r[3] = (cpu->r[1] << 3u) - cpu->r[1]; }
  { cpu->r[3] = (cpu->r[3] << 6u) - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x184u)); }
  { cpu->r[14] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x750u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x754u), cpu->r[3]); }
  { cpu->r[3] = 0x00000734u; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058244; }
  { cpu->r[12] = 0x00000736u; }
  { cpu->r[0] = 0x0000057Cu; }
  { cpu->r[3] = cpu->r[4] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10058098; }
  { cpu->r[10] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[0] = cpu->r[9] | (cpu->r[0] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[12]), cpu->r[0]); }
  { cpu->r[3] = 0x00000738u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
L_10058098:
  { cpu->r[0] = 0x00000736u; }
  { cpu->r[12] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[3] = cpu->r[14] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x740u), cpu->r[3]); }
  { cpu->r[3] = 0x00000734u; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058104; }
  { cpu->r[1] = 0x0000073Eu; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058104; }
  { cpu->r[3] = 0x0000076Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000738u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_10058104:
  { cpu->r[3] = 0x0000057Cu; }
  { cpu->r[2] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058134; }
  { cpu->r[1] = 0x00000736u; }
  { cpu->r[3] = 0x00000738u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[3]); }
L_10058134:
  { cpu->r[3] = 0x00000734u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100581D4; }
  { cpu->r[3] = 0x00000738u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058208; }
  { cpu->r[12] = 0x00000736u; }
  { cpu->r[0] = 0x0000073Cu; }
  { cpu->r[3] = cpu->r[4] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058208; }
  { cpu->r[3] = 0x0000073Au; }
  { cpu->r[10] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[12]), cpu->r[3]); }
  { goto L_10058208; }
L_100581D4:
  { cpu->r[3] = 0x00000736u; }
  { cpu->r[0] = 0x0000057Cu; }
  { cpu->r[2] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000738u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
L_10058208:
  { cpu->r[3] = 0x0000076Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005824C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x744u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x748u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x748u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x748u), cpu->r[5]); }
  { goto L_1005824C; }
L_10058244:
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x740u), cpu->r[3]); }
L_1005824C:
  { cpu->r[3] = 0x0000075Cu; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058410; }
  { cpu->r[12] = 0x0000075Eu; }
  { cpu->r[0] = 0x000006D2u; }
  { cpu->r[3] = cpu->r[4] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100582A8; }
  { cpu->r[10] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[0] = cpu->r[9] | (cpu->r[0] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[12]), cpu->r[0]); }
  { cpu->r[3] = 0x00000760u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
L_100582A8:
  { cpu->r[1] = 0x00000768u; }
  { cpu->r[0] = 0x0000075Eu; }
  { cpu->r[12] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[14] + 0x00000580u; }
  { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x0000075Cu; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005831C; }
  { cpu->r[1] = 0x00000766u; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005831C; }
  { cpu->r[3] = 0x0000076Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000760u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
L_1005831C:
  { cpu->r[3] = 0x000006D2u; }
  { cpu->r[2] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005834C; }
  { cpu->r[1] = 0x0000075Eu; }
  { cpu->r[3] = 0x00000760u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[3]); }
L_1005834C:
  { cpu->r[3] = 0x0000075Cu; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100583D0; }
  { cpu->r[14] = 0x00000760u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[14])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005841C; }
  { cpu->r[12] = 0x0000075Eu; }
  { cpu->r[0] = cpu->r[14] + 0x00000004u; }
  { cpu->r[3] = cpu->r[4] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005841C; }
  { cpu->r[3] = cpu->r[14] + 0x00000002u; }
  { cpu->r[10] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[12]), cpu->r[3]); }
  { goto L_1005841C; }
L_100583D0:
  { cpu->r[3] = 0x0000075Eu; }
  { cpu->r[0] = 0x000006D2u; }
  { cpu->r[2] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000760u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { goto L_1005841C; }
L_10058410:
  { cpu->r[2] = 0x00000768u; }
  { cpu->r[3] = 0x00000020u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_1005841C:
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x0000074Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = 0x0000074Cu; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = 0x0000017Au; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[3])); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[0] = (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 3u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x740u)); }
  { cpu->r[14] = 0x10058464u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x748u)); }
  { cpu->r[14] = 0x1005846Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x750u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x754u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x3B4u)); }
  { cpu->r[14] = 0x10058480u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x758u), cpu->r[0]); }
  { cpu->r[0] = 0x0000076Au; }
  { cpu->r[3] = 0x00000768u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = cpu->r[1] - 0x00000020u; }
  { cpu->r[3] = 0x00000769u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000080u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100584D0; }
  { cpu->r[3] = 0x00000100u - cpu->r[2]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_100584E0; }
L_100584D0:
  { cpu->r[3] = 0x00000769u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
L_100584E0:
  { rc_strh(cpu, (cpu->r[4] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[1] = 0x0000076Au; }
  { cpu->r[3] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10058518; }
  { cpu->r[10] = 0x000000FFu; }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[10]); }
  { goto L_1005852C; }
L_10058518:
  { cpu->r[2] = 0x0000076Au; }
  { cpu->r[3] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000080u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[5]); }
L_1005852C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x788u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x1005853Cu; afo_native_dispatch(cpu, 0x10055730u); }
  { rc_str32(cpu, (cpu->r[4] + 0x720u), cpu->r[0]); }
L_10058540:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[7])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10057FD4; }
L_10058560:
  { cpu->r[10] = cpu->r[6] + 0x00000398u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[7] - cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005858C; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { goto L_10058590; }
L_1005858C:
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
L_10058590:
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[1] | (cpu->r[3] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059118; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058BA4; }
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059C48; }
L_100585D0:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[9]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058AB4; }
L_100585EC:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[12] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[7] = 0x00000730u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058AA4; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[9] = (cpu->r[14] << 20u); }
  { cpu->r[9] = (cpu->r[9] >> 20u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00000710u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058874; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100586CC; }
  { cpu->r[2] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005869C; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_100586A0; }
L_1005869C:
  { cpu->r[4] = 0x00000000u; }
L_100586A0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[10]), (uint8_t)cpu->r[7]); }
  { goto L_10058A38; }
L_100586CC:
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058778; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[14] - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058A38; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
  { goto L_10058A38; }
L_10058778:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058A38; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[14]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058830; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058A38; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10058864; }
L_10058830:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10058A38; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10058864:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
  { goto L_10058A38; }
L_10058874:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100588E4; }
  { cpu->r[2] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100588B4; }
  { cpu->r[4] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { goto L_100588B8; }
L_100588B4:
  { cpu->r[4] = 0x00000000u; }
L_100588B8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[9]), (uint8_t)cpu->r[10]); }
  { goto L_10058A30; }
L_100588E4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058964; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058A30; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_10058A2C; }
L_10058964:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058A30; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[1] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100589F4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058A30; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10058A28; }
L_100589F4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10058A30; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10058A28:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_10058A2C:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_10058A30:
  { cpu->r[5] = (cpu->r[5] << 8u); }
  { cpu->r[4] = (cpu->r[4] << 8u); }
L_10058A38:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = 0x00001000u - cpu->r[7]; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = cpu->r[7]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x754u)); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x0000076Au; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[3] = 0x000000FFu - cpu->r[2]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = cpu->r[10] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = cpu->r[12] + 0x00000354u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = cpu->r[7] + 0x00000400u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[12] + 0x754u), cpu->r[3]); }
L_10058AA4:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100585EC; }
L_10058AB4:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[10], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058AD8; }
  { cpu->r[7] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { goto L_10058AEC; }
L_10058AD8:
  { cpu->r[3] = 0x00007FFFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10058AEC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[10], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058B0C; }
  { cpu->r[7] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { goto L_10058B20; }
L_10058B0C:
  { cpu->r[3] = 0x00007FFFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
L_10058B20:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = (cpu->r[10] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[9] ^ cpu->r[2]; }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[10] ^ cpu->r[2]; }
  { rc_strh(cpu, (cpu->r[0] + 0x2u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[6] + 0x3A4u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100585D0; }
  { goto L_10059C48; }
L_10058BA4:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059C48; }
L_10058BB8:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[9]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059070; }
L_10058BD0:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[12] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[7] = 0x00000730u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059060; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[9] = (cpu->r[14] << 20u); }
  { cpu->r[9] = (cpu->r[9] >> 20u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00000710u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10058E54; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058CAC; }
  { cpu->r[2] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058C7C; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_10058C80; }
L_10058C7C:
  { cpu->r[4] = 0x00000000u; }
L_10058C80:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[10]), (uint8_t)cpu->r[7]); }
  { goto L_10059018; }
L_10058CAC:
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058D58; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[14] - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059018; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
  { goto L_10059018; }
L_10058D58:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059018; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[14]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058E10; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059018; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10058E44; }
L_10058E10:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059018; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10058E44:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
  { goto L_10059018; }
L_10058E54:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058EC4; }
  { cpu->r[2] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10058E94; }
  { cpu->r[4] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { goto L_10058E98; }
L_10058E94:
  { cpu->r[4] = 0x00000000u; }
L_10058E98:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[9]), (uint8_t)cpu->r[10]); }
  { goto L_10059010; }
L_10058EC4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058F44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059010; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_1005900C; }
L_10058F44:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059010; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[1] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10058FD4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059010; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10059008; }
L_10058FD4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059010; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10059008:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_1005900C:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_10059010:
  { cpu->r[5] = (cpu->r[5] << 8u); }
  { cpu->r[4] = (cpu->r[4] << 8u); }
L_10059018:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = 0x00001000u - cpu->r[7]; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = cpu->r[7]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x754u)); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = cpu->r[12] + 0x00000354u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = cpu->r[10] + 0x00000400u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[12] + 0x754u), cpu->r[3]); }
L_10059060:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10058BD0; }
L_10059070:
  { cpu->r[3] = 0x00007FFFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059090; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_100590A8; }
L_10059090:
  { cpu->r[3] = 0xFFFF8000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[7] = cpu->r[10]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_100590A8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = (cpu->r[9] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[10] ^ cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[6] + 0x3A4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10058BB8; }
  { goto L_10059C48; }
L_10059118:
  { cpu->r[7] = arm_r8(cpu, (cpu->r[6] + 0xDu)); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100596EC; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059C48; }
L_10059138:
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[8] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059618; }
L_10059154:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[12] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[10] = 0x00000730u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[10])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059608; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[7] = (cpu->r[14] << 20u); }
  { cpu->r[7] = (cpu->r[7] >> 20u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00000710u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100593DC; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059230; }
  { cpu->r[2] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059200; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_10059204; }
L_10059200:
  { cpu->r[4] = 0x00000000u; }
L_10059204:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[9]), (uint8_t)cpu->r[10]); }
  { goto L_100593CC; }
L_10059230:
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100592D8; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[14] - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100593CC; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_100593C8; }
L_100592D8:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100593CC; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[14]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059390; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100593CC; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_100593C4; }
L_10059390:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100593CC; }
  { cpu->r[3] = 0x00000733u; }
  { cpu->r[7] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[3]), (uint8_t)cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_100593C4:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_100593C8:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_100593CC:
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 8u)); }
  { goto L_10059598; }
L_100593DC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005944C; }
  { cpu->r[2] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005941C; }
  { cpu->r[4] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { goto L_10059420; }
L_1005941C:
  { cpu->r[4] = 0x00000000u; }
L_10059420:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[9]), (uint8_t)cpu->r[10]); }
  { goto L_10059598; }
L_1005944C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100594CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059598; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_10059594; }
L_100594CC:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059598; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[1] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005955C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059598; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10059590; }
L_1005955C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059598; }
  { cpu->r[3] = 0x00000733u; }
  { cpu->r[7] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[3]), (uint8_t)cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10059590:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_10059594:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_10059598:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = 0x00001000u - cpu->r[9]; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = cpu->r[9]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x754u)); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 8u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { cpu->r[3] = 0x0000076Au; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[3] = 0x000000FFu - cpu->r[2]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[9] = cpu->r[12] + 0x00000354u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[9] = cpu->r[9] + 0x00000400u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + cpu->r[9]; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[12] + 0x754u), cpu->r[3]); }
L_10059608:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10059154; }
L_10059618:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059638; }
  { cpu->r[9] = ~(0x0000007Fu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { goto L_10059648; }
L_10059638:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_10059648:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005966C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
L_1005966C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = (cpu->r[7] << 1u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[9] ^ cpu->r[2]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[10] + cpu->r[1]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[7] ^ cpu->r[2]; }
  { arm_w8(cpu, (cpu->r[1] + 0x1u), (uint8_t)cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[6] + 0x3A4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10059138; }
  { goto L_10059C48; }
L_100596EC:
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059C48; }
L_10059700:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[8] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059BB8; }
L_10059718:
  { cpu->r[3] = (cpu->r[8] << 4u) - cpu->r[8]; }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x188u)); }
  { cpu->r[12] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[9] = 0x00000730u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[9])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059BA8; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[10] = (cpu->r[14] << 20u); }
  { cpu->r[10] = (cpu->r[10] >> 20u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00000710u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100599A0; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100597F4; }
  { cpu->r[2] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100597C4; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_100597C8; }
L_100597C4:
  { cpu->r[4] = 0x00000000u; }
L_100597C8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[7]), (uint8_t)cpu->r[9]); }
  { goto L_10059990; }
L_100597F4:
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005989C; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[14] - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059990; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_1005998C; }
L_1005989C:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059990; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[14] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[5] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[14] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[14]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059954; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059990; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10059988; }
L_10059954:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059990; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10059988:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_1005998C:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_10059990:
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 8u)); }
  { goto L_10059B5C; }
L_100599A0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059A10; }
  { cpu->r[2] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100599E0; }
  { cpu->r[4] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { goto L_100599E4; }
L_100599E0:
  { cpu->r[4] = 0x00000000u; }
L_100599E4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 12u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[10]), (uint8_t)cpu->r[7]); }
  { goto L_10059B5C; }
L_10059A10:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[0] = cpu->r[2] + 0x00001000u; }
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059A90; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059B5C; }
  { cpu->r[3] = cpu->r[2] - 0x00001000u; }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_10059B58; }
L_10059A90:
  { cpu->r[3] = 0x00000724u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059B5C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[5] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[1] + 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[0] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = (cpu->r[2] << 1u) - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[4] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 12u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000733u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[12] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10059B20; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10059B5C; }
  { cpu->r[3] = ~(0x00000000u); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - 0x00001000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x72Cu)); }
  { goto L_10059B54; }
L_10059B20:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x720u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 12u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], ((uint32_t)((int32_t)cpu->r[2] >> 12u)), 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059B5C; }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x728u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
L_10059B54:
  { cpu->r[3] = (cpu->r[2] << 1u) - cpu->r[3]; }
L_10059B58:
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
L_10059B5C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = 0x00001000u - cpu->r[9]; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = cpu->r[9]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 12u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x754u)); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = cpu->r[12] + 0x00000354u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = cpu->r[7] + 0x00000400u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[12] + 0x754u), cpu->r[3]); }
L_10059BA8:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10059718; }
L_10059BB8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10059BD4; }
  { cpu->r[7] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { goto L_10059BE4; }
L_10059BD4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[9], 0x00000081u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[9] = ~(0x0000007Fu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10059BE4:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[10] ^ cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[9]), (uint8_t)cpu->r[3]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[6] + 0x3A4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10059700; }
L_10059C48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x39Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x39Cu), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
L_10059C5C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10056704; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3B0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x3B0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100566D4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100566D4u); }
void fn_10056A60(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056A60u); }
void fn_10056A90(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056A90u); }
void fn_10056AD8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056AD8u); }
void fn_10056AF8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056AF8u); }
void fn_10056B30(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056B30u); }
void fn_10056B50(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056B50u); }
void fn_10056B84(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056B84u); }
void fn_10056BB8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056BB8u); }
void fn_10056C9C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056C9Cu); }
void fn_10056CA8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056CA8u); }
void fn_10056CC4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056CC4u); }
void fn_10056CE4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056CE4u); }
void fn_10056D30(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056D30u); }
void fn_10056D6C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056D6Cu); }
void fn_10056D8C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056D8Cu); }
void fn_10056DC0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056DC0u); }
void fn_10056DF8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056DF8u); }
void fn_10056E0C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056E0Cu); }
void fn_10056E34(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056E34u); }
void fn_10056E54(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056E54u); }
void fn_10056E78(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056E78u); }
void fn_10056EB0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056EB0u); }
void fn_10056EE4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056EE4u); }
void fn_10056F3C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056F3Cu); }
void fn_10056F6C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056F6Cu); }
void fn_10056F9C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056F9Cu); }
void fn_10056FC0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056FC0u); }
void fn_10056FE4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10056FE4u); }
void fn_10057004(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057004u); }
void fn_10057058(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057058u); }
void fn_100570AC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100570ACu); }
void fn_100570E0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100570E0u); }
void fn_10057178(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057178u); }
void fn_100571A4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100571A4u); }
void fn_1005721C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005721Cu); }
void fn_10057244(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057244u); }
void fn_1005726C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005726Cu); }
void fn_1005733C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005733Cu); }
void fn_10057350(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057350u); }
void fn_10057364(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057364u); }
void fn_10057378(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057378u); }
void fn_1005738C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005738Cu); }
void fn_100573A0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100573A0u); }
void fn_100573C8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100573C8u); }
void fn_100573DC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100573DCu); }
void fn_100573F0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100573F0u); }
void fn_10057404(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057404u); }
void fn_10057418(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057418u); }
void fn_1005742C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005742Cu); }
void fn_10057440(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057440u); }
void fn_1005745C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005745Cu); }
void fn_1005746C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x1005746Cu); }
void fn_10057494(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057494u); }
void fn_10057524(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057524u); }
void fn_10057598(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057598u); }
void fn_10057864(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057864u); }
void fn_10057904(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057904u); }
void fn_10057918(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057918u); }
void fn_10057938(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057938u); }
void fn_100579DC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x100579DCu); }
void fn_10057ACC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057ACCu); }
void fn_10057B00(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057B00u); }
void fn_10057BA4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057BA4u); }
void fn_10057BB8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057BB8u); }
void fn_10057BCC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057BCCu); }
void fn_10057BE0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057BE0u); }
void fn_10057BF4(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057BF4u); }
void fn_10057C08(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C08u); }
void fn_10057C30(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C30u); }
void fn_10057C44(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C44u); }
void fn_10057C58(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C58u); }
void fn_10057C6C(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C6Cu); }
void fn_10057C80(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C80u); }
void fn_10057C94(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057C94u); }
void fn_10057CA8(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057CA8u); }
void fn_10057CDC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057CDCu); }
void fn_10057CEC(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057CECu); }
void fn_10057D48(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057D48u); }
void fn_10057DC0(ArmCpu *cpu) { fn_100566D4_impl(cpu, 0x10057DC0u); }

void fn_1008BBC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1008BBCCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[14] = 0x1008BBD8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[14] = 0x1008BBDCu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[4] & 0x0000FC00u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
  { cpu->r[5] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[5] >> 3u)); }
  { cpu->r[4] = cpu->r[4] & 0x00F80000u; }
  { cpu->r[5] = cpu->r[5] | ((uint32_t)((int32_t)cpu->r[4] >> 8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[14] = 0x1008BC00u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[14] = 0x1008BC0Cu; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BC20u; afo_native_dispatch(cpu, 0x1009E0FCu); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008BDE8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008BDE8u: goto L_1008BDE8;
    case 0x1008BDECu: goto L_1008BDEC;
    default: afo_native_bad_jump(cpu, 0x1008BDE8u, _entry); return;
  }
L_1008BDE8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008BDECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008BDEC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008BDE8(ArmCpu *cpu) { fn_1008BDE8_impl(cpu, 0x1008BDE8u); }
void fn_1008BDEC(ArmCpu *cpu) { fn_1008BDE8_impl(cpu, 0x1008BDECu); }

static void fn_1008BDF4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008BDF4u: goto L_1008BDF4;
    case 0x1008BDF8u: goto L_1008BDF8;
    default: afo_native_bad_jump(cpu, 0x1008BDF4u, _entry); return;
  }
L_1008BDF4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008BDF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008BDF8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008BDF4(ArmCpu *cpu) { fn_1008BDF4_impl(cpu, 0x1008BDF4u); }
void fn_1008BDF8(ArmCpu *cpu) { fn_1008BDF4_impl(cpu, 0x1008BDF8u); }

void fn_1008BE20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x1008BE34u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BE48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BE44u; afo_native_dispatch(cpu, 0x1008BFB8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1008BE48:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BE88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1008BE60u; afo_native_dispatch(cpu, 0x1008BE94u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BE88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1008BE80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008BE80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1008BE8C; }
L_1008BE88:
  { cpu->r[0] = cpu->r[4]; }
L_1008BE8C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C110(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA544u; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10063300u); return; }
}

static void fn_1008C184_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008C184u: goto L_1008C184;
    case 0x1008C1ECu: goto L_1008C1EC;
    case 0x1008C1F4u: goto L_1008C1F4;
    case 0x1008C234u: goto L_1008C234;
    default: afo_native_bad_jump(cpu, 0x1008C184u, _entry); return;
  }
L_1008C184:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C1B8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008C19C; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C1A8; }
  { goto L_1008C1C4; }
L_1008C19C:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C1B0; }
  { goto L_1008C1C4; }
L_1008C1A8:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { goto L_1008C1C4; }
L_1008C1B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { goto L_1008C1BC; }
L_1008C1B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
L_1008C1BC:
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
L_1008C1C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C1ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008C1EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C1F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008C1F4:
  { cpu->r[2] = cpu->r[0] + 0x00000014u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C208u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] - 0x1u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C234u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008C234:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008C184(ArmCpu *cpu) { fn_1008C184_impl(cpu, 0x1008C184u); }
void fn_1008C1EC(ArmCpu *cpu) { fn_1008C184_impl(cpu, 0x1008C1ECu); }
void fn_1008C1F4(ArmCpu *cpu) { fn_1008C184_impl(cpu, 0x1008C1F4u); }
void fn_1008C234(ArmCpu *cpu) { fn_1008C184_impl(cpu, 0x1008C234u); }

void fn_1008C680(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x60u)); }
  { cpu->r[14] = 0x1008C68Cu; afo_native_dispatch(cpu, 0x1008DCECu); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C698(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1008C6A4u; afo_native_dispatch(cpu, 0x10071868u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000100u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008C6D4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C6D4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1008C6D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C6D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008C6D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C8B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x158u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C998; }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x0000000Au, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008C998; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x1008C8E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C8E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = 0x02000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1008C904u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C904u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x1008C918u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C918u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x1008C930u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C930u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000200u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD8u)); }
  { cpu->r[14] = 0x1008C94Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C94Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000200u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x1008C96Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C96Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1008C984u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C984u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5] + 0x00000240u; }
  { cpu->r[1] = 0x00013880u; }
  { cpu->r[14] = 0x1008C990u; afo_native_dispatch(cpu, 0x100D4EBCu); }
  { goto L_1008C99C; }
L_1008C998:
  { cpu->r[14] = 0x1008C99Cu; afo_native_dispatch(cpu, 0x100D4D1Cu); }
L_1008C99C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D024(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D08C; }
  { cpu->r[14] = 0x1008D03Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x158u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[3]; }
L_1008D04C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x150u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D078; }
  { cpu->r[0] = 0x00002710u; }
  { cpu->r[14] = 0x1008D064u; afo_native_dispatch(cpu, 0x100D49ACu); }
  { cpu->r[4] = cpu->r[4] + 0x00002700u; }
  { cpu->r[4] = cpu->r[4] + 0x00000010u; }
  { cpu->r[3] = 0x0007A11Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008D04C; }
L_1008D078:
  { cpu->r[0] = cpu->r[6] + 0x00000044u; }
  { cpu->r[14] = 0x1008D080u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { goto L_1008D08C; }
L_1008D08C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D6AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xDCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xE8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008D6C4u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xDCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xE0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D800(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000040u; }
  { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[2] = cpu->r[4] + 0x00000164u; }
  { cpu->r[14] = 0x1008D818u; afo_native_dispatch(cpu, 0x100D640Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D820u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D8E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000040u; }
  { cpu->r[1] = cpu->r[4] + 0x00000164u; }
  { cpu->r[14] = 0x1008D8F4u; afo_native_dispatch(cpu, 0x100D63FCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D8FCu; afo_native_dispatch(cpu, 0x1008D828u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D904u; afo_native_dispatch(cpu, 0x1008D800u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008DEF4(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DF00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xDCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DF14; }
  { cpu->r[1] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x1008CCACu); return; }
L_1008DF14:
  { afo_native_dispatch(cpu, 0x100D562Cu); return; }
}

void fn_1008DF18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1] + 0x00000068u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DF94; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xE0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DF94; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00001000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DF84; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008DF6C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000100u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DF78; }
  { goto L_1008DFD4; }
L_1008DF6C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DF84; }
  { goto L_1008DFD4; }
L_1008DF78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { goto L_1008DFD4; }
L_1008DF84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { goto L_1008DFD4; }
L_1008DF94:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[14] = 0x1008DF9Cu; afo_native_dispatch(cpu, 0x1008CC30u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[14] = 0x1008DFA4u; afo_native_dispatch(cpu, 0x100D546Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[14] = 0x1008DFB4u; afo_native_dispatch(cpu, 0x100D547Cu); }
  { cpu->r[3] = cpu->r[13]; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[14] = 0x1008DFC4u; afo_native_dispatch(cpu, 0x100D548Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008DFD0u; afo_native_dispatch(cpu, 0x100D549Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
L_1008DFD4:
  { cpu->r[12] = cpu->r[7]; }
  { cpu->r[14] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E5D8(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 1u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x00008000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E5F4(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x000007E0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[0] & 0x00000600u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 1u); }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] & 0x0000E000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 3u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E684(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x000007E0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[0] & 0x00000600u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 1u); }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] & 0x0000E000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 3u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E780(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x000003E0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[0] & 0x00000200u; }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E860(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[0] = cpu->r[0] & ~(0x0000001Fu); }
  { cpu->r[0] = (cpu->r[0] << 17u); }
  { cpu->r[0] = (cpu->r[0] >> 17u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E914(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] << 10u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 9u); }
  { cpu->r[0] = cpu->r[0] & 0x80000000u; }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA28(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x07E00000u; }
  { cpu->r[3] = (cpu->r[3] >> 11u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EB10(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & ~(0x000003E0u); }
  { cpu->r[3] = (cpu->r[3] << 17u); }
  { cpu->r[3] = (cpu->r[3] >> 17u); }
  { cpu->r[0] = cpu->r[0] & ~(0x7C000000u); }
  { cpu->r[0] = (cpu->r[0] >> 21u); }
  { cpu->r[0] = (cpu->r[0] << 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008EC18_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008EC18u: goto L_1008EC18;
    case 0x1008EC28u: goto L_1008EC28;
    case 0x1008EC5Cu: goto L_1008EC5C;
    case 0x1008EC78u: goto L_1008EC78;
    case 0x1008ECB0u: goto L_1008ECB0;
    case 0x1008ECD8u: goto L_1008ECD8;
    case 0x1008ECF4u: goto L_1008ECF4;
    default: afo_native_bad_jump(cpu, 0x1008EC18u, _entry); return;
  }
L_1008EC18:
  { cpu->r[3] = cpu->r[0] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[0] = cpu->r[0] | cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008EC28u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008EC28:
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[0] & 0x00000700u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] & 0x0000E000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 3u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008EC5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008EC5C:
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 1u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x00008000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008EC78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008EC78:
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[0] & 0x00000700u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] & 0x0000E000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 3u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008ECB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008ECB0:
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008ECD8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008ECD8:
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 15u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x80000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008ECF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008ECF4:
  { cpu->r[0] = cpu->r[0] | 0x00000020u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008EC18(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008EC18u); }
void fn_1008EC28(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008EC28u); }
void fn_1008EC5C(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008EC5Cu); }
void fn_1008EC78(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008EC78u); }
void fn_1008ECB0(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008ECB0u); }
void fn_1008ECD8(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008ECD8u); }
void fn_1008ECF4(ArmCpu *cpu) { fn_1008EC18_impl(cpu, 0x1008ECF4u); }

void fn_1008F3A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F3E0; }
L_1008F3C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F3CCu; afo_native_dispatch(cpu, 0x1008E6BCu); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F3C4; }
L_1008F3E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F570(ArmCpu *cpu) {
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008F57Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008F57C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[12] << 2u))); }
  { cpu->r[3] = cpu->r[3] | 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F57C; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F768(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F7AC; }
L_1008F784:
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[6])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F79Cu; afo_native_dispatch(cpu, 0x1008E878u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F784; }
L_1008F7AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FB04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FB4C; }
  { cpu->r[5] = ~(0x000007E0u); }
L_1008FB20:
  { cpu->r[1] = (cpu->r[12] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[12] << 2u))); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[3] = (cpu->r[12] << 2u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] & cpu->r[5]; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FB20; }
L_1008FB4C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FD74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FDAC; }
L_1008FD90:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FD98u; afo_native_dispatch(cpu, 0x1008EBB0u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FD90; }
L_1008FDAC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090100; }
L_100900B4:
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[1] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[1] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 5u); }
  { cpu->r[2] = cpu->r[1] & 0x00000700u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[2] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[1] = cpu->r[1] & 0x0000E000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 3u); }
  { cpu->r[3] = cpu->r[3] | 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100900B4; }
L_10090100:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090740(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090774; }
L_10090750:
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[5] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[5] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[5] = cpu->r[4] | (cpu->r[5] << 8u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[1]), cpu->r[5]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090750; }
L_10090774:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091474(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091568; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100914B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100914ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100914ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100914C8; }
L_100914B0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x100914C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100914C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100914C8:
  { cpu->r[14] = 0x100914CCu; afo_native_dispatch(cpu, 0x1005D8ACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10091568; }
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
L_100914E0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100914F0u; afo_native_dispatch(cpu, 0x1005D8C0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009155C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091518u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10091518u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009155C; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091544; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x10091540u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10091540u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1009155C; }
L_10091544:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1009155Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009155Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009155C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100914E0; }
L_10091568:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D28(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D30(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D38(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D7C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x10091DA4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091DC4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10091DC0u; afo_native_dispatch(cpu, 0x10091D48u); }
  { cpu->r[4] = cpu->r[0]; }
L_10091DC4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091DD4; }
L_10091DCC:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10091E40; }
L_10091DD4:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10091DECu; afo_native_dispatch(cpu, 0x10091E4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091E0C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091DCC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10091E08u; afo_native_dispatch(cpu, 0x100921D8u); }
  { goto L_10091DCC; }
L_10091E0C:
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10091E14u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091E1Cu; afo_native_dispatch(cpu, 0x1006B2F0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091E3C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091DCC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10091E38u; afo_native_dispatch(cpu, 0x100921D8u); }
  { goto L_10091DCC; }
L_10091E3C:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[4]); }
L_10091E40:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009223C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100922B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); cpu->r[7] = arm_r32(cpu, _a + 8u); cpu->r[8] = arm_r32(cpu, _a + 12u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092304; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092304; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10092300u; afo_native_dispatch(cpu, 0x10092CE0u); }
  { goto L_10092320; }
L_10092304:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10092320u; afo_native_dispatch(cpu, 0x1009456Cu); }
L_10092320:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10095520(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[14] >> 16u)); }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[10]); }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100955C0; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[10] - cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009559C; }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { goto L_100955B4; }
L_1009559C:
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
L_100955B4:
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x100955BCu; afo_native_dispatch(cpu, 0x10096000u); }
  { goto L_10095FF4; }
L_100955C0:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095624; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[12] = cpu->r[10] - cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095600; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { cpu->r[14] = 0x100955FCu; afo_native_dispatch(cpu, 0x10096000u); }
  { goto L_10095FF4; }
L_10095600:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { cpu->r[14] = 0x10095620u; afo_native_dispatch(cpu, 0x10096000u); }
  { goto L_10095FF4; }
L_10095624:
  { cpu->r[6] = cpu->r[12]; }
  { cpu->r[7] = cpu->r[14]; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x10095644u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[8] = (cpu->r[0] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x10095654u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[9] = (cpu->r[0] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x10095664u; afo_native_dispatch(cpu, 0x10092234u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100956D8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100956B0; }
  { cpu->r[0] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] - cpu->r[6]; }
  { cpu->r[14] = 0x100956A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[14] = 0x100956A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[6] = 0x00000000u; }
L_100956B0:
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095738; }
  { cpu->r[0] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[4] - cpu->r[8]; }
  { cpu->r[14] = 0x100956C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[14] = 0x100956CCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[5] - cpu->r[0]; }
  { cpu->r[4] = cpu->r[8]; }
  { goto L_10095738; }
L_100956D8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095FF4; }
  { cpu->r[3] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10095714; }
  { cpu->r[0] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[2] - cpu->r[4]; }
  { cpu->r[14] = 0x10095704u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[14] = 0x1009570Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
L_10095714:
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095738; }
  { cpu->r[0] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[6] - cpu->r[8]; }
  { cpu->r[14] = 0x10095728u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[14] = 0x10095730u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[6] = cpu->r[8]; }
L_10095738:
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100957A8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10095780; }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[1] - cpu->r[7]; }
  { cpu->r[14] = 0x10095770u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[14] = 0x10095778u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[7] = 0x00000000u; }
L_10095780:
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095808; }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[14] = 0x10095794u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[14] = 0x1009579Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[5] = cpu->r[9]; }
  { goto L_10095808; }
L_100957A8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095FF4; }
  { cpu->r[3] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095FF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100957E4; }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[2] - cpu->r[5]; }
  { cpu->r[14] = 0x100957D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[14] = 0x100957DCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
L_100957E4:
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095808; }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[14] = 0x100957F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[14] = 0x10095800u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[7] = cpu->r[9]; }
L_10095808:
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[4]); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[10] - cpu->r[1]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[10] - cpu->r[2]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[8]); cpu->r[8] = _r; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[3] = cpu->r[10] & 0xFF000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095A98; }
  { cpu->r[3] = 0x100E8D14u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[2] = (cpu->r[12] << 3u) - cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100959B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x100958B4u; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[12] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[0]), cpu->r[12]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095944; }
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[2] = cpu->r[3] - cpu->r[10]; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[8] - cpu->r[10]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_100958F4:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095910; }
  { cpu->r[2] = cpu->r[2] + cpu->r[14]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { goto L_10095924; }
L_10095910:
  { cpu->r[2] = cpu->r[2] + cpu->r[1]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
L_10095924:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[0]), cpu->r[12]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100958F4; }
  { goto L_10095FF4; }
L_10095944:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[2] = cpu->r[3] - cpu->r[8]; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[10] - cpu->r[8]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_10095968:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[2] = cpu->r[2] + cpu->r[14]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095990; }
  { cpu->r[2] = cpu->r[2] + cpu->r[1]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
L_10095990:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[0]), cpu->r[12]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095968; }
  { goto L_10095FF4; }
L_100959B0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[4] << 2u)), cpu->r[1]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095A30; }
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[2] = cpu->r[3] - cpu->r[10]; }
  { cpu->r[12] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[8] - cpu->r[10]; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_100959EC:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095A14; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
L_10095A14:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[4] << 2u)), cpu->r[1]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100959EC; }
  { goto L_10095FF4; }
L_10095A30:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[2] = cpu->r[3] - cpu->r[8]; }
  { cpu->r[12] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[10] - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_10095A54:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095A7C; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
L_10095A7C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[4] << 2u)), cpu->r[1]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095A54; }
  { goto L_10095FF4; }
L_10095A98:
  { cpu->r[3] = 0x100E8D14u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095CDC; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[9] = cpu->r[10] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[10] & 0x0000FC00u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[9] = cpu->r[3] | (cpu->r[9] >> 3u); }
  { cpu->r[3] = cpu->r[10] & 0x00F80000u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[3] >> 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = (cpu->r[10] >> 24u); }
  { cpu->r[2] = (cpu->r[0] << 5u); }
  { cpu->r[3] = 0x80808081u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 10u, 2u, 3u); }
  { cpu->r[0] = (cpu->r[3] >> 7u); }
  { cpu->r[10] = 0x00000020u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { uint32_t _r = (cpu->r[0] * cpu->r[9]); cpu->r[9] = _r; }
  { cpu->r[1] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[12] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[12] = cpu->r[2] | cpu->r[3]; }
  { uint32_t _r = (cpu->r[10] * cpu->r[12] + cpu->r[9]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095C1C; }
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[14] = cpu->r[3] - cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] - cpu->r[10]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_10095B78:
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095B9C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { goto L_10095BB0; }
L_10095B9C:
  { cpu->r[14] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
L_10095BB0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[1] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[12] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[12] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[12] + cpu->r[9]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095B78; }
  { goto L_10095FF4; }
L_10095C1C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[14] = cpu->r[3] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10] - cpu->r[8]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_10095C40:
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095C5C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { goto L_10095C70; }
L_10095C5C:
  { cpu->r[14] = cpu->r[14] + cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
L_10095C70:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[1] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[12] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[12] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[12] + cpu->r[9]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095C40; }
  { goto L_10095FF4; }
L_10095CDC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[10] = cpu->r[10] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[10] = cpu->r[10] & 0x0000FF00u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[10] = cpu->r[10] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = (cpu->r[10] >> 24u); }
  { cpu->r[9] = 0x000000FFu - cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[1]); }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[10] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[10] & 0x0000FF00u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[3] & 0xFF000000u; }
  { cpu->r[14] = cpu->r[3] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[7] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { cpu->r[14] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = cpu->r[14] & 0x00FF0000u; }
  { uint32_t _r = (cpu->r[12] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[12] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[12] = cpu->r[12] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[7] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[7] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = cpu->r[10] + (cpu->r[7] >> 8u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[14]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[7]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[10] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095F0C; }
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[7] = cpu->r[3] - cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] - cpu->r[10]; }
  { cpu->r[8] = (cpu->r[8] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10095FF4; }
L_10095E3C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095E58; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { goto L_10095E6C; }
L_10095E58:
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
L_10095E6C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[3] & 0xFF000000u; }
  { cpu->r[14] = cpu->r[3] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[0] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { cpu->r[14] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = cpu->r[14] & 0x00FF0000u; }
  { uint32_t _r = (cpu->r[12] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[12] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[12] = cpu->r[12] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[0] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[0] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[10] + (cpu->r[0] >> 8u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[14]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[10] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095E3C; }
  { goto L_10095FF4; }
L_10095F0C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[7] = cpu->r[3] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[8] = cpu->r[10] - cpu->r[8]; }
  { cpu->r[8] = (cpu->r[8] << 1u); }
  { goto L_10095FE8; }
L_10095F28:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095F44; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { goto L_10095F58; }
L_10095F44:
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
L_10095F58:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[6]); cpu->r[4] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[3] & 0xFF000000u; }
  { cpu->r[14] = cpu->r[3] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[0] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { cpu->r[14] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = cpu->r[14] & 0x00FF0000u; }
  { uint32_t _r = (cpu->r[12] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[12] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[12] = cpu->r[12] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[0] * cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[0] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[10]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[10] + (cpu->r[0] >> 8u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[14]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] | cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[10] + (cpu->r[4] << 2u)), cpu->r[2]); }
L_10095FE8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095F28; }
L_10095FF4:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C1D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
L_1009C1FC:
  { cpu->r[14] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 1u); }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[8] = rc_ldrsb(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[2] ^ ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[8] = cpu->r[2] ^ ((uint32_t)((int32_t)cpu->r[8] >> 1u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = ~(0x0000007Fu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = 0x0000007Fu; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[14] = cpu->r[3] + cpu->r[4]; }
  { arm_w8(cpu, (cpu->r[14] + 0x0u), (uint8_t)cpu->r[5]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00000000u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + (cpu->r[10] >> 16u); }
  { cpu->r[5] = 0x000000FFu; }
  { cpu->r[5] = cpu->r[5] | 0x0000FF00u; }
  { cpu->r[10] = cpu->r[10] & cpu->r[5]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009C294; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C29C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009C294:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009C1FC; }
L_1009C29C:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009D3A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[11] = cpu->r[3]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[4]); }
L_1009D3CC:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[7] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[8] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[9] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[1], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[1] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[2], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[2] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1009D574; }
  { cpu->r[0] = rc_sub_flags(cpu, 0x00000000u, cpu->r[0], 1u); }
  { cpu->r[2] = 0x00000000u + (~cpu->r[2]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1009D574:
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], 0u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[2] = rc_add_flags(cpu, cpu->r[1], (cpu->r[2] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { rc_mull(cpu, 1, 0, 0, 6u, 5u, 0u, 7u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = (cpu->r[5] >> 16u); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 6u, 5u, 0u, 8u); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x0000FE00u, 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[7] = ~(0x00010000u); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { uint32_t _r = (cpu->r[1] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[1] = cpu->r[3] + (cpu->r[1] << 16u); }
  { cpu->r[8] = (cpu->r[5] >> 16u); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[6] << 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000FE00u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[8] = 0x00010000u; }
  { cpu->r[8] = 0x00000000u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[8]); cpu->r[8] = _r; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 16u); }
  { cpu->r[7] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[1]; }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009D3CC; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FB40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[6] = cpu->r[6] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
  { cpu->r[3] = 0x08010020u; }
L_1009FB68:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009FB74:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009FBC0; }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] - 0x2u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[2] << 16u); }
  { cpu->r[14] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[2] << 16u); }
  { cpu->r[14] = cpu->r[14] + cpu->r[12]; }
  { cpu->r[12] = cpu->r[14] & cpu->r[3]; }
  { cpu->r[10] = cpu->r[12] - (cpu->r[12] >> 5u); }
  { cpu->r[14] = cpu->r[14] | cpu->r[10]; }
  { cpu->r[2] = cpu->r[14] & cpu->r[11]; }
  { cpu->r[12] = cpu->r[14] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 16u); }
  { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[2]); }
L_1009FBC0:
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FB74; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 1u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[14]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FB68; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A050C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[1] & 0xFF000000u; }
  { cpu->r[3] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[12] = 0x000000FFu - cpu->r[12]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[14] = cpu->r[14] | (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[12] = 0x000000FFu - cpu->r[12]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[14] = cpu->r[14] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00000080u; }
  { cpu->r[12] = cpu->r[0] + (cpu->r[0] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[3] = 0x000000FFu - cpu->r[12]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[0] = cpu->r[14] | (cpu->r[3] >> 8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0B7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[14] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0C14; }
L_100A0B98:
  { cpu->r[12] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[5]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0B98; }
L_100A0C14:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A13CC(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A13E8; }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { cpu->r[0] = cpu->r[3] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A13E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A13E8:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x0000007Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A13F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A1408; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A1410; }
L_100A1408:
  { cpu->r[0] = 0x000000FFu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A1410u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A1410:
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A1D14u; afo_native_dispatch(cpu, 0x100A2BE8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D28(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100A2CD4; }
L_100A2CD4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A2CE0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A2CECu; afo_native_dispatch(cpu, 0x1009EE78u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9BA4u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[14] = 0x100A1D70u; afo_native_dispatch(cpu, 0x100A1D20u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A1D88; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A1D80u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100A1D88; }
L_100A1D88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1E1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x100A1E2Cu; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000054u; }
  { cpu->r[14] = 0x100A1E34u; afo_native_dispatch(cpu, 0x100D4F3Cu); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[2]); }
  { cpu->r[3] = 0x00000800u; }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4] + 0x00000078u; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x100A1E54u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xC0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x000000C4u; }
  { cpu->r[14] = 0x100A1E64u; afo_native_dispatch(cpu, 0x100D5E3Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A25AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] + 0x000000C4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { cpu->r[14] = 0x100A25D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A25D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2768(ArmCpu *cpu) {
  goto L_100A2768;
L_100A26D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A26E0u; afo_native_dispatch(cpu, 0x100D50DCu); }
  { cpu->r[3] = 0x100EA7BCu; }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[0] = _wb; }
  { cpu->r[14] = 0x100A26F0u; afo_native_dispatch(cpu, 0x100D60ACu); }
  { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC440u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100A2718u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[4], 0x0000001Cu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A2720u; afo_native_dispatch(cpu, 0x100D60BCu); }
  { cpu->r[0] = cpu->r[5] + 0x00000024u; }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100A2730u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[5], 0x0000002Cu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A2738u; afo_native_dispatch(cpu, 0x100D60BCu); }
  { cpu->r[0] = cpu->r[4] + 0x00000044u; }
  { cpu->r[14] = 0x100A2740u; afo_native_dispatch(cpu, 0x100D60BCu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100A2750; }
L_100A2750:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100A2768:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x100A2774u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2780u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_100A26D4; }
}

void fn_100A3114(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[7] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100A313Cu; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100A3158u; afo_native_dispatch(cpu, 0x100D5F2Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100A3160u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100A35D0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100A35D0u: goto L_100A35D0;
    case 0x100A35D4u: goto L_100A35D4;
    case 0x100A35DCu: goto L_100A35DC;
    case 0x100A35E4u: goto L_100A35E4;
    case 0x100A35ECu: goto L_100A35EC;
    case 0x100A35F4u: goto L_100A35F4;
    default: afo_native_bad_jump(cpu, 0x100A35D0u, _entry); return;
  }
L_100A35D0:
  { afo_native_dispatch(cpu, 0x100D489Cu); return; }
L_100A35D4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { afo_native_dispatch(cpu, 0x100CD9A0u); return; }
L_100A35DC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { afo_native_dispatch(cpu, 0x100CDE88u); return; }
L_100A35E4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { afo_native_dispatch(cpu, 0x100CD740u); return; }
L_100A35EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { afo_native_dispatch(cpu, 0x100CD7B8u); return; }
L_100A35F4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { afo_native_dispatch(cpu, 0x100CD838u); return; }
}
void fn_100A35D0(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35D0u); }
void fn_100A35D4(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35D4u); }
void fn_100A35DC(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35DCu); }
void fn_100A35E4(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35E4u); }
void fn_100A35EC(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35ECu); }
void fn_100A35F4(ArmCpu *cpu) { fn_100A35D0_impl(cpu, 0x100A35F4u); }

void fn_100A38F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A38FCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { cpu->r[2] = 0x100A3684u; }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x10u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A4508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000013Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[8]); }
  { cpu->r[9] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A4A48; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A45FCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A4610u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A4A48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A46D4; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { cpu->r[10] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[4] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A4694u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A46B8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A46ACu; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A4A48; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
L_100A46B8:
  { cpu->r[0] = cpu->r[13] + 0x00000048u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A46C8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { goto L_100A4738; }
L_100A46D4:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A46F8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A471C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A4710u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A4A48; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
L_100A471C:
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A472Cu; afo_native_dispatch(cpu, 0x100CE418u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[3]; }
L_100A4738:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000038u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100A4774u; afo_native_dispatch(cpu, 0x100CFF04u); }
  { cpu->r[14] = 0x100A4778u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A479Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A479Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A4A48; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A47BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A47BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
L_100A47D8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A492C; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A4814u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A482Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A4840u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A4854u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[14] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[8] + (cpu->r[5] << 1u); }
  { cpu->r[4] = 0x0000F81Fu; }
L_100A4868:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 19u)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[1] = (cpu->r[1] << 6u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[14] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & cpu->r[4]; }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[2] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { uint32_t _a = cpu->r[12]; uint32_t _wb = (cpu->r[12] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[12] = _wb; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A4868; }
L_100A492C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A4978; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A4A30; }
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A4964u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A4A30; }
  { goto L_100A49C8; }
L_100A4978:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[13] + 0x000000CCu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
L_100A49C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A4A0C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = cpu->r[10] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A4A30; }
  { cpu->r[0] = cpu->r[13] + 0x00000048u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A4A00u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A4A30; }
  { goto L_100A4A1C; }
L_100A4A0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
L_100A4A1C:
  { cpu->r[8] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[10] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
  { goto L_100A47D8; }
L_100A4A30:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A4A48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A4A48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A4A48:
  { cpu->r[13] = cpu->r[13] + 0x0000013Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AAA7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000178u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x168u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x16Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100AAB1Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AAB40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AAB40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x0000010Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AABD8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AABF4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x0000011Cu; }
  { cpu->r[6] = cpu->r[13] + 0x00000120u; }
L_100AAC60:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100AAC6Cu; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100AAC88u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAC60; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAD0C; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100AACCCu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AACF0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AACE4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
L_100AACF0:
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AAD00u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100AAD70; }
L_100AAD0C:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100AAD30u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AAD54; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AAD48u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
L_100AAD54:
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AAD64u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100AAD70:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[5] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[5] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[3] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[3] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[3] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[6] = (cpu->r[4] >> 16u); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[7] = (cpu->r[4] >> 8u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AADFCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AAE18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAE34u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AAE54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAE70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100AAE88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAEA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100AAEB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAED0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100AAEE4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAEF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100AAF14u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AAF28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AAF78; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100AAF78:
  { cpu->r[14] = 0x100AAF7Cu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100AAF8Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AAFB4; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100AAFA4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { goto L_100AAFD0; }
L_100AAFB4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
L_100AAFD0:
  { cpu->r[14] = 0x100AAFD4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AAFE4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AAFF0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { cpu->r[14] = 0x100AB00Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AB030u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AB030u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AB3B8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AB05Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
L_100AB060:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AB284; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB09Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB0B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB0D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB0E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB0FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AB114u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100AB124:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[10] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[4] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[5] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[5] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[5] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[5] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[1] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 16u); }
  { cpu->r[2] = cpu->r[5] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[5] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[4]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] & ~(0x0000001Fu); }
  { cpu->r[1] = cpu->r[1] & ~(0x07E00000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x0000FC00u); }
  { uint32_t _r = (cpu->r[4] * cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { uint32_t _a = cpu->r[6]; uint32_t _wb = (cpu->r[6] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[6] = _wb; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AB124; }
L_100AB284:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AB2C8; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AB3A0; }
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AB2BCu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AB3A0; }
  { goto L_100AB338; }
L_100AB2C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x00000108u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
L_100AB338:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AB37C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AB3A0; }
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AB370u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AB3A0; }
  { goto L_100AB38C; }
L_100AB37C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
L_100AB38C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[8] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { goto L_100AB060; }
L_100AB3A0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AB3B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AB3B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AB3B8:
  { cpu->r[13] = cpu->r[13] + 0x00000178u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B5DE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000180u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x168u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x16Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x170u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x174u), cpu->r[3]); }
  { cpu->r[14] = 0x100B5E9Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B5EB4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { cpu->r[14] = 0x100B5EC0u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B5EDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5EDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000114u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B5F70u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B5F84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B606Cu; afo_native_dispatch(cpu, 0x100CEFD0u); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000124u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x00000128u; }
L_100B60C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B60CCu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B60ECu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B60C4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B6174; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100B6130u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B6154; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B6148u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
L_100B6154:
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B6164u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100B61D8; }
L_100B6174:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100B6198u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B61BC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B61B0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[7]); }
L_100B61BC:
  { cpu->r[0] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B61CCu; afo_native_dispatch(cpu, 0x100CEC20u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100B61D8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000084u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = (cpu->r[10] << 5u); }
  { cpu->r[14] = 0x100B6210u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B6218u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B6224u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000078u; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { cpu->r[14] = 0x100B6240u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000070u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B6264u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B6264u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B6774; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B6274u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x0000006Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x100B62C4u; afo_native_dispatch(cpu, 0x100D01ACu); }
L_100B62C4:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[5] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[6] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B62F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B6310u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B6650; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B63ACu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = cpu->r[9] & 0x0000000Fu; }
L_100B63F0:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000010u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1] + cpu->r[9]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100B6420u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2] + cpu->r[7]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2] + cpu->r[7]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B64B0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100B64E8; }
L_100B64B0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B64CCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B64E4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100B64E8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B6644; }
L_100B6508:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[7] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[14] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[14] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[14] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[14] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[14] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[14] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[7] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B6508; }
L_100B6644:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B63F0; }
L_100B6650:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B6694; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B675C; }
  { cpu->r[0] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B6688u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B675C; }
  { goto L_100B66F4; }
L_100B6694:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x00000110u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x104u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
L_100B66F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B6738; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B675C; }
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B672Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B675C; }
  { goto L_100B6748; }
L_100B6738:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[3]); }
L_100B6748:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { goto L_100B62C4; }
L_100B675C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B6774u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B6774u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B6774:
  { cpu->r[13] = cpu->r[13] + 0x00000180u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BCDA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BCDACu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100BC718u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BD464(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BD46Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100BCDC8u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BD488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000144u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[14] = 0x100BD528u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BD54Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BD54Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[9] = cpu->r[3] + 0x00000048u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[1] + 0x1Au)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[1] + 0x19u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[6]); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[1] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BD5F0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BD604u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x000000ECu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
L_100BD674:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100BD680u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100BD6A0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BD674; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BD728; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BD6E8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BD70C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BD700u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
L_100BD70C:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BD71Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BD78C; }
L_100BD728:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BD74Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BD770; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BD764u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
L_100BD770:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BD780u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BD78C:
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BD798u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BD7B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BD7CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BD7E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BD7FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BD84C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BD84C:
  { cpu->r[14] = 0x100BD850u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100BD860u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BD888; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100BD878u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { goto L_100BD8A4; }
L_100BD888:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[7], 2u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[7] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[7], 2u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[7] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
L_100BD8A4:
  { cpu->r[14] = 0x100BD8A8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BD8B8u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BD8C4u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x100BD8E0u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BD904u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BD904u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BDBB0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BD92Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[13] + 0xF3u)); }
  { cpu->r[3] = (cpu->r[8] << 5u); }
  { cpu->r[8] = cpu->r[3] + 0x00000080u; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
L_100BD944:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BDABC; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BD980u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[7], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BD99Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[7], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[12] = cpu->r[0] + _o2; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[6] + (cpu->r[5] << 1u); }
  { cpu->r[14] = 0x00000200u; }
L_100BD9B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[12] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[14])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[2] >> 8u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[2] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[0] = _wb; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BD9B0; }
L_100BDABC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BDB00; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BDB98; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BDAF4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BDB98; }
  { goto L_100BDB30; }
L_100BDB00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100BDB30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BDB74; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BDB98; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BDB68u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BDB98; }
  { goto L_100BDB84; }
L_100BDB74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100BDB84:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { goto L_100BD944; }
L_100BDB98:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BDBB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BDBB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BDBB0:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C5DC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C5DD0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100C5404u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C5DEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000170u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x14Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[14] = 0x100C5EA8u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C5EC0u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { cpu->r[14] = 0x100C5ECCu; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C5EE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C5EE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000104u; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[7]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C5F7Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C5F90u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100C6074u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100C6088u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100C609Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C60B0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C60C4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C60D8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C60ECu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C6100u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C6114u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = cpu->r[13] + 0x00000114u; }
  { cpu->r[6] = cpu->r[13] + 0x00000118u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
L_100C6170:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C6178u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C6194u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6170; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6220; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C61DCu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C6200; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C61F4u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
L_100C6200:
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C6210u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100C6284; }
L_100C6220:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C6244u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C6268; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C625Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[6]); }
L_100C6268:
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C6278u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100C6284:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = (cpu->r[6] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[5] = (cpu->r[9] << 5u); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C62D0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C630Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C634Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C6358u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C6364u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000074u; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x100C6380u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C63A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C63A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C6840; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C63B4u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[2]); }
  { cpu->r[7] = cpu->r[13] + 0x0000011Cu; }
  { cpu->r[7] = cpu->r[7] + 0x00000003u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[6]); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[1] + 0x1Au)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[1] + 0x19u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[6]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[1] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
L_100C6418:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[14] << 16u) - cpu->r[2]; }
  { cpu->r[2] = (cpu->r[2] << 5u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C673C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[14] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[14]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100C64D0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = cpu->r[6] & 0x0000000Fu; }
L_100C6510:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100C6534u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10] + cpu->r[12]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10] + cpu->r[12]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { goto L_100C6580; }
L_100C6580:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C65C4; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 9u)); }
  { goto L_100C65F8; }
L_100C65C4:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C65E0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C65F8u; afo_native_dispatch(cpu, 0x100D47FCu); }
L_100C65F8:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6730; }
  { cpu->r[14] = 0x00000200u; }
L_100C6620:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[14])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[12] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[12] = cpu->r[3] | (cpu->r[2] >> 8u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[7] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C6620; }
L_100C6730:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C6510; }
L_100C673C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C6780; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6828; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C6774u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6828; }
  { goto L_100C67C0; }
L_100C6780:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
L_100C67C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C6804; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6828; }
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C67F8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C6828; }
  { goto L_100C6814; }
L_100C6804:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
L_100C6814:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100C6418; }
L_100C6828:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C6840u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C6840u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C6840:
  { cpu->r[13] = cpu->r[13] + 0x00000170u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CEC20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CEF60; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100CEDD4; }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[5] = 0x00000400u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], 0u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[3], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[4], cpu->r[4], (cpu->cpsr >> 29) & 1u); }
L_100CEDD4:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[1] + 0x20u)); }
  { cpu->r[9] = (cpu->r[4] >> 5u); }
  { cpu->r[10] = cpu->r[5] - cpu->r[7]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 9u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[14] = (cpu->r[6] << 16u) - cpu->r[14]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[2] + 0x18u)); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[7]); }
  { cpu->r[7] = cpu->r[12] & 0x000000FFu; }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[5] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[10] = cpu->r[5] - cpu->r[7]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 9u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[7]); }
  { cpu->r[7] = cpu->r[12] & 0xFF000000u; }
  { cpu->r[7] = (cpu->r[7] >> 8u); }
  { cpu->r[5] = cpu->r[6] & 0xFF000000u; }
  { cpu->r[5] = (cpu->r[5] >> 8u); }
  { cpu->r[10] = cpu->r[5] - cpu->r[7]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 9u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[5] - cpu->r[8]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[3], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 11u); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[14] = (cpu->r[14] << 5u); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[10], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[10] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 11u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[8]); }
  { cpu->r[10] = cpu->r[5] - cpu->r[9]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[3], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 11u); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[10], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[10] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 11u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[9]); }
  { cpu->r[10] = cpu->r[5] - cpu->r[11]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[3], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 11u); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[10], 0x00100000u, 0u); }
  { cpu->r[5] = cpu->r[5] + 0x00000000u + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[10] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 11u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x1Cu)); }
  { cpu->r[11] = cpu->r[11] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[11]); }
  { cpu->r[1] = cpu->r[5] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[1]; }
L_100CEF60:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D1338(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
L_100D1358:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[11] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1484; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[11] = (cpu->r[1] << 16u) - cpu->r[11]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 8u, 11u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 11u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 10u, 11u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D1408; }
  { cpu->r[3] = (cpu->r[5] >> 19u); }
  { cpu->r[4] = (cpu->r[6] >> 18u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[3] << 6u); }
  { cpu->r[3] = (cpu->r[7] >> 19u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 5u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[1] << 1u); }
  { rc_strh(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
L_100D1408:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1468; }
L_100D1418:
  { cpu->r[3] = (cpu->r[5] >> 19u); }
  { cpu->r[4] = (cpu->r[6] >> 18u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[3] << 6u); }
  { cpu->r[3] = (cpu->r[7] >> 19u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 5u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[4] = (cpu->r[5] >> 19u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 27u); }
  { cpu->r[4] = (cpu->r[6] >> 18u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 21u); }
  { cpu->r[4] = (cpu->r[7] >> 19u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D1418; }
L_100D1468:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D1484; }
  { cpu->r[3] = (cpu->r[5] >> 19u); }
  { cpu->r[4] = (cpu->r[6] >> 18u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[3] << 6u); }
  { cpu->r[3] = (cpu->r[7] >> 19u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 5u); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_100D1484:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D14C4; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1568; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D14B8u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1568; }
  { goto L_100D1504; }
L_100D14C4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
L_100D1504:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D1544; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1568; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D1538u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1568; }
  { goto L_100D1554; }
L_100D1544:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D1554:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D1358; }
L_100D1568:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D3FB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
L_100D3FD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[11] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4080; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[11] = (cpu->r[1] << 16u) - cpu->r[11]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 11u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[7], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[7] = cpu->r[3] + _o2; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 10u, 11u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[4] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[8], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[8] = cpu->r[3] + _o2; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
L_100D404C:
  { cpu->r[11] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[4]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { uint32_t _r = cpu->r[3] & 0x00000020u; cpu->r[14] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D4078; }
  { cpu->r[3] = cpu->r[3] ^ 0x00000020u; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
L_100D4078:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D404C; }
L_100D4080:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D40C0; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4154; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D40B4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4154; }
  { goto L_100D40F0; }
L_100D40C0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
L_100D40F0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D4130; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4154; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D4124u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4154; }
  { goto L_100D4140; }
L_100D4130:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D4140:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D3FD8; }
L_100D4154:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D4C5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDDCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4CBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFA4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE80u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4DDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE50u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD54u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4EFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE10u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF20u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4FBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE20u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D501C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEA8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D507C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE44u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D50DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEDCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D513C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEE8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D51AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE064u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D521C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE084u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D529C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCC8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D532C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D53CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9A4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D546C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFC4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D550C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA98u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D55AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAD4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D564C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA7Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA30u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D578C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D582C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBECu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D58CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D596C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBB4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB6Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5ADC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB3Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB68u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFF0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5DDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED920u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC90u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D603C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCA8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D610C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D61DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9F0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D62AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE040u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D637C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD28u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D644C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D65E8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000018u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D6914(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6924u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6978(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAF44u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAF34u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D69B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D69B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D69CCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D69CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100D69D8u; afo_native_dispatch(cpu, 0x100D511Cu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D69F4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D69E8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D69F4; }
L_100D69F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7618(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D76C0; }
L_100D7630:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D76BC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D7648u; afo_native_dispatch(cpu, 0x100DA2D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7654u; afo_native_dispatch(cpu, 0x100DD974u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_100D7674; }
L_100D7660:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7668u; afo_native_dispatch(cpu, 0x100DE074u); }
  { cpu->r[14] = 0x100D766Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7674u; afo_native_dispatch(cpu, 0x100D8F64u); }
L_100D7674:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7680u; afo_native_dispatch(cpu, 0x100DDC04u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D7690u; afo_native_dispatch(cpu, 0x100D88C0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D7660; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D76BC; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100D76B0u; afo_native_dispatch(cpu, 0x100D7F40u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_100D76BC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D76C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D7630; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D76D8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D76E4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7D10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7D38; }
L_100D7D28:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7D30u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7D38:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7D28; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7D60; }
L_100D7D50:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7D58u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7D60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7D50; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7D78u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8180(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x100D8190u; afo_native_dispatch(cpu, 0x100DDDC4u); }
  { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D819Cu; afo_native_dispatch(cpu, 0x100D7990u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D81A8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8370(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8F0u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8390u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D83A8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D83A0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D83A8; }
L_100D83A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D86C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[14] = 0x100D86D8u; afo_native_dispatch(cpu, 0x100D8878u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D87A0(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D88A8(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8CA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8CC4; }
  { cpu->r[14] = 0x100D8CC0u; afo_native_dispatch(cpu, 0x100DEB70u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8CC4:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8E18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8E34; }
  { cpu->r[14] = 0x100D8E30u; afo_native_dispatch(cpu, 0x100DEBB0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8E34:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8F64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8F80; }
  { cpu->r[14] = 0x100D8F7Cu; afo_native_dispatch(cpu, 0x100DEBD8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8F80:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9124(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D9144u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D9170; }
  { cpu->r[2] = cpu->r[4]; }
L_100D9158:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D9158; }
L_100D9170:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D949C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D95DC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D97F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D982C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D98D8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9968(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9C38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D9C4Cu; afo_native_dispatch(cpu, 0x100DA214u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100D9C64u; afo_native_dispatch(cpu, 0x100DA234u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9E94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100D9EA4u; afo_native_dispatch(cpu, 0x100DA364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA014(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA020u; afo_native_dispatch(cpu, 0x100DA3C0u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA1B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA1C4u; afo_native_dispatch(cpu, 0x100DA41Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA370(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3A8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA458(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA780(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000010u; }
  { afo_native_dispatch(cpu, 0x1000B780u); return; }
}

void fn_100DA7A0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000014u; }
  { afo_native_dispatch(cpu, 0x1001254Cu); return; }
}

void fn_100DA7B8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000018u; }
  { afo_native_dispatch(cpu, 0x1000606Cu); return; }
}

static void fn_100DA8D0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DA8D0u: goto L_100DA8D0;
    case 0x100DA8D8u: goto L_100DA8D8;
    case 0x100DA8E0u: goto L_100DA8E0;
    case 0x100DA8E8u: goto L_100DA8E8;
    case 0x100DA8F0u: goto L_100DA8F0;
    case 0x100DA8F8u: goto L_100DA8F8;
    case 0x100DA900u: goto L_100DA900;
    case 0x100DA908u: goto L_100DA908;
    case 0x100DA910u: goto L_100DA910;
    case 0x100DA918u: goto L_100DA918;
    case 0x100DA920u: goto L_100DA920;
    case 0x100DA928u: goto L_100DA928;
    case 0x100DA930u: goto L_100DA930;
    case 0x100DA938u: goto L_100DA938;
    case 0x100DA940u: goto L_100DA940;
    case 0x100DA948u: goto L_100DA948;
    case 0x100DA950u: goto L_100DA950;
    case 0x100DA958u: goto L_100DA958;
    case 0x100DA960u: goto L_100DA960;
    case 0x100DA968u: goto L_100DA968;
    case 0x100DA970u: goto L_100DA970;
    case 0x100DA978u: goto L_100DA978;
    case 0x100DA980u: goto L_100DA980;
    case 0x100DA988u: goto L_100DA988;
    case 0x100DA990u: goto L_100DA990;
    case 0x100DA998u: goto L_100DA998;
    case 0x100DA9A0u: goto L_100DA9A0;
    case 0x100DA9A8u: goto L_100DA9A8;
    default: afo_native_bad_jump(cpu, 0x100DA8D0u, _entry); return;
  }
L_100DA8D0:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6608u); return; }
L_100DA8D8:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D660Cu); return; }
L_100DA8E0:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6610u); return; }
L_100DA8E8:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6614u); return; }
L_100DA8F0:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6618u); return; }
L_100DA8F8:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D661Cu); return; }
L_100DA900:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6620u); return; }
L_100DA908:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6624u); return; }
L_100DA910:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6684u); return; }
L_100DA918:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6688u); return; }
L_100DA920:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D668Cu); return; }
L_100DA928:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6690u); return; }
L_100DA930:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6694u); return; }
L_100DA938:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6698u); return; }
L_100DA940:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D669Cu); return; }
L_100DA948:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66A0u); return; }
L_100DA950:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66A4u); return; }
L_100DA958:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66A8u); return; }
L_100DA960:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66ACu); return; }
L_100DA968:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66B0u); return; }
L_100DA970:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66B4u); return; }
L_100DA978:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x10006264u); return; }
L_100DA980:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D66B8u); return; }
L_100DA988:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6704u); return; }
L_100DA990:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D6708u); return; }
L_100DA998:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D68ACu); return; }
L_100DA9A0:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D68B0u); return; }
L_100DA9A8:
  { cpu->r[0] = cpu->r[0] - 0x0000001Cu; }
  { afo_native_dispatch(cpu, 0x100D68B4u); return; }
}
void fn_100DA8D0(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8D0u); }
void fn_100DA8D8(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8D8u); }
void fn_100DA8E0(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8E0u); }
void fn_100DA8E8(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8E8u); }
void fn_100DA8F0(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8F0u); }
void fn_100DA8F8(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA8F8u); }
void fn_100DA900(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA900u); }
void fn_100DA908(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA908u); }
void fn_100DA910(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA910u); }
void fn_100DA918(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA918u); }
void fn_100DA920(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA920u); }
void fn_100DA928(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA928u); }
void fn_100DA930(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA930u); }
void fn_100DA938(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA938u); }
void fn_100DA940(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA940u); }
void fn_100DA948(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA948u); }
void fn_100DA950(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA950u); }
void fn_100DA958(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA958u); }
void fn_100DA960(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA960u); }
void fn_100DA968(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA968u); }
void fn_100DA970(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA970u); }
void fn_100DA978(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA978u); }
void fn_100DA980(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA980u); }
void fn_100DA988(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA988u); }
void fn_100DA990(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA990u); }
void fn_100DA998(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA998u); }
void fn_100DA9A0(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA9A0u); }
void fn_100DA9A8(ArmCpu *cpu) { fn_100DA8D0_impl(cpu, 0x100DA9A8u); }

void fn_100DB5D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB5E4u; afo_native_dispatch(cpu, 0x100DE33Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB640; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB5F8u; afo_native_dispatch(cpu, 0x100E2E48u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB628; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB628:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB644; }
L_100DB640:
  { cpu->r[0] = 0x00000000u; }
L_100DB644:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBBEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DBC08u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DBC10u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DBC5C; }
L_100DBC1C:
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DBC28u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100DBC44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DBC44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100DBC7C; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DBC5Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_100DBC5C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DBC64u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DBC74u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DBC1C; }
L_100DBC7C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100DBC8Cu; afo_native_dispatch(cpu, 0x100DBC98u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC5D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[10] + 0x4u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[0] = cpu->r[10] + 0x00000008u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC600u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC614u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[5])); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[13] + 0x3u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC63Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[10] + 0x00000018u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC668u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC67Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x00000020u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC690u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x00000024u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC6A4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC6B8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x28u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC6E0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x2Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC708u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x30u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[10] + 0x00000034u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC730u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[6] = 0x00000000u; }
L_100DC738:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[7] = cpu->r[10] + (cpu->r[6] << 4u); }
L_100DC740:
  { cpu->r[0] = cpu->r[7] + (cpu->r[4] << 2u); }
  { cpu->r[0] = cpu->r[0] + 0x00000038u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC754u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DC740; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DC738; }
  { cpu->r[0] = cpu->r[10] + 0x00000078u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC780u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x0000007Cu; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC794u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC7A8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC7BCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x84u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[10] + 0x00000088u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC7E8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100DC7FCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5] + 0x00000002u; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE920(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE93C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE95C; }
L_100DE93C:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE944u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE988; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE954u; afo_native_dispatch(cpu, 0x100D9968u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE988; }
L_100DE95C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
L_100DE988:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEE68(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DEECC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DEECCu: goto L_100DEECC;
    case 0x100DEED0u: goto L_100DEED0;
    case 0x100DEED8u: goto L_100DEED8;
    case 0x100DEEE0u: goto L_100DEEE0;
    case 0x100DEEE8u: goto L_100DEEE8;
    default: afo_native_bad_jump(cpu, 0x100DEECCu, _entry); return;
  }
L_100DEECC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEED0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEED0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEED8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEED8:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEE0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEE8:
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100DEECC(ArmCpu *cpu) { fn_100DEECC_impl(cpu, 0x100DEECCu); }
void fn_100DEED0(ArmCpu *cpu) { fn_100DEECC_impl(cpu, 0x100DEED0u); }
void fn_100DEED8(ArmCpu *cpu) { fn_100DEECC_impl(cpu, 0x100DEED8u); }
void fn_100DEEE0(ArmCpu *cpu) { fn_100DEECC_impl(cpu, 0x100DEEE0u); }
void fn_100DEEE8(ArmCpu *cpu) { fn_100DEECC_impl(cpu, 0x100DEEE8u); }

void fn_100DF878(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000ACu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DF898u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DF8A4u; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100DF8ACu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[7] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DF90C; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DF8CCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DF8D4u; afo_native_dispatch(cpu, 0x100D94DCu); }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[7] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DF8E0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF9D4; }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { goto L_100DF9B0; }
L_100DF8F0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DF8F8u; afo_native_dispatch(cpu, 0x100DEC08u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DF908u; afo_native_dispatch(cpu, 0x100E2F14u); }
  { goto L_100DF9F4; }
L_100DF90C:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DF914u; afo_native_dispatch(cpu, 0x100DA094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DF920u; afo_native_dispatch(cpu, 0x100DD80Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000008u; }
  { cpu->r[8] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { goto L_100DF978; }
L_100DF934:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DF93Cu; afo_native_dispatch(cpu, 0x100DE02Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DF94Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DF958u; afo_native_dispatch(cpu, 0x100DEA20u); }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100DF968u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DF8F0; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DF978u; afo_native_dispatch(cpu, 0x100D8D78u); }
L_100DF978:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DF984u; afo_native_dispatch(cpu, 0x100DDAC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DF994u; afo_native_dispatch(cpu, 0x100D87E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DF934; }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DF9A4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF9D4; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
L_100DF9B0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DF9BCu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100DF9D0u; afo_native_dispatch(cpu, 0x100D9710u); }
  { cpu->r[5] = cpu->r[0]; }
L_100DF9D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DF9E4u; afo_native_dispatch(cpu, 0x100DB73Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100DF9F4:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100DFA00u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x000000ACu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1350(ArmCpu *cpu) {
  goto L_100E1350;
L_100DF698:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF6C0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF6C0:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1350:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E1358u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1384; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E13B8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E13B4; }
L_100E1384:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E13A4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E13B8; }
L_100E13A4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E13B4:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E13B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E13D4; }
  { goto L_100DF698; }
L_100E13D4:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E2024(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2060; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E2054u; afo_native_dispatch(cpu, 0x100E0EE8u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2060u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2060:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E22D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2310; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E2304u; afo_native_dispatch(cpu, 0x100E1350u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2310u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2310:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100E2574_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100E0D90u: goto L_100E0D90;
    case 0x100E2574u: goto L_100E2574;
    default: afo_native_bad_jump(cpu, 0x100E2574u, _entry); return;
  }
L_100E0D90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0DEC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0DDC; }
  { cpu->r[14] = 0x00000004u; }
L_100E0DC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0DC0; }
L_100E0DDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
L_100E0DEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E2574:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { goto L_100E0D90; }
}
void fn_100E0D90(ArmCpu *cpu) { fn_100E2574_impl(cpu, 0x100E0D90u); }
void fn_100E2574(ArmCpu *cpu) { fn_100E2574_impl(cpu, 0x100E2574u); }

void fn_100E2CF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100E2D0Cu; afo_native_dispatch(cpu, 0x1005E600u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E30(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E54(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EB4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F24(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FD4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3034(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

