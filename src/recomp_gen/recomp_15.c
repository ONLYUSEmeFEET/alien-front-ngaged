#include "recomp_gen/recomp_runtime.h"

void fn_10001A8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001A94u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001AB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001ABCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B40u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001BB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001BB8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C58u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x6Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100020E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100020ECu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = cpu->r[0] + 0x0000007Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000221C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA5F0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000223Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100028C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[2] = 0x00000002u; }
L_100028E4:
  { cpu->r[3] = 0x00000002u; }
L_100028E8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100028E8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100028E4; }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x1FCu)); }
  { cpu->r[14] = 0x10002910u; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10002934u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[5] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1B4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x1B0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x1B0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10002964u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10002974u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100029A4; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { goto L_100029F0; }
L_100029A4:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100029D0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100029DC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100029DC; }
L_100029D0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100029DC:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_100029F0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10002A84; }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = 0x100E43F4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = 0x3F000000u; }
  { cpu->r[14] = 0x10002A14u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002A30; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_10002A7C; }
L_10002A30:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10002A5C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10002A68; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10002A68; }
L_10002A5C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10002A68:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10002A7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { goto L_10002B98; }
L_10002A84:
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x10002A90u; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002AB0; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10002AFC; }
L_10002AB0:
  { cpu->r[1] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10002ADC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10002AE8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10002AE8; }
L_10002ADC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10002AE8:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_10002AFC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10002B94; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = 0x100E43F4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x10002B1Cu; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[1] = 0x3F000000u; }
  { cpu->r[14] = 0x10002B24u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002B40; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_10002B8C; }
L_10002B40:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10002B6C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10002B78; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10002B78; }
L_10002B6C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10002B78:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10002B8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { goto L_10002B98; }
L_10002B94:
  { cpu->r[3] = 0x00000000u; }
L_10002B98:
  { rc_str32(cpu, (cpu->r[7] + 0x234u), cpu->r[3]); }
  { cpu->r[14] = 0x10002BA0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10002BA4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1C4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10002C24; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10002BB8u; afo_native_dispatch(cpu, 0x1000CD44u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x37Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x37Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002C14; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x37Cu), cpu->r[3]); }
  { cpu->r[14] = 0x10002BD8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10002BDCu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10002BE4u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 10u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[2] = (cpu->r[3] << 5u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[2] << 5u); }
  { cpu->r[0] = cpu->r[0] + 0x00000BB0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x1C4u), cpu->r[4]); }
  { goto L_10002C24; }
L_10002C14:
  { cpu->r[14] = 0x10002C18u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10002C1Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + 0x000001F4u; }
  { rc_str32(cpu, (cpu->r[7] + 0x1C4u), cpu->r[0]); }
L_10002C24:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005314(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3ACu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x3A8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x394u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005474; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005378; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x704u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005378; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x818u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005378; }
  { cpu->r[0] = 0x00002713u; }
  { goto L_10005474; }
L_10005378:
  { cpu->r[0] = cpu->r[5] + 0x000003D4u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10005384u; afo_native_dispatch(cpu, 0x100D498Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x000003B0u; }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[14] = 0x10005398u; afo_native_dispatch(cpu, 0x100D485Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100053A4u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100053BC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100053B8u; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[14] = 0x100053BCu; afo_native_dispatch(cpu, 0x100D490Cu); }
L_100053BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100053D4; }
  { cpu->r[0] = 0x00002715u; }
  { goto L_10005474; }
L_100053D4:
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100053E0u; afo_native_dispatch(cpu, 0x100D491Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x000003C0u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x0000000Fu; }
  { cpu->r[14] = 0x100053F4u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10005400u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005418; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10005414u; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[14] = 0x10005418u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10005418:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005470; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x1000542Cu; afo_native_dispatch(cpu, 0x100D491Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10005440u; afo_native_dispatch(cpu, 0x100D493Cu); }
  { cpu->r[0] = cpu->r[5] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000544Cu; afo_native_dispatch(cpu, 0x100D64ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x308u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10005460u; afo_native_dispatch(cpu, 0x1001F0F0u); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_10005474; }
L_10005470:
  { cpu->r[0] = 0x00002716u; }
L_10005474:
  { goto L_1000547C; }
L_1000547C:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100081B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100081C4u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100081EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100081E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100081E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x364u), cpu->r[3]); }
L_100081EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x100u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008214; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000820Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000820Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x100u), cpu->r[3]); }
L_10008214:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000823C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008234u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008234u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x10Cu), cpu->r[3]); }
L_1000823C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x110u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008264; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000825Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000825Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x110u), cpu->r[3]); }
L_10008264:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000828C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008284u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008284u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x104u), cpu->r[3]); }
L_1000828C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x108u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100082B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100082ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100082ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x108u), cpu->r[3]); }
L_100082B4:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[5] = cpu->r[5] + 0x0000013Cu; }
L_100082BC:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 2u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100082D0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100082BC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100092D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100093E8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100092EC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_100093E8; }
L_100092EC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100093E8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009304; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000930C; }
  { goto L_100093E8; }
L_10009304:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100093E8; }
L_1000930C:
  { cpu->r[0] = cpu->r[6] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x1000931Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[3] = 0x0000035Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100093A4; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009344; }
  { cpu->r[5] = cpu->r[6]; }
  { goto L_10009348; }
L_10009344:
  { cpu->r[5] = cpu->r[6] + 0x00000008u; }
L_10009348:
  { cpu->r[4] = 0x00000009u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009368u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009368u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10009378u; afo_native_dispatch(cpu, 0x10005E28u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100093E8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009398u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009398u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x364u), cpu->r[3]); }
  { goto L_100093E8; }
L_100093A4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x38Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x390u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100093E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100093E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_100093E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000996C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100099E4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009988; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_100099E4; }
L_10009988:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100099E4; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100099E4; }
  { cpu->r[0] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x100099A8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100099BC; }
  { cpu->r[5] = cpu->r[4]; }
  { goto L_100099C0; }
L_100099BC:
  { cpu->r[5] = cpu->r[4] + 0x00000008u; }
L_100099C0:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100099E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100099E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_100099E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000A510(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A520u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x110u)); }
  { cpu->r[14] = 0x1000A52Cu; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[14] = 0x1000A530u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[3] + 0x00000138u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1000A544u; afo_native_dispatch(cpu, 0x100019C8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000A950(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A960u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10Cu)); }
  { cpu->r[14] = 0x1000A96Cu; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[14] = 0x1000A970u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000A984u; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000A98C; }
L_1000A98C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000AA70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000AA84u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000AA8Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000014u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000059u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000AAD4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000AAD8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000AAECu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000AAF4; }
L_1000AAF4:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000AE50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000AE64u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000AE6Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000014u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000059u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000AEB4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000AEB8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000AECCu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000AED4; }
L_1000AED4:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000B6F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000B704u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000B70Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000014u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000059u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000B754u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000B758u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000B76Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000B774; }
L_1000B774:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000C38C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA6D8u; }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[5] + 0x00000128u; }
L_1000C3A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000C3C4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000C3C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000C3A8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1000C3DCu; afo_native_dispatch(cpu, 0x1002DDB8u); }
  { goto L_1000C3E4; }
L_1000C3E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000C8F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[14] = 0x1000C90Cu; afo_native_dispatch(cpu, 0x1000E098u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000CD30(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1E0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000CDD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1000CDE0u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000CDE8u; afo_native_dispatch(cpu, 0x1000D3F0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000D450(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000BC0u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000D47C; }
  { cpu->r[3] = 0x00000BBCu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000D494; }
  { cpu->r[3] = 0x000007D7u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000D494; }
  { goto L_1000D4A4; }
L_1000D47C:
  { cpu->r[3] = 0x00001B5Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000D4A4; }
  { cpu->r[3] = 0x00001B59u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1000D4A4; }
L_1000D494:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1000D4A4:
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1000D7FC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10004350u: goto L_10004350;
    case 0x1000D7FCu: goto L_1000D7FC;
    case 0x1001F29Cu: goto L_1001F29C;
    case 0x10024098u: goto L_10024098;
    default: afo_native_bad_jump(cpu, 0x1000D7FCu, _entry); return;
  }
L_10004350:
  { cpu->r[3] = 0x100EA600u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { goto L_1001F29C; }
L_1000D7FC:
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EA8D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA7C8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { goto L_10024098; }
L_1001F29C:
  { cpu->r[3] = 0x100ECDA0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1002DDB8u); return; }
L_10024098:
  { cpu->r[3] = 0x100E91FCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { goto L_10004350; }
}
void fn_10004350(ArmCpu *cpu) { fn_1000D7FC_impl(cpu, 0x10004350u); }
void fn_1000D7FC(ArmCpu *cpu) { fn_1000D7FC_impl(cpu, 0x1000D7FCu); }
void fn_1001F29C(ArmCpu *cpu) { fn_1000D7FC_impl(cpu, 0x1001F29Cu); }
void fn_10024098(ArmCpu *cpu) { fn_1000D7FC_impl(cpu, 0x10024098u); }

void fn_1000DBB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DEC4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[5] + 0x000001B8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DBF8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DC60; }
  { goto L_1000DEC4; }
L_1000DBF8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xE8u)); }
  { cpu->r[14] = 0x1000DC0Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DC0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xFCu)); }
  { cpu->r[14] = 0x1000DC20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DC20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x1000DC34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DC34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x100u)); }
  { cpu->r[14] = 0x1000DC48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DC48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000DC5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DC5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1000DEC4; }
L_1000DC60:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DC68u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DCAC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xA4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DCAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DCAC; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x24u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[2]); }
  { goto L_1000DEC4; }
L_1000DCAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DCCC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DCC4u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DEC4; }
L_1000DCCC:
  { cpu->r[14] = 0x1000DCD0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000DCD4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x224u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000DEC4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DCE8u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DE28; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x1000DD08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DD08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DD5C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DD20u; afo_native_dispatch(cpu, 0x1002F964u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x2B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000DD38u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DD38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  { cpu->r[3] = cpu->r[5] + 0x000001B0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1ECu)); }
  { cpu->r[2] = cpu->r[4] + 0x000001B0u; }
  { cpu->r[3] = 0x00000050u; }
  { cpu->r[14] = 0x1000DD58u; afo_native_dispatch(cpu, 0x100218E4u); }
  { goto L_1000DEC4; }
L_1000DD5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DDDC; }
  { cpu->r[14] = 0x1000DD70u; afo_native_dispatch(cpu, 0x10017854u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1F4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1F4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1F4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1F4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000026u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x1000DDA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DDA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[3] + 0xA4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1F8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[5] + 0x1F8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000064u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000064u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x1F8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000DDD8u; afo_native_dispatch(cpu, 0x100175E8u); }
  { goto L_1000DEC4; }
L_1000DDDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DEC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000DE00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DE00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1ECu)); }
  { cpu->r[2] = cpu->r[5] + 0x000001B0u; }
  { cpu->r[14] = 0x1000DE14u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x24u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[4]); }
  { goto L_1000DEC4; }
L_1000DE28:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DE30u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DE7C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x1000DE50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DE50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000DE64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DE64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1ECu)); }
  { cpu->r[2] = cpu->r[5] + 0x000001B0u; }
  { cpu->r[14] = 0x1000DE78u; afo_native_dispatch(cpu, 0x10021848u); }
  { goto L_1000DEC4; }
L_1000DE7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000DE90u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DE90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DEB0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DEA0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1D8u)); }
  { cpu->r[14] = 0x1000DEACu; afo_native_dispatch(cpu, 0x10010528u); }
  { goto L_1000DEC4; }
L_1000DEB0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DEB8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1D8u)); }
  { cpu->r[14] = 0x1000DEC4u; afo_native_dispatch(cpu, 0x100105D8u); }
L_1000DEC4:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010B9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010BA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010BD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10010BCCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010BCCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
L_10010BD4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010D50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E44A8u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10010D64u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x100E44CCu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10010D74u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x100E44F0u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10010D84u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E4518u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10010D94u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10010DA4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10010DA8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { goto L_10010DC4; }
L_10010DC4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011328(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10011338u; afo_native_dispatch(cpu, 0x1000D580u); }
  { cpu->r[3] = 0x100EB460u; }
  { rc_str32(cpu, (cpu->r[4] + 0x350u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED490u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED480u; }
  { rc_str32(cpu, (cpu->r[4] + 0x350u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED370u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00001389u; }
  { cpu->r[14] = 0x10011374u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10011380u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x354u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100113A8; }
L_100113A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001184C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x344u), cpu->r[3]); }
  { cpu->r[14] = 0x10011860u; afo_native_dispatch(cpu, 0x10001C78u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x10011878u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011878u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000420u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[5] + 0x00000410u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = 0x00001388u; }
L_10011894:
  { cpu->r[14] = 0x10011898u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100118B8; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100118BC; }
L_100118B8:
  { cpu->r[12] = 0x00000001u; }
L_100118BC:
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x100118C8u; afo_native_dispatch(cpu, 0x10003F54u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  { goto L_100118D8; }
L_100118D8:
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10011894; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10012024(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001203Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012048u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10012A4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000038u; }
  { cpu->r[14] = 0x10012A5Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012A64u; afo_native_dispatch(cpu, 0x10027B24u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10012A78u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012A80u; afo_native_dispatch(cpu, 0x1002A674u); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000048u; }
  { cpu->r[14] = 0x10012A94u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012A9Cu; afo_native_dispatch(cpu, 0x1001B6FCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x10012AB0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012AB8u; afo_native_dispatch(cpu, 0x10025334u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x10012ACCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012AD4u; afo_native_dispatch(cpu, 0x10025AA4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x10012AE8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012AF0u; afo_native_dispatch(cpu, 0x10024408u); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000050u; }
  { cpu->r[14] = 0x10012B04u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B0Cu; afo_native_dispatch(cpu, 0x1001B2CCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000080u; }
  { cpu->r[14] = 0x10012B20u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B28u; afo_native_dispatch(cpu, 0x10015AACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000003Cu; }
  { cpu->r[14] = 0x10012B3Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B44u; afo_native_dispatch(cpu, 0x1001511Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x10012B58u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B60u; afo_native_dispatch(cpu, 0x10022758u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x10012B74u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B7Cu; afo_native_dispatch(cpu, 0x10010AD4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x10012B90u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012B98u; afo_native_dispatch(cpu, 0x10028380u); }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000038u; }
  { cpu->r[14] = 0x10012BACu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012BB4u; afo_native_dispatch(cpu, 0x1001BD9Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x10012BC8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012BD0u; afo_native_dispatch(cpu, 0x100118E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x000000A0u; }
  { cpu->r[14] = 0x10012BE4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012BECu; afo_native_dispatch(cpu, 0x100197A0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x60u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000030u; }
  { cpu->r[14] = 0x10012C00u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C08u; afo_native_dispatch(cpu, 0x10010CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000074u; }
  { cpu->r[14] = 0x10012C1Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C24u; afo_native_dispatch(cpu, 0x10024838u); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x10012C38u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C40u; afo_native_dispatch(cpu, 0x1001F844u); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000034u; }
  { cpu->r[14] = 0x10012C54u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C5Cu; afo_native_dispatch(cpu, 0x1001CC40u); }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000028u; }
  { cpu->r[14] = 0x10012C70u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C78u; afo_native_dispatch(cpu, 0x1001D5C0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000024u; }
  { cpu->r[14] = 0x10012C8Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012C94u; afo_native_dispatch(cpu, 0x10019B30u); }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x10012CA8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012CB0u; afo_native_dispatch(cpu, 0x100233D4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x7Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x0000012Cu; }
  { cpu->r[14] = 0x10012CC4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012CCCu; afo_native_dispatch(cpu, 0x10026688u); }
  { rc_str32(cpu, (cpu->r[4] + 0x80u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[0] = 0x00000BF8u; }
  { cpu->r[14] = 0x10012CE0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10012CE8u; afo_native_dispatch(cpu, 0x100079C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x84u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10012D58; }
  { cpu->r[14] = 0x10012CF8u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1E0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1CCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10012D18; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10012D1C; }
L_10012D18:
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
L_10012D1C:
  { cpu->r[14] = 0x10012D20u; afo_native_dispatch(cpu, 0x1002D874u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x10012D3Cu; afo_native_dispatch(cpu, 0x1002D984u); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1D0u), cpu->r[2]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1D4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1DCu), cpu->r[2]); }
  { cpu->r[0] = 0x00000001u; }
L_10012D58:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015968(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x218u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[0] = (cpu->r[3] << 2u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x214u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100159ACu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x210u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[6] = (cpu->r[3] << 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x214u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015A0C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100159D4u; afo_native_dispatch(cpu, 0x100D477Cu); }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[6]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x100159E4u; afo_native_dispatch(cpu, 0x100D477Cu); }
  { cpu->r[2] = 0x100159ECu + 0x0000003Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100159F0u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10015A04u; afo_native_dispatch(cpu, 0x100D4A8Cu); }
  { cpu->r[14] = 0x10015A08u; afo_native_dispatch(cpu, 0x100D479Cu); }
  { cpu->r[6] = cpu->r[0]; }
L_10015A0C:
  { cpu->r[14] = 0x10015A10u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015A30; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015A38; }
  { goto L_10015A3C; }
L_10015A30:
  { cpu->r[6] = (cpu->r[6] << 1u); }
  { goto L_10015A3C; }
L_10015A38:
  { cpu->r[6] = (cpu->r[6] << 2u); }
L_10015A3C:
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[14] = 0x10015A48u; afo_native_dispatch(cpu, 0x100146B4u); }
  { rc_str32(cpu, (cpu->r[7] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x210u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x214u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x28u), cpu->r[9]); }
  { cpu->r[14] = 0x10015A64u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x3Cu), cpu->r[3]); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[7]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100171F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[14] = cpu->r[13]; }
  { cpu->r[12] = cpu->r[1]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[1] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100172A4; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] << 2u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] << 2u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100172A0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { goto L_100172A8; }
L_100172A4:
  { cpu->r[0] = 0x00000000u; }
L_100172A8:
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[14] = cpu->r[5]; }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10018354(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[4] = cpu->r[1]; }
L_10018364:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[1] << 1u); }
  { cpu->r[12] = (cpu->r[3] << 6u); }
L_10018370:
  { cpu->r[3] = cpu->r[12] + (cpu->r[2] << 2u); }
  { rc_str32(cpu, (cpu->r[14] + cpu->r[3]), cpu->r[4]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018370; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018364; }
  { cpu->r[3] = 0x002D8858u; }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[3] = 0x002D895Cu; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[3]), cpu->r[2]); }
  { goto L_100183B0; }
L_100183B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100197A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100197ACu; afo_native_dispatch(cpu, 0x10036D94u); }
  { cpu->r[3] = 0x100E9D24u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB054u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100EB018u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x100197C8u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[0]); }
  { cpu->r[14] = 0x100197D0u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[0]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x100197DCu; afo_native_dispatch(cpu, 0x10001ADCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x9Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[14] = 0x100197ECu; afo_native_dispatch(cpu, 0x10036CDCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x98u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10019808; }
L_10019808:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100199A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[14] = 0x100199B8u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100199CCu; afo_native_dispatch(cpu, 0x10037CBCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100199D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A7u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019A24; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10019A18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019A18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019A24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10019A24:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1003802Cu); return; }
}

void fn_10019BD8(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019C40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10019CB8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10019C64; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10019C7C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019C64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10019C64:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10019C7C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10019CB8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019C7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10019C7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x10019CB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019CB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019CB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10019CB8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x10019CECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019CECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B108(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B174(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
L_1001B17C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B224; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[14] = 0x1001B1A8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B1B4u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[14] = 0x1001B1D4u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1001B1E0u; afo_native_dispatch(cpu, 0x1002C2E8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B204; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
L_1001B204:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B17C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001B220u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001B220u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001B17C; }
L_1001B224:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B804(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001B8E0; }
  { cpu->r[0] = 0x100E4B8Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B824u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E4BACu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B834u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = 0x100E4BCCu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B844u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = 0x100E4BECu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B854u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x100E4C0Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B864u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E4C20u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B874u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x100E4C3Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001B884u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[7] + 0x30u), cpu->r[0]); }
  { cpu->r[5] = 0x00000002u; }
  { cpu->r[6] = cpu->r[7] + 0x00000018u; }
L_1001B890:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001B8A0u; afo_native_dispatch(cpu, 0x1006B364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { cpu->r[1] = ~(0x0000FF00u); }
  { cpu->r[14] = 0x1001B8ACu; afo_native_dispatch(cpu, 0x1006B35Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001B890; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x34u), cpu->r[3]); }
  { goto L_1001B8E0; }
L_1001B8E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001C388(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001C394u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1001C3ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C3ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001C3B8u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001C3C4u; afo_native_dispatch(cpu, 0x1001CC0Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001CB48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0xFC180000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x150u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001CB70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001CB70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1001CB88u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001CB88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001CB94u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001CBA0u; afo_native_dispatch(cpu, 0x1001CC0Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x144u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001CBC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF8u)); }
  { cpu->r[14] = 0x1001CBBCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001CBBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001CBC4; }
L_1001CBC4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001CE6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E4CF8u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001CE80u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001CE98u; afo_native_dispatch(cpu, 0x100140C4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001CEA4u; afo_native_dispatch(cpu, 0x1001E264u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001CEACu; afo_native_dispatch(cpu, 0x1001EE04u); }
  { goto L_1001CEB4; }
L_1001CEB4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001D63C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC428u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC3ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D680; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001D678u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001D678u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
L_1001D680:
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D6B4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001D6A0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001D6B4; }
L_1001D6B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001DAC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[14] = 0x1001DAE4u; afo_native_dispatch(cpu, 0x1001EEC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DB0C; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001DB48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[6]); }
  { goto L_1001DB40; }
L_1001DB0C:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001DB48; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001DB38; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001DB40; }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { goto L_1001DB3C; }
L_1001DB38:
  { cpu->r[3] = 0x00000000u; }
L_1001DB3C:
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
L_1001DB40:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001DB48u; afo_native_dispatch(cpu, 0x1001DAA4u); }
L_1001DB48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E008(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001E0B0; }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001E040u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E040u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = 0x00000006u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x100EAFDCu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001E074; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { goto L_1001E078; }
L_1001E074:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
L_1001E078:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x000056CEu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x1001E09Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E09Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_1001E0B0; }
L_1001E0B0:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E74C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000005u; }
  { cpu->r[6] = 0x100EB5E0u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x100EB004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[14] = 0x1001E780u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[0] = cpu->r[0] + 0x000003E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[2] = 0x000056CEu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x1001E7ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E7ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1001E7C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E7C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { goto L_1001E7DC; }
L_1001E7DC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EFE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA084u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001EFF8u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1001F004u; afo_native_dispatch(cpu, 0x100D4AACu); }
  { goto L_1001F00C; }
L_1001F00C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F1EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[2] = ~(0x00000002u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001F210u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001F210u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001F21Cu; afo_native_dispatch(cpu, 0x100D489Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F510(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001F530u; afo_native_dispatch(cpu, 0x100DD4D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F538u; afo_native_dispatch(cpu, 0x100DEF5Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[13]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001F544u; afo_native_dispatch(cpu, 0x100DEDC8u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F8C0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC1BCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC180u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001F8E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1001FB9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1001FBACu; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FBC8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1001FBBCu; afo_native_dispatch(cpu, 0x1002A628u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
L_1001FBC8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[14] = 0x1001FBD0u; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001FBFC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x1001FBE0u; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FC04; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x1001FBF0u; afo_native_dispatch(cpu, 0x1002A628u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { goto L_1001FC00; }
L_1001FBFC:
  { cpu->r[3] = 0x00000000u; }
L_1001FC00:
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
L_1001FC04:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021000(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10021010u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100EB35Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB290u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10021024u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[14] = 0x1002102Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x130u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x13Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x148u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x0000177Au; }
  { cpu->r[14] = 0x10021060u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002106Cu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10021080; }
L_10021080:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021300(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10021310u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100E9130u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x1002131Cu; afo_native_dispatch(cpu, 0x10001B74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[0]); }
  { cpu->r[14] = 0x10021324u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x000007D2u; }
  { cpu->r[14] = 0x1002133Cu; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10021348u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10021358; }
L_10021358:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002156C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100215C0; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x100215A0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x100215B4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100215C0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_100215C0:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[6]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100215E8u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5014u; }
  { cpu->r[14] = 0x100215F4u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10021648; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021800; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x10021624u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100217E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100217E0; }
L_10021634:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021634; }
  { goto L_100217E0; }
L_10021648:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10021650u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5024u; }
  { cpu->r[14] = 0x1002165Cu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100216B0; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021800; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1002168Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100217E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100217E0; }
L_1002169C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002169C; }
  { goto L_100217E0; }
L_100216B0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100216B8u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5030u; }
  { cpu->r[14] = 0x100216C4u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10021718; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021800; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x100216F4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100217E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100217E0; }
L_10021704:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021704; }
  { goto L_100217E0; }
L_10021718:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10021720u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5040u; }
  { cpu->r[14] = 0x1002172Cu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10021780; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021800; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1002175Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100217E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100217E0; }
L_1002176C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002176C; }
  { goto L_100217E0; }
L_10021780:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10021788u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5050u; }
  { cpu->r[14] = 0x10021794u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10021820; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021800; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x100217C4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100217E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100217E0; }
L_100217D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100217D4; }
L_100217E0:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x100217F4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10021800u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10021800:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 3u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[7]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { goto L_10021830; }
L_10021820:
  { cpu->r[0] = 0x100E5060u; }
  { cpu->r[14] = 0x10021828u; afo_native_dispatch(cpu, 0x100642DCu); }
  { goto L_10021830; }
L_10021830:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100244B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5404u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100244CCu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E5428u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100244DCu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5448u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100244ECu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024538; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002451C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024528; }
  { goto L_10024538; }
L_1002451C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024530; }
  { goto L_10024538; }
L_10024528:
  { cpu->r[3] = 0x00000001u; }
  { goto L_1002453C; }
L_10024530:
  { cpu->r[3] = 0x00000002u; }
  { goto L_1002453C; }
L_10024538:
  { cpu->r[3] = 0x00000000u; }
L_1002453C:
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[14] = 0x10024544u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10024548u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10024D74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024D84u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { cpu->r[14] = 0x10024D8Cu; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024DC8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024DB8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024DB0u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { goto L_10024DD4; }
L_10024DB8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024DC0u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { goto L_10024DD4; }
L_10024DC8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024DD0u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
L_10024DD4:
  { cpu->r[2] = 0x0000000Au; }
  { cpu->r[3] = 0x00000027u; }
  { cpu->r[14] = 0x10024DE0u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  { goto L_10024E6C; }
L_10024DF4:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10024E7C; }
L_10024DFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024E14; }
  { cpu->r[3] = 0x100E54D0u; }
  { goto L_10024E30; }
L_10024E14:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10024E2C; }
  { cpu->r[3] = 0x100E54C0u; }
  { goto L_10024E30; }
L_10024E2C:
  { cpu->r[3] = 0x100E54B0u; }
L_10024E30:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024E3Cu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[2] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x100E5490u; }
  { cpu->r[3] = (cpu->r[5] << 2u); }
  { cpu->r[12] = 0x100E54A0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[14] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[14] = 0x10024E5Cu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[2] = cpu->r[5] + 0x00000001u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
L_10024E6C:
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024DF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10024DFC; }
L_10024E7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[5] = 0x100E487Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[4] << 4u); }
  { cpu->r[2] = cpu->r[2] + 0x00000294u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[14] = 0x10024EB4u; afo_native_dispatch(cpu, 0x10024F98u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = cpu->r[2] + 0x00000318u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = cpu->r[2] + 0x000002B4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { cpu->r[1] = cpu->r[3] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = 0x00000014u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = 0x00000000u; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[2] + 0x0000037Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[12] + (cpu->r[1] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { cpu->r[14] = 0x10024EF4u; afo_native_dispatch(cpu, 0x10025100u); }
  { cpu->r[14] = 0x10024EF8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10024F04u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024F30; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x114u)); }
  { goto L_10024F34; }
L_10024F30:
  { cpu->r[3] = 0x100E5690u; }
L_10024F34:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x110u)); }
  { cpu->r[14] = 0x10024F40u; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_10024F48; }
L_10024F48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026390(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100263C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100263E0u; afo_native_dispatch(cpu, 0x10026304u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026440; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026418; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1002640Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002640Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_10026418:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026430; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1002642Cu; afo_native_dispatch(cpu, 0x10052F50u); }
  { goto L_10026438; }
L_10026430:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10026438u; afo_native_dispatch(cpu, 0x10053334u); }
L_10026438:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[0]); }
L_10026440:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026DDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10026DE8u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10026E00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10026E00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x10026E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10026E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10026E24u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[14] = 0x10026E2Cu; afo_native_dispatch(cpu, 0x10010688u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027320(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10027330u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100E9488u; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x100E93BCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10027344u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[14] = 0x1002734Cu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00001772u; }
  { cpu->r[14] = 0x10027364u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027370u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x130u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x148u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100273A4; }
L_100273A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027EC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0xFF000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x10027EECu; afo_native_dispatch(cpu, 0x1005EE6Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[7] = cpu->r[8] + 0x00000014u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10027EFCu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[3] = 0x000000FFu - cpu->r[3]; }
  { cpu->r[6] = cpu->r[0] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10027F14u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10027F24u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[6]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x10027F30u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = 0x000000B0u - cpu->r[6]; }
  { cpu->r[5] = cpu->r[5] + (cpu->r[5] >> 31u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { cpu->r[4] = 0x000000CEu - cpu->r[4]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[4] >> 31u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 1u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x10027F54u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[2] << 2u))); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10027F7Cu; afo_native_dispatch(cpu, 0x1006BB08u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10029328(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10029334u; afo_native_dispatch(cpu, 0x1000FC28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002934C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10029348u; afo_native_dispatch(cpu, 0x100299A4u); }
  { goto L_1002935C; }
L_1002934C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x350u), cpu->r[3]); }
  { goto L_1002935C; }
L_1002935C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A23C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9A20u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_1002A290; }
L_1002A25C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A28C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1002A280u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A280u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[4] << 2u)), cpu->r[3]); }
L_1002A28C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1002A290:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1002A25C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002A2A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002A2B4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A6E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9A68u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9A2Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A724; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1002A71Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A71Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
L_1002A724:
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A758; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002A744u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1002A758; }
L_1002A758:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002ADD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
L_1002ADD8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002AE20; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002ADD8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x58u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1002AE1Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002AE1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1002ADD8; }
L_1002AE20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B344(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBE8Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1002DDB8u); return; }
}

void fn_1002B388(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBF58u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B47C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B48Cu; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6E88u; }
  { cpu->r[14] = 0x1002B494u; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B4A0u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6E90u; }
  { cpu->r[14] = 0x1002B4A8u; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B4B4u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6E98u; }
  { cpu->r[14] = 0x1002B4BCu; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B4C8u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6EA0u; }
  { cpu->r[14] = 0x1002B4D0u; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B4DCu; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6EA8u; }
  { cpu->r[14] = 0x1002B4E4u; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B4F0u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6EB0u; }
  { cpu->r[14] = 0x1002B4F8u; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002B504u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = 0x100E6EB8u; }
  { cpu->r[14] = 0x1002B50Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[0]); }
  { goto L_1002B530; }
L_1002B530:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002C2E8(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[12]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002C6C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C6F0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C6F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C710u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C710u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C730u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C730u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C750u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C750u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C770u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C770u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C790u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C790u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C7B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C7B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CD88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1002CDA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CDA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CF4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1002CF54u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002CF6Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CF6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D270(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D280(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D2B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x1002D2C0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D2CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_1002D2D4; }
L_1002D2D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EC8DCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[14] = 0x1002D2E8u; afo_native_dispatch(cpu, 0x1002D330u); }
  { cpu->r[3] = 0x00000028u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002D310; }
L_1002D310:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D830(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB53Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002D854u; afo_native_dispatch(cpu, 0x100D80D8u); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002D86C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002D864u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1002D86C; }
L_1002D86C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002DAA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1002DACCu; afo_native_dispatch(cpu, 0x100DD324u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002DAD4u; afo_native_dispatch(cpu, 0x100DEF4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DAE8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002DAE4u; afo_native_dispatch(cpu, 0x100DED44u); }
  { goto L_1002DAF8; }
L_1002DAE8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1002DAF8u; afo_native_dispatch(cpu, 0x1002DA14u); }
L_1002DAF8:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002E0CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[4] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7BC; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { cpu->r[14] = 0x1002E100u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E100u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E170; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[5] + 0x20u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E158; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E11Cu; afo_native_dispatch(cpu, 0x1002EF70u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E158; }
  { cpu->r[14] = cpu->r[5] + 0x000000E4u; }
  { cpu->r[12] = cpu->r[5] + 0x00000070u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1002E158u; afo_native_dispatch(cpu, 0x1003064Cu); }
L_1002E158:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x1002E16Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E16Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = 0x00000001u; }
L_1002E170:
  { cpu->r[6] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E1C8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E190u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E190u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E1C8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E1A0u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E1C8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xD8u)); }
  { cpu->r[3] = cpu->r[6] & cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7BC; }
  { cpu->r[6] = cpu->r[6] & ~(cpu->r[2]); }
  { cpu->r[3] = cpu->r[4] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0xD8u), cpu->r[3]); }
  { goto L_1002E1CC; }
L_1002E1C8:
  { rc_str32(cpu, (cpu->r[5] + 0xD8u), cpu->r[4]); }
L_1002E1CC:
  { cpu->r[8] = 0x00000000u; }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000006u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E210; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002E1ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E1ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E210; }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1002E204u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5] + 0x00000070u; }
  { cpu->r[14] = 0x1002E210u; afo_native_dispatch(cpu, 0x10039934u); }
L_1002E210:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E250; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E228u; afo_native_dispatch(cpu, 0x1002F844u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E250; }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xB0u)); }
  { cpu->r[14] = 0x1002E244u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = cpu->r[5] + 0x00000070u; }
  { cpu->r[14] = 0x1002E250u; afo_native_dispatch(cpu, 0x10039934u); }
L_1002E250:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E258u; afo_native_dispatch(cpu, 0x1002F974u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E2F0; }
L_1002E260:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E27Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E27Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E298u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E298u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E2E0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E2B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E2B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E2E0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E2D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E2D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000034u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E2E0u; afo_native_dispatch(cpu, 0x10039330u); }
L_1002E2E0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E2E8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E260; }
L_1002E2F0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E2F8u; afo_native_dispatch(cpu, 0x1002FA50u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E390; }
L_1002E300:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E31Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E31Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E338u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E338u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E380; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E354u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E354u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E380; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E370u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E370u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x0000004Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E380u; afo_native_dispatch(cpu, 0x10039330u); }
L_1002E380:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E388u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E300; }
L_1002E390:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E398u; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E430; }
L_1002E3A0:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E3BCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E3BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E3D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E3D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E420; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E3F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E3F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E420; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E410u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E410u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E420u; afo_native_dispatch(cpu, 0x10038FECu); }
L_1002E420:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E428u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E3A0; }
L_1002E430:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E438u; afo_native_dispatch(cpu, 0x1002FE24u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E4D0; }
L_1002E440:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E45Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E45Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E478u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E478u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E4C0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E494u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E494u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E4C0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E4B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E4B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000034u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E4C0u; afo_native_dispatch(cpu, 0x10039330u); }
L_1002E4C0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E4C8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E440; }
L_1002E4D0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E4D8u; afo_native_dispatch(cpu, 0x1002FB2Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E570; }
L_1002E4E0:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E4FCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E4FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E518u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E518u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E560; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E534u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E534u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E560; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E550u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E550u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000040u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E560u; afo_native_dispatch(cpu, 0x10039330u); }
L_1002E560:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E568u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E4E0; }
L_1002E570:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E578u; afo_native_dispatch(cpu, 0x1002FC1Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E610; }
L_1002E580:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E59Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E59Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E5B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E5B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E600; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E5D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E5D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E600; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E5F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E5F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000040u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E600u; afo_native_dispatch(cpu, 0x10039330u); }
L_1002E600:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E608u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E580; }
L_1002E610:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E618u; afo_native_dispatch(cpu, 0x10030158u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E6B4; }
L_1002E620:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E63Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E63Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E658u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E658u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E6A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E678u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E678u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E6A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E694u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E694u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E6A4u; afo_native_dispatch(cpu, 0x10038FECu); }
L_1002E6A4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E6ACu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E620; }
L_1002E6B4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E6BCu; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7BC; }
L_1002E6C4:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E6E0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E6E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002E6FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E6FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E758; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002E718u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E718u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E758; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E734u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E734u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E74C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E744u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E758; }
L_1002E74C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x1002E758u; afo_native_dispatch(cpu, 0x10038FECu); }
L_1002E758:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E76Cu; afo_native_dispatch(cpu, 0x1002F8B4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002E788u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E788u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E7A0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E798u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E7AC; }
L_1002E7A0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xB4u)); }
  { cpu->r[14] = 0x1002E7ACu; afo_native_dispatch(cpu, 0x10038FECu); }
L_1002E7AC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E7B4u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E6C4; }
L_1002E7BC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003510C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x10035124u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035124u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1003513Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003513Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10035150u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035150u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035414(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10035458_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10035458u: goto L_10035458;
    case 0x10035460u: goto L_10035460;
    default: afo_native_bad_jump(cpu, 0x10035458u, _entry); return;
  }
L_10035458:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { afo_native_dispatch(cpu, 0x100E0A28u); return; }
L_10035460:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { afo_native_dispatch(cpu, 0x100E25C4u); return; }
}
void fn_10035458(ArmCpu *cpu) { fn_10035458_impl(cpu, 0x10035458u); }
void fn_10035460(ArmCpu *cpu) { fn_10035458_impl(cpu, 0x10035460u); }

void fn_100354E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x100354FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100354FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003566C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035690u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035690u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100356ACu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100356ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = 0x100356C0u; afo_native_dispatch(cpu, 0x1005DAF8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[14] = 0x100356C8u; afo_native_dispatch(cpu, 0x1005DB44u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035FC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = (cpu->r[1] << 16u); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[14] = 0x10035FE8u; afo_native_dispatch(cpu, 0x100DD3F8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10035FF0u; afo_native_dispatch(cpu, 0x100DEF54u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036004; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10036000u; afo_native_dispatch(cpu, 0x100DED9Cu); }
  { goto L_10036008; }
L_10036004:
  { cpu->r[0] = 0x00000000u; }
L_10036008:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100362E8(ArmCpu *cpu) {
  { cpu->r[3] = 0x000003EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363FCu); return; }
  { cpu->r[3] = 0x000003EBu; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036408u); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
}

void fn_1003636C(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7030u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003639C(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7054u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100363CC(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7088u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036408(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E70CCu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036444(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7108u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003661C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x10036638u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036694; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10036674; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10036680; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10036680; }
L_10036674:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10036680:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10036694:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100370F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x10037120u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037120u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10037158; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x10037150u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037150u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037184; }
L_10037158:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x10037184u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037184u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037184:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100378E0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100E24CCu); return; }
}

static void fn_10037918_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10037918u: goto L_10037918;
    case 0x10037920u: goto L_10037920;
    case 0x10037928u: goto L_10037928;
    case 0x10037930u: goto L_10037930;
    case 0x10037938u: goto L_10037938;
    default: afo_native_bad_jump(cpu, 0x10037918u, _entry); return;
  }
L_10037918:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037920u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037920:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037928:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037930u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037930:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037938u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037938:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10037918(ArmCpu *cpu) { fn_10037918_impl(cpu, 0x10037918u); }
void fn_10037920(ArmCpu *cpu) { fn_10037918_impl(cpu, 0x10037920u); }
void fn_10037928(ArmCpu *cpu) { fn_10037918_impl(cpu, 0x10037928u); }
void fn_10037930(ArmCpu *cpu) { fn_10037918_impl(cpu, 0x10037930u); }
void fn_10037938(ArmCpu *cpu) { fn_10037918_impl(cpu, 0x10037938u); }

static void fn_10037A2C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10037A2Cu: goto L_10037A2C;
    case 0x10037A38u: goto L_10037A38;
    case 0x10037A40u: goto L_10037A40;
    case 0x10037A48u: goto L_10037A48;
    default: afo_native_bad_jump(cpu, 0x10037A2Cu, _entry); return;
  }
L_10037A2C:
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037A38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037A38:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037A40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037A40:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037A48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037A48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10037A2C(ArmCpu *cpu) { fn_10037A2C_impl(cpu, 0x10037A2Cu); }
void fn_10037A38(ArmCpu *cpu) { fn_10037A2C_impl(cpu, 0x10037A38u); }
void fn_10037A40(ArmCpu *cpu) { fn_10037A2C_impl(cpu, 0x10037A40u); }
void fn_10037A48(ArmCpu *cpu) { fn_10037A2C_impl(cpu, 0x10037A48u); }

void fn_10037DC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10037E04; }
L_10037DDC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10037DE8u; afo_native_dispatch(cpu, 0x100DEE50u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10037E00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037E00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10037E04:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10037E0Cu; afo_native_dispatch(cpu, 0x100E304Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037DDC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100383EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { cpu->r[14] = 0x10038408u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038408u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100384A0; }
L_10038410:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003841Cu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10038430u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003849C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x1003844Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003844Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038470; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x10038468u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038468u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003849C; }
L_10038470:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003847Cu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x88u)); }
  { cpu->r[14] = 0x10038490u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038490u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100384B4; }
L_1003849C:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100384A0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x100384A8u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10038410; }
  { cpu->r[0] = 0x00000000u; }
L_100384B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003A368_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003A368u: goto L_1003A368;
    case 0x1003A3E8u: goto L_1003A3E8;
    case 0x1003A400u: goto L_1003A400;
    case 0x1003A418u: goto L_1003A418;
    case 0x1003A430u: goto L_1003A430;
    default: afo_native_bad_jump(cpu, 0x1003A368u, _entry); return;
  }
L_1003A368:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A568; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A3C4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A3BC; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00B40000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[3]); }
L_1003A3BC:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003A56C; }
L_1003A3C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1003A3D8u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1003A3E8u: goto L_1003A3E8; case 0x1003A400u: goto L_1003A400; case 0x1003A418u: goto L_1003A418; case 0x1003A430u: goto L_1003A430; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003A568; }
L_1003A3E8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003A3FCu; afo_native_dispatch(cpu, 0x1004817Cu); }
  { goto L_1003A56C; }
L_1003A400:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003A414u; afo_native_dispatch(cpu, 0x100484A4u); }
  { goto L_1003A56C; }
L_1003A418:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003A42Cu; afo_native_dispatch(cpu, 0x10049B0Cu); }
  { goto L_1003A56C; }
L_1003A430:
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A458; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1003A454u; afo_native_dispatch(cpu, 0x1004817Cu); }
  { goto L_1003A478; }
L_1003A458:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A478; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1003A478u; afo_native_dispatch(cpu, 0x100484A4u); }
L_1003A478:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A568; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[6] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1003A498u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003A4E0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003A524u; afo_native_dispatch(cpu, 0x10049B0Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003A560; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1003A560; }
L_1003A540:
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[0] = cpu->r[10] + (cpu->r[0] << 2u); }
  { cpu->r[1] = cpu->r[1] + 0x00000018u; }
  { cpu->r[14] = 0x1003A554u; afo_native_dispatch(cpu, 0x1004D258u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1003A540; }
L_1003A560:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1003A56C; }
L_1003A568:
  { cpu->r[0] = 0x00000000u; }
L_1003A56C:
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003A368(ArmCpu *cpu) { fn_1003A368_impl(cpu, 0x1003A368u); }
void fn_1003A3E8(ArmCpu *cpu) { fn_1003A368_impl(cpu, 0x1003A3E8u); }
void fn_1003A400(ArmCpu *cpu) { fn_1003A368_impl(cpu, 0x1003A400u); }
void fn_1003A418(ArmCpu *cpu) { fn_1003A368_impl(cpu, 0x1003A418u); }
void fn_1003A430(ArmCpu *cpu) { fn_1003A368_impl(cpu, 0x1003A430u); }

void fn_1003BBC0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9BB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10030F38u); return; }
}

void fn_1003BBD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003BBDCu; afo_native_dispatch(cpu, 0x1003C3B8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BC08; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1003BBF0u; afo_native_dispatch(cpu, 0x1003C464u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x1003BBF8u; afo_native_dispatch(cpu, 0x1002CCF4u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003BC04u; afo_native_dispatch(cpu, 0x1003BDECu); }
  { cpu->r[0] = 0x00000001u; }
L_1003BC08:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C2BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC650u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003C2ECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C2ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003C308u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C308u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C320; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003C318u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1003C320; }
L_1003C320:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003CB4C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CB5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003D544(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003D560u; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[14] = 0x1003D564u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003D574u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003D574u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D580u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[4] = cpu->r[0] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D58Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[7] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1003D5A8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1003D5B0; }
L_1003D5A8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
L_1003D5B0:
  { cpu->r[14] = 0x1003D5B4u; afo_native_dispatch(cpu, 0x1003BDECu); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1003D5C0u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003D600; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003D5D4u; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003D5E4u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003D600; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003D5F8u; afo_native_dispatch(cpu, 0x1003C1E8u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003D618; }
L_1003D600:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x0000000Cu; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x1003D614u; afo_native_dispatch(cpu, 0x10036140u); }
  { cpu->r[0] = 0x00000000u; }
L_1003D618:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003EF0C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003EF1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003F6F0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC450u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003FDCC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBFB0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003FDF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[9] = rc_ldrh(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1003FE10u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040050; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1003FE34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FE34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x1003FE48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FE48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[10] = cpu->r[3] + (cpu->r[0] << 22u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x1003FE68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FE68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004005C; }
  { cpu->r[0] = 0x00000038u; }
  { cpu->r[14] = 0x1003FE78u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FE84u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FE90u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FE9Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FEA8u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FEB8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FF14; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FEF4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FF00; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FF00; }
L_1003FEF4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FF00:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
L_1003FF14:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FF24u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[0] >> 1u); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[0] >> 2u); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[0] >> 3u); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FF60u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FF6Cu; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FF7Cu; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1003FFFC; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003FF98u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FFF4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FFD4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FFE0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FFE0; }
L_1003FFD4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FFE0:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
L_1003FFF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { goto L_10040000; }
L_1003FFFC:
  { cpu->r[3] = 0x00000000u; }
L_10040000:
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x10040018u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040030; }
  { cpu->r[2] = 0x00000007u; }
  { cpu->r[3] = 0x100EC65Cu; }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[4]); }
L_10040030:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[14] = 0x10040048u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040048u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1004005C; }
L_10040050:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040060; }
L_1004005C:
  { cpu->r[0] = 0x00000001u; }
L_10040060:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10042534(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x10042550u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004256C; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
L_1004256C:
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100425A8; }
  { cpu->r[0] = cpu->r[9] + (cpu->r[9] << 1u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10042588u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100425AC; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100425AC; }
L_10042598:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10042598; }
  { goto L_100425AC; }
L_100425A8:
  { cpu->r[0] = 0x00000000u; }
L_100425AC:
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100425E4; }
  { cpu->r[0] = (cpu->r[9] << 4u); }
  { cpu->r[14] = 0x100425C4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100425E8; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_100425E8; }
L_100425D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100425D4; }
  { goto L_100425E8; }
L_100425E4:
  { cpu->r[0] = 0x00000000u; }
L_100425E8:
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042624; }
  { cpu->r[0] = cpu->r[9] + (cpu->r[9] << 1u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10042604u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042628; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10042628; }
L_10042614:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10042614; }
  { goto L_10042628; }
L_10042624:
  { cpu->r[0] = 0x00000000u; }
L_10042628:
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042644; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042674; }
L_10042644:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004265C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042674; }
L_1004265C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100426B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100426B0; }
L_10042674:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100426A8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10042688u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10042694u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100426A0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100426A8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100426A8:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10042BFC; }
L_100426B0:
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10042BF8; }
  { cpu->r[7] = cpu->r[5]; }
L_100426C0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042854; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[8] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100426E4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042744; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1004271C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042724; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042730; }
L_1004271C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004272C; }
L_10042724:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042734; }
L_1004272C:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042730:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042734:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042744:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[8] = cpu->r[3] + 0x00000004u; }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042768u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100427C8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100427A0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100427A8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100427B4; }
L_100427A0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100427B0; }
L_100427A8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_100427B8; }
L_100427B0:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100427B4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100427B8:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100427C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[8] = cpu->r[3] + 0x00000008u; }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100427ECu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004284C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042824; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004282C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042838; }
L_10042824:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042834; }
L_1004282C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_1004283C; }
L_10042834:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042838:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1004283C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1004284C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
L_10042854:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042A58; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042870u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100428D0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100428A8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100428B0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100428BC; }
L_100428A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100428B8; }
L_100428B0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_100428C0; }
L_100428B8:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100428BC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100428C0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100428D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[8] + (cpu->r[5] << 4u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[5] << 4u); }
  { cpu->r[8] = cpu->r[3] + 0x00000004u; }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100428F0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042950; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042928; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042930; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1004293C; }
L_10042928:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042938; }
L_10042930:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042940; }
L_10042938:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1004293C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042940:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042950:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[5] << 4u); }
  { cpu->r[8] = cpu->r[3] + 0x00000008u; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042970u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100429D0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100429A8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100429B0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100429BC; }
L_100429A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100429B8; }
L_100429B0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_100429C0; }
L_100429B8:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100429BC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100429C0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100429D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[5] << 4u); }
  { cpu->r[8] = cpu->r[3] + 0x0000000Cu; }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100429F0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042A50; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042A28; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042A30; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042A3C; }
L_10042A28:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042A38; }
L_10042A30:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042A40; }
L_10042A38:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042A3C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042A40:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042A50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
L_10042A58:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042BEC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[8] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042A7Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042ADC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042AB4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042ABC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042AC8; }
L_10042AB4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042AC4; }
L_10042ABC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042ACC; }
L_10042AC4:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042AC8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042ACC:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042ADC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[8] = cpu->r[3] + 0x00000004u; }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042B00u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042B60; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042B38; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042B40; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042B4C; }
L_10042B38:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042B48; }
L_10042B40:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042B50; }
L_10042B48:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042B4C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042B50:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042B60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[8] = cpu->r[3] + 0x00000008u; }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042B84u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042BE4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042BBC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042BC4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042BD0; }
L_10042BBC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042BCC; }
L_10042BC4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { goto L_10042BD4; }
L_10042BCC:
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042BD0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042BD4:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042BE4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
L_10042BEC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100426C0; }
L_10042BF8:
  { cpu->r[0] = cpu->r[6]; }
L_10042BFC:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10049798(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x100497B4u; afo_native_dispatch(cpu, 0x100454E8u); }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049854; }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[14] = 0x100497D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[14] = 0x100497E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100497F4u; afo_native_dispatch(cpu, 0x1006A364u); }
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
L_10049854:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004C48C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C558; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C558; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C558; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C558; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C558; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C558; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_1004CC9C; }
L_1004C558:
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004C6D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = 0x00000000u - cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x1004C5E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004C6D4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = 0x1004C5FCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C610u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C620u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C630u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C6D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C6D4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C6D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C6D4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { goto L_1004CC88; }
L_1004C6D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004C7E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = 0x00000000u - cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x1004C6F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004C7E4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x1004C70Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C720u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C730u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C740u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C7E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C7E4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C7E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C7E4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_1004CC84; }
L_1004C7E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004C8F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[4] = 0x00000000u - cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x1004C808u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004C8F0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x1004C81Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C830u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C840u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C850u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C8F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C8F0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004C8F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C8F0; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_1004CC84; }
L_1004C8F0:
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CA84; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1004C98Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CA84; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = 0x1004C9A0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C9B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C9C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C9D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[5]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CA84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CA84; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CA84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CA84; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { goto L_1004CC90; }
L_1004CA84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CB88; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x1004CAA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CB88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x1004CAB4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CAC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CAD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CAE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CB88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CB88; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CB88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CB88; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_1004CC84; }
L_1004CB88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CCA4; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x1004CBA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004CCA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x1004CBB8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CBCCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CBDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004CBECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CCA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CCA4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004CCA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004CCA4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004CC9C; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
L_1004CC84:
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
L_1004CC88:
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
L_1004CC90:
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[3]); }
L_1004CC9C:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1004CCA8; }
L_1004CCA4:
  { cpu->r[0] = 0x00000000u; }
L_1004CCA8:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100565EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10056658; }
  { cpu->r[14] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x22u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x1Eu), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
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
  { cpu->r[14] = 0x10056658u; afo_native_dispatch(cpu, 0x100E206Cu); }
L_10056658:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10059F40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9E54u; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x168u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10059F60u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x17Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10059F6Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x180u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059FE4; }
  { cpu->r[3] = 0x00000170u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[6] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10059FD8; }
  { cpu->r[4] = 0x00000170u; }
L_10059F98:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x180u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 3u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10059FA8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x180u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[6] << 3u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10059FBCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10059F98; }
L_10059FD8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x180u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10059FE4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10059FE4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x184u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A0A8; }
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[6] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[1] | _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A09C; }
L_1005A00C:
  { cpu->r[3] = (cpu->r[6] << 3u) - cpu->r[6]; }
  { cpu->r[3] = (cpu->r[3] << 6u) - cpu->r[3]; }
  { cpu->r[1] = (cpu->r[3] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x184u)); }
  { cpu->r[5] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A07C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[2])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[4] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[2], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[3] | _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A070; }
L_1005A040:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A058u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A040; }
L_1005A070:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A07Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005A07C:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A00C; }
L_1005A09C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x184u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A0A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005A0A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x188u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A0B4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x3B8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A0C4u; afo_native_dispatch(cpu, 0x100D77D0u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1005A0D0u; afo_native_dispatch(cpu, 0x10071698u); }
  { goto L_1005A0D8; }
L_1005A0D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AC48(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9640u; }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AC64(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA078u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[0] + 0x48u), (uint8_t)cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AC84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EA078u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[14] = 0x1005AC98u; afo_native_dispatch(cpu, 0x1005ACF4u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005ACA4; }
L_1005ACA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ACD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = 0x1005ACE8u; afo_native_dispatch(cpu, 0x1005ACF4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AE34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1005AE4Cu; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000001u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005AE64u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005AE70u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AF30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EC068u; }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = 0x00000002u; }
L_1005AF44:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF44; }
  { cpu->r[3] = 0x00000002u; }
L_1005AF54:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF54; }
  { cpu->r[3] = 0x00000002u; }
L_1005AF64:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF64; }
  { cpu->r[3] = 0x00000002u; }
L_1005AF74:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF74; }
  { cpu->r[3] = 0x00000002u; }
L_1005AF84:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF84; }
  { cpu->r[3] = 0x00000002u; }
L_1005AF94:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AF94; }
  { cpu->r[3] = 0x00000002u; }
L_1005AFA4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AFA4; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x118u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x11Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x110u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[2]); }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0xF00BA517u; }
  { cpu->r[14] = 0x1005AFE4u; afo_native_dispatch(cpu, 0x1005AE80u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005AFF4; }
L_1005AFF4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005C084(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1005C09Cu; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x1005C0A4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C0ACu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C0B8u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1005C0C0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C0C8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C0D4u; afo_native_dispatch(cpu, 0x10063340u); }
  { goto L_1005C0DC; }
L_1005C0DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005C694(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D380; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C6B0u; afo_native_dispatch(cpu, 0x100633DCu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C6B8u; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C6C8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C724; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C704; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C710; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C710; }
L_1005C704:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C710:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C724:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C738u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C794; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C774; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C780; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C780; }
L_1005C774:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C780:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C794:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000054u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C7A8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C804; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C7E4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C7F0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C7F0; }
L_1005C7E4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C7F0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C804:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C818u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C824u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x00000028u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C830u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C83Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C898; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C878; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C884; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C884; }
L_1005C878:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C884:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C898:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x34u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C8ACu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C908; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C8E8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C8F4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C8F4; }
L_1005C8E8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C8F4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C908:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x38u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C91Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C978; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C958; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C964; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C964; }
L_1005C958:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C964:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C978:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x3Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000044u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C98Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C9E8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C9C8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C9D4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C9D4; }
L_1005C9C8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C9D4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C9E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C9FCu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CA58; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CA38; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CA44; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CA44; }
L_1005CA38:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CA44:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CA58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CA6Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CAC8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CAA8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CAB4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CAB4; }
L_1005CAA8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CAB4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CAC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CADCu; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x00000058u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CAE8u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x00000064u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CAF4u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CB00u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CB5C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CB3C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CB48; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CB48; }
L_1005CB3C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CB48:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CB5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x70u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CB6Cu; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x74u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6] + 0x00000078u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CB7Cu; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CB84u; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x84u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CB90u; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x88u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CBA0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CBFC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CBDC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CBE8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CBE8; }
L_1005CBDC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CBE8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CBFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CC10u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CC6C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CC4C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CC58; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CC58; }
L_1005CC4C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CC58:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CC6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x94u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CC80u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CCDC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CCBC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CCC8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CCC8; }
L_1005CCBC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CCC8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CCDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x98u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CCECu; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x9Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CCFCu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CD58; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CD38; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CD44; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CD44; }
L_1005CD38:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CD44:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CD58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xA0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CD6Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CDC8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CDA8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CDB4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CDB4; }
L_1005CDA8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CDB4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CDC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xA4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CDDCu; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CDE8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CE44; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CE24; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CE30; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CE30; }
L_1005CE24:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CE30:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CE44:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xB4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CE58u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CEB4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CE94; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CEA0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CEA0; }
L_1005CE94:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CEA0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CEB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0xB8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x000000BCu; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CEC8u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CED4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CF30; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CF10; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CF1C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CF1C; }
L_1005CF10:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CF1C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CF30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xC8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x000000CCu; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CF44u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x000000D8u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CF50u; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[0] = cpu->r[6] + 0x000000E4u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CF5Cu; afo_native_dispatch(cpu, 0x1005C0E4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CF68u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005CFC4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005CFA4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005CFB0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005CFB0; }
L_1005CFA4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005CFB0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005CFC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xF0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005CFD8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D034; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005D014; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D020; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005D020; }
L_1005D014:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005D020:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D034:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xF4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D048u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D0A4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005D084; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D090; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005D090; }
L_1005D084:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005D090:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D0A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0xF8u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D0B8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D114; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005D0F4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D100; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005D100; }
L_1005D0F4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005D100:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D114:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xFCu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D128u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D184; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005D164; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D170; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005D170; }
L_1005D164:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005D170:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D184:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x100u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D198u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D1F4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005D1D4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D1E0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005D1E0; }
L_1005D1D4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005D1E0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D1F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x104u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D204u; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x108u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x11Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D258; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_1005D240; }
L_1005D21C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x11Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005D23Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005D23Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1005D240:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005D21C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x11Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005D258u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005D258:
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x118u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x11Cu), cpu->r[4]); }
  { cpu->r[0] = 0x00000400u; }
  { cpu->r[14] = 0x1005D26Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = 0x00000100u; }
  { cpu->r[14] = 0x1005D278u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1005D290u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005D290u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D2FC; }
  { cpu->r[10] = cpu->r[4]; }
L_1005D29C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000007Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D2F4; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000007Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005D2D8; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[4]), (uint8_t)cpu->r[10]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005D2C0u; afo_native_dispatch(cpu, 0x10061628u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x118u)); }
  { rc_str32(cpu, (cpu->r[8] + (cpu->r[3] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x118u), cpu->r[3]); }
  { goto L_1005D2E0; }
L_1005D2D8:
  { arm_w8(cpu, (cpu->r[5] + cpu->r[4]), (uint8_t)cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1005D2E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1005D2F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005D2F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005D2F4:
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005D29C; }
L_1005D2FC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005D308u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005D350; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1005D31Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10Cu), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005D358; }
L_1005D330:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[1] << 2u))); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005D330; }
  { goto L_1005D358; }
L_1005D350:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x10Cu), cpu->r[3]); }
L_1005D358:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005D364u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x8Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x88u)); }
  { cpu->r[14] = 0x1005D380u; afo_native_dispatch(cpu, 0x1005B0A0u); }
L_1005D380:
  { cpu->r[13] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10065574(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x00000003u; }
L_10065588:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10065588; }
  { cpu->r[3] = 0x100E8A30u; }
  { cpu->r[12] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006563C; }
  { cpu->r[0] = cpu->r[0] + 0x00010000u; }
  { cpu->r[14] = 0x100655C8u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100655D4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = 0x00008000u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100655E8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065600u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065618u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065630u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[0]); }
  { goto L_1006578C; }
L_1006563C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000014u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[6])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = 0x00000002u; }
  { cpu->r[4] = (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[3] = (cpu->r[10] << 2u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = cpu->r[8] + (cpu->r[8] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[3] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = cpu->r[4] + cpu->r[7]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[3] << 2u))); }
  { cpu->r[2] = cpu->r[2] + cpu->r[1]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + 0x00010000u; }
  { cpu->r[14] = 0x100656ACu; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[4] + cpu->r[13]; }
  { cpu->r[4] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100656C0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[4] - 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100656DC; }
  { cpu->r[0] = 0x00008000u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100656D8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[9] = cpu->r[0]; }
L_100656DC:
  { cpu->r[5] = (cpu->r[8] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[10] = cpu->r[6] + (cpu->r[10] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[4] = (cpu->r[10] << 2u); }
  { cpu->r[8] = cpu->r[6] + (cpu->r[8] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065714u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[4] + cpu->r[13]; }
  { cpu->r[8] = cpu->r[10] + 0x0000002Cu; }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 4u); }
  { cpu->r[7] = (cpu->r[7] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[6])); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[10])); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065740u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[8] - 0x10u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[5] + cpu->r[13]; }
  { cpu->r[4] = cpu->r[10] + 0x0000002Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[6])); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[10])); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10065764u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] - 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
L_1006578C:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066360(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D0u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000003u; }
L_10066370:
  { cpu->r[3] = 0x00000003u; }
L_10066374:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066374; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066370; }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10066398u; afo_native_dispatch(cpu, 0x10065E7Cu); }
  { cpu->r[9] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_100663A8:
  { cpu->r[3] = 0x00000003u; }
L_100663AC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100663AC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100663A8; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_100663CC:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_100663E0:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x10066408u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x10066418u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x10066428u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x10066438u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100663E0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100663CC; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00000003u; }
L_10066468:
  { cpu->r[3] = 0x00000003u; }
L_1006646C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006646C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066468; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066490u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[13] = cpu->r[13] + 0x000000D0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10067988(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[10] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[10] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x100679B4u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[6] = 0x00020000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100679C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[7] - cpu->r[8]; }
  { cpu->r[14] = 0x100679CCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100679DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10] - cpu->r[9]; }
  { cpu->r[14] = 0x100679E4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[7]; }
  { cpu->r[1] = cpu->r[8] - cpu->r[7]; }
  { cpu->r[14] = 0x100679F4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[1] = cpu->r[9] - cpu->r[10]; }
  { cpu->r[14] = 0x10067A04u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[5] - cpu->r[12]; }
  { cpu->r[14] = 0x10067A18u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10067A30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[12] - cpu->r[5]; }
  { cpu->r[14] = 0x10067A3Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10067FA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_10067FB0:
  { cpu->r[3] = 0x00000002u; }
L_10067FB4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067FB4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067FB0; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067FD8u; afo_native_dispatch(cpu, 0x10067BD4u); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000002u; }
L_10067FE8:
  { cpu->r[3] = 0x00000002u; }
L_10067FEC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067FEC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067FE8; }
  { cpu->r[9] = 0x00000000u; }
L_10068008:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = (cpu->r[9] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_1006801C:
  { cpu->r[3] = cpu->r[7] + (cpu->r[7] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[6] = cpu->r[8] + cpu->r[6]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[14] = 0x10068048u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x1006805Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[14] = 0x1006806Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x24u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006801C; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10068008; }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000002u; }
L_10068094:
  { cpu->r[3] = 0x00000002u; }
L_10068098:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068098; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068094; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x100680BCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[13] = cpu->r[13] + 0x0000007Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069108(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10069124u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10069134u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10069150u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10069160u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069770(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { afo_native_dispatch(cpu, 0x1006A364u); return; }
}

void fn_10069778(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[2]; }
L_10069788:
  { cpu->r[3] = (cpu->r[0] >> 30u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 2u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[3] = (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000017u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069788; }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069884(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[1] = 0x28BE60C0u; }
  { cpu->r[14] = 0x10069890u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[4] = (cpu->r[0] >> 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[4] - 0x00008000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00004000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00007F00u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[4] + 0x000000FFu; }
  { cpu->r[4] = (cpu->r[4] << 18u); }
  { cpu->r[4] = (cpu->r[4] >> 18u); }
  { cpu->r[14] = 0x100698BCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 14u)); }
  { goto L_100698D8; }
L_100698D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069A30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[1] = 0x28BE60C0u; }
  { cpu->r[14] = 0x10069A3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[4] = (cpu->r[0] >> 16u); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[3] = cpu->r[4] + 0x40000000u; }
  { cpu->r[4] = (cpu->r[3] >> 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[4] - 0x00008000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00004000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00007F00u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[4] + 0x000000FFu; }
  { cpu->r[4] = (cpu->r[4] << 18u); }
  { cpu->r[4] = (cpu->r[4] >> 18u); }
  { cpu->r[14] = 0x10069A74u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 14u)); }
  { goto L_10069A90; }
L_10069A90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069FAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[1], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[1] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[2], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[2] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10069FEC; }
  { cpu->r[0] = rc_sub_flags(cpu, 0x00000000u, cpu->r[0], 1u); }
  { cpu->r[2] = 0x00000000u + (~cpu->r[2]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_10069FEC:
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
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B76C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1006B784u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B7BC; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B7B0u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006B7BCu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006B7BC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006BBD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BBF4u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006BC2C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BC20u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006BC2Cu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006BC2C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006BF8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BFA8u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C04C; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BFB8u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BFC4u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006BFD4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BFE0u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BFECu; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C008u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1006C040u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C04Cu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C04C:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C918(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC634u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CDD0(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CE5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA048u; }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[3]); }
  { cpu->r[14] = 0x1006CE74u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x6Cu)); }
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[7] = 0x00000001u; }
L_1006CE80:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CEBC; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CEB4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1006CE9Cu; afo_native_dispatch(cpu, 0x10096768u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CEB4; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[4] = cpu->r[7]; }
  { goto L_1006CE80; }
L_1006CEB4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { goto L_1006CE80; }
L_1006CEBC:
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CEF8; }
L_1006CEC4:
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CEE8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CEE8; }
  { cpu->r[14] = 0x1006CEE0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x6Cu), cpu->r[3]); }
L_1006CEE8:
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CEC4; }
L_1006CEF8:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CF44; }
  { cpu->r[14] = 0x1006CF04u; afo_native_dispatch(cpu, 0x10071868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CF28; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006CF28u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006CF28u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006CF28:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006CF44u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006CF44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006CF44:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006CF60u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006CF60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006CF6Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DFE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006DFF4u; afo_native_dispatch(cpu, 0x10096B8Cu); }
  { cpu->r[3] = 0x100EB954u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1006E008; }
L_1006E008:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E0B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1006E0C8u; afo_native_dispatch(cpu, 0x1006E548u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E0F8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E0DCu; afo_native_dispatch(cpu, 0x10096BF8u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[14] = 0x1006E0ECu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
L_1006E0F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E40C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006E418u; afo_native_dispatch(cpu, 0x10070BCCu); }
  { cpu->r[3] = 0x100EAC3Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1006E434; }
L_1006E434:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E548(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1006E554u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E568; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E564u; afo_native_dispatch(cpu, 0x1006E40Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_1006E568:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E570u; afo_native_dispatch(cpu, 0x1006E47Cu); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006E59C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E598u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E598u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006E59C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E950(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006E960u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E974; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E970u; afo_native_dispatch(cpu, 0x1006E794u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006E974:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E994; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E988u; afo_native_dispatch(cpu, 0x1006E8E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006E9B4; }
L_1006E994:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E9B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E9B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006E9B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EE78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006EE84u; afo_native_dispatch(cpu, 0x10096C78u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006EEB4; }
  { cpu->r[0] = 0x1006EE14u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006EE9Cu; afo_native_dispatch(cpu, 0x1008BE20u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EEB4; }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1006EEB8; }
L_1006EEB4:
  { cpu->r[0] = 0x00000000u; }
L_1006EEB8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F5C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006F5DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F5DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F664(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006F678u; afo_native_dispatch(cpu, 0x100D5E3Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1006F684u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x100E8A88u; }
  { cpu->r[14] = 0x1006F694u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x15Cu)); }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1006F6A4u; afo_native_dispatch(cpu, 0x100D5F5Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006F6C8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = 0x00001013u; }
  { cpu->r[3] = cpu->r[13]; }
  { cpu->r[14] = 0x1006F6C0u; afo_native_dispatch(cpu, 0x100D5F6Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006F6C8u; afo_native_dispatch(cpu, 0x100D5E5Cu); }
L_1006F6C8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[13] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { goto L_1006F6E0; }
L_1006F6E0:
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FFF0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100700F8(ArmCpu *cpu) {
  { cpu->r[3] = 0x0014E790u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100701F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EABB8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAB7Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007022Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007022Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070248u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070248u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070264u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070264u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000024u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10070270u; afo_native_dispatch(cpu, 0x10098160u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007027Cu; afo_native_dispatch(cpu, 0x1007BC54u); }
  { goto L_10070288; }
L_10070288:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070A3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[14] = 0x10070A50u; afo_native_dispatch(cpu, 0x1009980Cu); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070AAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10070AC4u; afo_native_dispatch(cpu, 0x1009980Cu); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10070AD0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10070AD8u; afo_native_dispatch(cpu, 0x10099814u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070D94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x10070DACu; afo_native_dispatch(cpu, 0x1006EA20u); }
  { rc_str32(cpu, (cpu->r[4] + 0x21Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000200u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10070DF8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10070DC4u; afo_native_dispatch(cpu, 0x1009A25Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070DF8; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070DE8; }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10070DE4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[5]); }
L_10070DE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070DFC; }
L_10070DF8:
  { cpu->r[0] = 0x00000000u; }
L_10070DFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100712B0(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { cpu->r[14] = 0x10071304u; afo_native_dispatch(cpu, 0x10071374u); }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007176C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10071774u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071A88(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071D08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071DA8; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[12] = cpu->r[3] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10071D48; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[12] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { goto L_10071D80; }
L_10071D48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071D64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
L_10071D64:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10071D80u; afo_native_dispatch(cpu, 0x100DCB1Cu); }
L_10071D80:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10071DAC; }
L_10071DA8:
  { cpu->r[0] = 0x00000000u; }
L_10071DAC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072D58(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072DAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10072DB8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xE8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xE8u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072F90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[2]; }
  { cpu->r[14] = 0x10072FA8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10072FB4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072FC8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10072FC4u; afo_native_dispatch(cpu, 0x10072D58u); }
  { cpu->r[5] = cpu->r[0]; }
L_10072FC8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100731EC; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[10]); }
  { cpu->r[7] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { uint32_t _r = cpu->r[3] & 0x00FF0000u; cpu->r[0] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073024; }
  { cpu->r[14] = 0x10072FECu; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100731F0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10073018u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073018u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
L_10073024:
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = 0x0000FFFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073100; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0xE8u)); }
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[8] = ~(0x00000000u); }
  { cpu->r[6] = cpu->r[10]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100730CC; }
L_10073050:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10073078u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073078u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100730B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100730B4; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[8] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100730A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { goto L_100730C0; }
L_100730B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100730C0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_100730C0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073050; }
L_100730CC:
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[9] + 0x2u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[10] | (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[9] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100730F4; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100730F4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_100730F4:
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[6]); }
  { cpu->r[7] = cpu->r[8]; }
  { goto L_10073158; }
L_10073100:
  { cpu->r[0] = rc_ldrh(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[14] = 0x10073108u; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073170; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10073134u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073134u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007314C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007314Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1007314C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
L_10073158:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { uint32_t _r = cpu->r[3] & 0xFF000000u; cpu->r[0] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100731E8; }
  { cpu->r[14] = 0x10073168u; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100731A0; }
L_10073170:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073188; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073188u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10073188:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073198u; afo_native_dispatch(cpu, 0x10072D68u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_100731F0; }
L_100731A0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100731C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100731C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100731DC; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100731DCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_100731DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
L_100731E8:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[7]); }
L_100731EC:
  { cpu->r[0] = cpu->r[5]; }
L_100731F0:
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076668(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[14] = 0x10076690u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1007669Cu; afo_native_dispatch(cpu, 0x1007508Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100766F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100766F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100766D8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100766D4u; afo_native_dispatch(cpu, 0x1006A69Cu); }
  { goto L_100766F4; }
L_100766D8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100766E4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100766F0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x00000000u; }
L_100766F4:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076F8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x10076FB0u; afo_native_dispatch(cpu, 0x1009B0D0u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100776F8; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077348; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007719C; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077004; }
  { cpu->r[5] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { goto L_1007700C; }
L_10077004:
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
L_1007700C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100770F0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077090; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007703C; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077040; }
L_1007703C:
  { cpu->r[9] = 0x00000000u; }
L_10077040:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077070u; afo_native_dispatch(cpu, 0x1009B54Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077080u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_10077090:
  { cpu->r[4] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100770D0u; afo_native_dispatch(cpu, 0x1009B65Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100770E0u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_100770F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077150; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077110; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077114; }
L_10077110:
  { cpu->r[9] = 0x00000000u; }
L_10077114:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1007714Cu; afo_native_dispatch(cpu, 0x1009B768u); }
  { goto L_100776C8; }
L_10077150:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077198u; afo_native_dispatch(cpu, 0x1009B878u); }
  { goto L_100776C8; }
L_1007719C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[12] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077264; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077220; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100771E8; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_100771EC; }
L_100771E8:
  { cpu->r[9] = 0x00000000u; }
L_100771EC:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1007721Cu; afo_native_dispatch(cpu, 0x1009B98Cu); }
  { goto L_100776C8; }
L_10077220:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077260u; afo_native_dispatch(cpu, 0x1009BAA8u); }
  { goto L_100776C8; }
L_10077264:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100772E0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077284; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077288; }
L_10077284:
  { cpu->r[9] = 0x00000000u; }
L_10077288:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100772C0u; afo_native_dispatch(cpu, 0x1009BB98u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100772D0u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100776E4; }
L_100772E0:
  { cpu->r[5] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077328u; afo_native_dispatch(cpu, 0x1009BCACu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077338u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100776E4; }
L_10077348:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077530; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077370; }
  { cpu->r[12] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
  { goto L_10077378; }
L_10077370:
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[4]); }
L_10077378:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007745C; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100773FC; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100773A8; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_100773AC; }
L_100773A8:
  { cpu->r[9] = 0x00000000u; }
L_100773AC:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100773DCu; afo_native_dispatch(cpu, 0x1009BDA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100773ECu; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100776E4; }
L_100773FC:
  { cpu->r[5] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1007743Cu; afo_native_dispatch(cpu, 0x1009BE84u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1007744Cu; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100776E4; }
L_1007745C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100774D0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007747C; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077480; }
L_1007747C:
  { cpu->r[9] = 0x00000000u; }
L_10077480:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100774B0u; afo_native_dispatch(cpu, 0x1009BF5Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100774C0u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_100774D0:
  { cpu->r[4] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077510u; afo_native_dispatch(cpu, 0x1009C024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077520u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_10077530:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077630; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100775D0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007757C; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077580; }
L_1007757C:
  { cpu->r[9] = 0x00000000u; }
L_10077580:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100775B0u; afo_native_dispatch(cpu, 0x1009C0F0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100775C0u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_100775D0:
  { cpu->r[4] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077610u; afo_native_dispatch(cpu, 0x1009C1D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077620u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_100776E4; }
L_10077630:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077688; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077650; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077654; }
L_10077650:
  { cpu->r[9] = 0x00000000u; }
L_10077654:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10077684u; afo_native_dispatch(cpu, 0x1009C2A8u); }
  { goto L_100776C8; }
L_10077688:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100776C8u; afo_native_dispatch(cpu, 0x1009C378u); }
L_100776C8:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079618; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100776D8u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
L_100776E4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100776F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100776F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10079618; }
L_100776F8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10079618; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100787FC; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007801C; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077738; }
  { cpu->r[5] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { goto L_10077740; }
L_10077738:
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
L_10077740:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077BF4; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100779BC; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077774; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077778; }
L_10077774:
  { cpu->r[9] = 0x00000000u; }
L_10077778:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10077790:
  { cpu->r[3] = (cpu->r[10] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[2] ^ cpu->r[12]; }
  { cpu->r[3] = cpu->r[1] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[14] << 2u); }
  { cpu->r[0] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[5] = cpu->r[5] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[12]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[4] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100778B0; }
  { cpu->r[8] = 0xFFFF8000u; }
  { goto L_100778BC; }
L_100778B0:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = cpu->r[3]; }
L_100778BC:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100778D4; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_100778E0; }
L_100778D4:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_100778E0:
  { cpu->r[2] = (cpu->r[10] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[2] + cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[12]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[12]; }
  { rc_strh(cpu, (cpu->r[1] + 0x2u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[5] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077998; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007796C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10077998; }
L_1007796C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077974u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10077990u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10077990u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
L_10077998:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077790; }
  { goto L_10079618; }
L_100779BC:
  { cpu->r[5] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_100779E4:
  { cpu->r[3] = (cpu->r[10] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[2] ^ cpu->r[4]; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[9]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[14] << 1u); }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[2])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[12] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[12] = cpu->r[12] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = (cpu->r[5] << 24u); }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = (cpu->r[12] << 24u); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077AE8; }
  { cpu->r[8] = 0xFFFF8000u; }
  { goto L_10077AF4; }
L_10077AE8:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = cpu->r[3]; }
L_10077AF4:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077B0C; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10077B18; }
L_10077B0C:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10077B18:
  { cpu->r[2] = (cpu->r[10] << 2u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[5]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[5]; }
  { rc_strh(cpu, (cpu->r[1] + 0x2u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077BD0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077BA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10077BD0; }
L_10077BA4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077BACu; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10077BC8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10077BC8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_10077BD0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100779E4; }
  { goto L_10079618; }
L_10077BF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077E24; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10077C14; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10077C18; }
L_10077C14:
  { cpu->r[9] = 0x00000000u; }
L_10077C18:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10077C30:
  { cpu->r[3] = (cpu->r[10] << 2u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[2] ^ cpu->r[5]; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[0] = cpu->r[0] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[3] = (cpu->r[14] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = 0x00010000u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077D18; }
  { cpu->r[8] = 0xFFFF8000u; }
  { goto L_10077D24; }
L_10077D18:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = cpu->r[3]; }
L_10077D24:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077D3C; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10077D48; }
L_10077D3C:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10077D48:
  { cpu->r[2] = (cpu->r[10] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[12]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[1] + 0x2u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077E00; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077DD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10077E00; }
L_10077DD4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077DDCu; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10077DF8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10077DF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_10077E00:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077C30; }
  { goto L_10079618; }
L_10077E24:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10077E4C:
  { cpu->r[3] = (cpu->r[10] << 2u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[2] ^ cpu->r[5]; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[14])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = (cpu->r[0] << 8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = 0x00010000u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077F10; }
  { cpu->r[8] = 0xFFFF8000u; }
  { goto L_10077F1C; }
L_10077F10:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = cpu->r[3]; }
L_10077F1C:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10077F34; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10077F40; }
L_10077F34:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10077F40:
  { cpu->r[2] = (cpu->r[10] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[12]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[1] + 0x2u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077FF8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10077FCC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10077FF8; }
L_10077FCC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10077FD4u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10077FF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10077FF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_10077FF8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10077E4C; }
  { goto L_10079618; }
L_1007801C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[12] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078450; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078278; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007806C; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10078070; }
L_1007806C:
  { cpu->r[9] = 0x00000000u; }
L_10078070:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078088:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[14] << 2u); }
  { cpu->r[0] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[4] = cpu->r[4] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[2] >> 24u)); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007818C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = 0x0000007Fu; }
L_1007818C:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100781A0; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_100781A0:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[4]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[5]; }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { arm_w8(cpu, (cpu->r[2] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078254; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078228; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10078254; }
L_10078228:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078230u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1007824Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007824Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_10078254:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078088; }
  { goto L_10079618; }
L_10078278:
  { cpu->r[4] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_100782A0:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[2])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[3] ^ cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[5]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[9]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[14] << 1u); }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[2])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[5] = cpu->r[5] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078364; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = 0x0000007Fu; }
L_10078364:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078378; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_10078378:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[4]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[5]; }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { arm_w8(cpu, (cpu->r[2] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007842C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078400; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_1007842C; }
L_10078400:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078408u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078424u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078424u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_1007842C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100782A0; }
  { goto L_10079618; }
L_10078450:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078640; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10078470; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10078474; }
L_10078470:
  { cpu->r[9] = 0x00000000u; }
L_10078474:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_1007848C:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[0] = cpu->r[0] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[3] = (cpu->r[14] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = 0x00010000u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078554; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = 0x0000007Fu; }
L_10078554:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078568; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_10078568:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[12]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[12]; }
  { arm_w8(cpu, (cpu->r[2] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007861C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100785F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_1007861C; }
L_100785F0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100785F8u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078614u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078614u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_1007861C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007848C; }
  { goto L_10079618; }
L_10078640:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078668:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[14])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = 0x00010000u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 8u); }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 8u); }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078710; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[8] = 0x0000007Fu; }
L_10078710:
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078724; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_10078724:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[8] ^ cpu->r[12]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[12]; }
  { arm_w8(cpu, (cpu->r[2] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100787D8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100787AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_100787D8; }
L_100787AC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100787B4u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100787D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100787D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_100787D8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078668; }
  { goto L_10079618; }
L_100787FC:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078F68; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10078824; }
  { cpu->r[4] = 0xFFFF8000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[4]); }
  { goto L_1007882C; }
L_10078824:
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
L_1007882C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078C20; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078A58; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007885C; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10078860; }
L_1007885C:
  { cpu->r[9] = 0x00000000u; }
L_10078860:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078878:
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[14] << 2u); }
  { cpu->r[0] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[12] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[12] = cpu->r[12] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 17u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 17u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10078980; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_1007898C; }
L_10078980:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_1007898C:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[12]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[8]), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[5] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078A34; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078A08; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10078A34; }
L_10078A08:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078A10u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078A2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078A2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
L_10078A34:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078878; }
  { goto L_10079618; }
L_10078A58:
  { cpu->r[5] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078A80:
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[4] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[9]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[14] << 1u); }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[2])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[5] = cpu->r[5] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[5] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 17u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 17u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[3] << 8u); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10078B48; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10078B54; }
L_10078B48:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10078B54:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[8]), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078BFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078BD0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10078BFC; }
L_10078BD0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078BD8u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078BF4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078BF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_10078BFC:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078A80; }
  { goto L_10079618; }
L_10078C20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078DE0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10078C40; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10078C44; }
L_10078C40:
  { cpu->r[9] = 0x00000000u; }
L_10078C44:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078C5C:
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[0] = cpu->r[0] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[3] = (cpu->r[14] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10078D08; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10078D14; }
L_10078D08:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10078D14:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[8]), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078DBC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078D90; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10078DBC; }
L_10078D90:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078D98u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078DB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078DB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_10078DBC:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078C5C; }
  { goto L_10079618; }
L_10078DE0:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078E08:
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[2] ^ cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[14])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[0] << 8u); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10078E90; }
  { cpu->r[7] = 0xFFFF8000u; }
  { goto L_10078E9C; }
L_10078E90:
  { cpu->r[3] = 0x00007FFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = cpu->r[3]; }
L_10078E9C:
  { cpu->r[2] = (cpu->r[10] << 1u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[5]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[8]), cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078F44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10078F18; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10078F44; }
L_10078F18:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10078F20u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10078F3Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10078F3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_10078F44:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078E08; }
  { goto L_10079618; }
L_10078F68:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079328; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079188; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10078FB4; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_10078FB8; }
L_10078FB4:
  { cpu->r[9] = 0x00000000u; }
L_10078FB8:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10078FD0:
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[3] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = (cpu->r[14] << 2u); }
  { cpu->r[0] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[4] = cpu->r[4] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 25u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 25u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100790C4; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_100790C4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[4]; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[10]), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[12] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079164; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079138; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10079164; }
L_10079138:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10079140u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1007915Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007915Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
L_10079164:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10078FD0; }
  { goto L_10079618; }
L_10079188:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_100791B0:
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[9]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[14] << 1u); }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[0] + cpu->r[2])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[12] = 0x0000FF00u - cpu->r[1]; }
  { cpu->r[12] = cpu->r[12] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4] + cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[4] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 17u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 17u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079264; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_10079264:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[5]; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[10]), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079304; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100792D8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_10079304; }
L_100792D8:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100792E0u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100792FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100792FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_10079304:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100791B0; }
  { goto L_10079618; }
L_10079328:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100794C0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10079348; }
  { cpu->r[9] = 0xFFFF8000u; }
  { goto L_1007934C; }
L_10079348:
  { cpu->r[9] = 0x00000000u; }
L_1007934C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_10079364:
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[0] = cpu->r[0] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[3] = (cpu->r[14] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[14] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 24u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100793FC; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_100793FC:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[5]; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[10]), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007949C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079470; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_1007949C; }
L_10079470:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10079478u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10079494u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10079494u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
L_1007949C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079364; }
  { goto L_10079618; }
L_100794C0:
  { cpu->r[4] = arm_r8(cpu, (cpu->r[6] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000000u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079618; }
L_100794E8:
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[3] ^ cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[14] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[0] ^ cpu->r[9]; }
  { cpu->r[14] = rc_ldrsb(cpu, (cpu->r[2] + cpu->r[14])); }
  { cpu->r[14] = cpu->r[14] ^ cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = 0x0000FF00u - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + 0x000000FFu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079558; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = 0x0000007Fu; }
L_10079558:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[7] ^ cpu->r[12]; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[10]), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[10] = 0x00000000u; }
  { cpu->r[5] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100795F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000104u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100795CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { goto L_100795F8; }
L_100795CC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100795D4u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100795F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100795F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
L_100795F8:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100794E8; }
L_10079618:
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009FA18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[2] = cpu->r[2] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
L_1009FA40:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009FA4C:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009FA90; }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] - 0x2u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[3] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[6] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[3] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[6] = cpu->r[6] | (cpu->r[3] << 16u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[12]; }
  { cpu->r[3] = cpu->r[6] & (cpu->r[11] << 1u); }
  { cpu->r[12] = cpu->r[6] & 0x0F800000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[12] >> 16u); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[3]); }
L_1009FA90:
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FA4C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FA40; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A0254(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[12] = (cpu->r[0] >> 24u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = cpu->r[12] + 0x00000080u; }
  { cpu->r[12] = cpu->r[12] + (cpu->r[12] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { cpu->r[12] = 0x000000FFu - cpu->r[12]; }
  { cpu->r[3] = 0x000000FFu - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[12]); cpu->r[14] = _r; }
  { cpu->r[14] = cpu->r[14] + 0x00000080u; }
  { cpu->r[14] = cpu->r[14] + (cpu->r[14] >> 8u); }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = 0x000000FFu - cpu->r[14]; }
  { cpu->r[3] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[5] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[4] = (cpu->r[3] >> 8u); }
  { cpu->r[4] = cpu->r[4] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[5]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[5] = (cpu->r[5] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x0000FF00u; }
  { cpu->r[0] = cpu->r[1] & ~(0xFF000000u); }
  { cpu->r[0] = cpu->r[0] & ~(0x0000FF00u); }
  { cpu->r[1] = cpu->r[1] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[12] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[2] = cpu->r[2] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[0] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = (cpu->r[0] >> 8u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[1]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { cpu->r[1] = cpu->r[1] & 0x0000FF00u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[4] = cpu->r[4] | (cpu->r[14] << 24u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[1]; }
  { cpu->r[0] = cpu->r[4] | cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0C1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0CE0; }
L_100A0C3C:
  { cpu->r[14] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[5]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[2] = (cpu->r[12] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[0] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 22u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3] + cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[12] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[6] * cpu->r[1] + cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0C3C; }
L_100A0CE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1AD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A1B74; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1B74; }
  { cpu->r[3] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[7] = 0x00000400u - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[6] = 0x00000400u - cpu->r[3]; }
L_100A1B18:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[7] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[3] = (cpu->r[2] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 10u); }
  { cpu->r[2] = (cpu->r[2] >> 11u); }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { uint32_t _a = cpu->r[14]; uint32_t _wb = (cpu->r[14] + 0x2u); rc_strh(cpu, _a, cpu->r[1]); cpu->r[14] = _wb; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1B18; }
L_100A1B74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A20B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2180; }
  { cpu->r[14] = 0x100A20D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x15Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100A20E4u; afo_native_dispatch(cpu, 0x100D5FBCu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A211C; }
  { cpu->r[14] = 0x100A20F8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x15Cu)); }
  { cpu->r[2] = cpu->r[5] + 0x00000048u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100A2118u; afo_native_dispatch(cpu, 0x100D5ECCu); }
  { goto L_100A2140; }
L_100A211C:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2180; }
  { cpu->r[4] = cpu->r[5] + 0x000000C4u; }
  { cpu->r[14] = 0x100A2130u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x15Cu)); }
  { cpu->r[14] = 0x100A2140u; afo_native_dispatch(cpu, 0x100D5FCCu); }
L_100A2140:
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A216C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A216C; }
  { cpu->r[14] = 0x100A215Cu; afo_native_dispatch(cpu, 0x100A2DA8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2180; }
  { goto L_100A2174; }
L_100A216C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2180; }
L_100A2174:
  { rc_str32(cpu, (cpu->r[5] + 0xC0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100A2184; }
L_100A2180:
  { cpu->r[0] = ~(0x00000000u); }
L_100A2184:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2FD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[6] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2FF8u; afo_native_dispatch(cpu, 0x100D604Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A3000u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3030; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[6] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x100A302Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A302Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A3070; }
L_100A3030:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000019u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3058; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000018u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100A3054u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3054u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A3070; }
L_100A3058:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A3070u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3070u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A3070:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100A3620_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100A3620u: goto L_100A3620;
    case 0x100A3628u: goto L_100A3628;
    default: afo_native_bad_jump(cpu, 0x100A3620u, _entry); return;
  }
L_100A3620:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { afo_native_dispatch(cpu, 0x100CDC98u); return; }
L_100A3628:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { afo_native_dispatch(cpu, 0x100CDD18u); return; }
}
void fn_100A3620(ArmCpu *cpu) { fn_100A3620_impl(cpu, 0x100A3620u); }
void fn_100A3628(ArmCpu *cpu) { fn_100A3620_impl(cpu, 0x100A3628u); }

void fn_100A3684(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000010Cu; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xA0u), cpu->r[2]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xA4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[3] + 0x00000024u; }
  { cpu->r[6] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3794u; afo_native_dispatch(cpu, 0x100CEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A37E4; }
  { cpu->r[10] = 0x00000002u; }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A37B8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A37DC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A37D0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A38E8; }
  { cpu->r[10] = cpu->r[8]; }
L_100A37DC:
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { goto L_100A3828; }
L_100A37E4:
  { cpu->r[10] = 0x00000001u; }
  { cpu->r[8] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3800u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3824; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3818u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A38E8; }
  { cpu->r[8] = cpu->r[10]; }
L_100A3824:
  { cpu->r[0] = cpu->r[13] + 0x0000005Cu; }
L_100A3828:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3834u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A38E8; }
  { cpu->r[14] = 0x100A3840u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A3864u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3864u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A38E8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A3880u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3880u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x24u)); }
  { cpu->r[1] = (cpu->r[2] >> 3u); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[2] = cpu->r[2] & 0x0000F800u; }
  { cpu->r[1] = cpu->r[1] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A38D4u; afo_native_dispatch(cpu, 0x100D087Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A38E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A38E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A38E8:
  { cpu->r[13] = cpu->r[13] + 0x0000010Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A6C28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A6C30u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100A6774u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A6C4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000158u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[2]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[14] = 0x100A6CDCu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A6D00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6D00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000ECu; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[10] = cpu->r[3] + 0x00000024u; }
  { cpu->r[8] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A6D88u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A6DA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000FCu; }
  { cpu->r[6] = cpu->r[13] + 0x00000100u; }
L_100A6E08:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100A6E14u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100A6E34u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6E08; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6EB4; }
  { cpu->r[7] = 0x00000002u; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A6E74u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A6E98; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6E8Cu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
L_100A6E98:
  { cpu->r[0] = cpu->r[13] + 0x00000064u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6EA8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100A6F14; }
L_100A6EB4:
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[12] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000064u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A6ED4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A6EF8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6EECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
L_100A6EF8:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6F08u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100A6F14:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x100A6F40u; afo_native_dispatch(cpu, 0x100D03DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A6F8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A6F8C:
  { cpu->r[14] = 0x100A6F90u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100A6FA0u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7030; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100A6FB8u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { goto L_100A7048; }
L_100A6FC8:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100A702Cu; afo_native_dispatch(cpu, 0x100D21F0u); }
  { goto L_100A715C; }
L_100A7030:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
L_100A7048:
  { cpu->r[14] = 0x100A704Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A705Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A7068u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100A7084u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A70A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A70A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7174; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A70D0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + 0x27u)); }
  { cpu->r[3] = (cpu->r[0] << 5u); }
  { cpu->r[0] = cpu->r[3] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6FC8; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100A715Cu; afo_native_dispatch(cpu, 0x100D2534u); }
L_100A715C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A7174u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A7174u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A7174:
  { cpu->r[13] = cpu->r[13] + 0x00000158u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100ADD7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100ADD84u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100AD554u; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100ADDA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000015Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100ADE40u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100ADE58u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[14] = 0x100ADE64u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100ADE80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100ADE80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000F0u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { cpu->r[10] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100ADF04u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100ADF18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[9] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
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
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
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
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100ADFE8u; afo_native_dispatch(cpu, 0x100CEFD0u); }
  { cpu->r[2] = cpu->r[8]; }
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
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[12] = cpu->r[13] + 0x00000100u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[6] = cpu->r[13] + 0x00000104u; }
L_100AE040:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100AE048u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100AE068u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AE040; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AE0F4; }
  { cpu->r[6] = 0x00000002u; }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x000000ACu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100AE0A8u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AE0CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100AE0C0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[6] = cpu->r[5]; }
L_100AE0CC:
  { cpu->r[0] = cpu->r[13] + 0x00000068u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100AE0DCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { goto L_100AE15C; }
L_100AE0F4:
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[5] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x00000068u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100AE110u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AE134; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100AE128u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[5] = cpu->r[6]; }
L_100AE134:
  { cpu->r[0] = cpu->r[13] + 0x000000ACu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100AE144u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[12] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[12]); }
L_100AE15C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = (cpu->r[12] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { cpu->r[14] = 0x100AE198u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100AE1A0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100AE1ACu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100AE1C8u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100AE1D0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100AE1F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AE1F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AE2A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { cpu->r[0] = cpu->r[13] + 0x000000ACu; }
  { cpu->r[1] = cpu->r[13] + 0x00000068u; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x100AE280u; afo_native_dispatch(cpu, 0x100D2FD4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AE298u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AE298u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100AE2A0; }
L_100AE2A0:
  { cpu->r[13] = cpu->r[13] + 0x0000015Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B1168(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B1170u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { cpu->r[3] = 0x100B0714u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B1BE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B1BECu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x94u)); }
  { cpu->r[3] = 0x100B118Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B2668(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B2670u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100B1C08u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B268C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000198u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x174u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x178u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x180u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x168u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x184u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x188u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100B2748u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B2760u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { cpu->r[14] = 0x100B276Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B2788u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B2788u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x0000012Cu; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B281Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B2830u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100B2918u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100B292Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100B2940u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B2954u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B2968u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B297Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B2990u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B29A4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B29B8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x14u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x00000140u; }
L_100B2A14:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B2A1Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B2A3Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B2A14; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B2AD0; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000E8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B2A84u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B2AA8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B2A9Cu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100B2AA8:
  { cpu->r[0] = cpu->r[13] + 0x000000A4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B2AB8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { goto L_100B2B40; }
L_100B2AD0:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B2AF4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B2B18; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B2B0Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[7]); }
L_100B2B18:
  { cpu->r[0] = cpu->r[13] + 0x000000E8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B2B28u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100B2B40:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[6] = (cpu->r[7] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[5] = (cpu->r[9] << 5u); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2B8Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2BCCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2C04u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B2C10u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B2C1Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000098u; }
  { cpu->r[14] = 0x100B2C38u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000094u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B2C5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B2C5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B325C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B2C6Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[9] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[6] >> 16u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[10] = (cpu->r[6] >> 8u); }
  { cpu->r[10] = cpu->r[10] & 0x000000FFu; }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[9] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[7]); }
  { cpu->r[8] = (cpu->r[9] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { cpu->r[9] = (cpu->r[9] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[7] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[1] = (cpu->r[4] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[4] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B2D20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x100B2D30u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100B2D44u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x100B2D58u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100B2D6Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x100B2D80u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B2D9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x100B2DB0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
L_100B2DB4:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[3] = cpu->r[5] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[6] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2DE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2DF4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2E0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B2E24u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { goto L_100B2E90; }
L_100B2E90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3118; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B2EC8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = cpu->r[9] & 0x0000000Fu; }
L_100B2F0C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[7]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100B2F3Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[12] + cpu->r[7]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[12] + cpu->r[7]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B2FC8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[8] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 9u)); }
  { goto L_100B3000; }
L_100B2FC8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[8] = cpu->r[10] - cpu->r[9]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B2FE0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B2FFCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
L_100B3000:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B310C; }
L_100B3020:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[7] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[2] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[2] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 11u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[7] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3020; }
L_100B310C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B2F0C; }
L_100B3118:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x120u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B315C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3244; }
  { cpu->r[0] = cpu->r[13] + 0x000000E8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B3150u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3244; }
  { goto L_100B31DC; }
L_100B315C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x104u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x00000128u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x114u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x118u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x11Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
L_100B31DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3220; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3244; }
  { cpu->r[0] = cpu->r[13] + 0x000000A4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x100B3214u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3244; }
  { goto L_100B3230; }
L_100B3220:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA4u), cpu->r[3]); }
L_100B3230:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[9]); }
  { goto L_100B2DB4; }
L_100B3244:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B325Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B325Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B325C:
  { cpu->r[13] = cpu->r[13] + 0x00000198u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BEA60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BEA68u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100BE338u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BEA84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000170u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x14Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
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
  { cpu->r[14] = 0x100BEB24u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BEB48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BEB48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000104u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BEBE0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BEBFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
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
  { cpu->r[7] = cpu->r[13] + 0x00000114u; }
  { cpu->r[6] = cpu->r[13] + 0x00000118u; }
L_100BEC68:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BEC74u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BEC90u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BEC68; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BED14; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BECD4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BECF8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BECECu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
L_100BECF8:
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BED08u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BED78; }
L_100BED14:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BED38u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BED5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BED50u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[8]); }
L_100BED5C:
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BED6Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BED78:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[5] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[5] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[3] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[3] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[3] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[6] = (cpu->r[4] >> 16u); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[7] = (cpu->r[4] >> 8u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEE04u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BEE20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEE3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BEE5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEE78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100BEE90u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEEA8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100BEEC0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEED8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100BEEECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEF00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100BEF1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BEF30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BEF80; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BEF80:
  { cpu->r[14] = 0x100BEF84u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100BEF94u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BEFBC; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100BEFACu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { goto L_100BEFD8; }
L_100BEFBC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
L_100BEFD8:
  { cpu->r[14] = 0x100BEFDCu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BEFECu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BEFF8u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000074u; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x100BF014u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BF038u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BF038u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BF324; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BF064u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
L_100BF068:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF1F0; }
  { cpu->r[4] = (cpu->r[7] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF0A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF0C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF0D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF0ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF100u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF114u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[9] + (cpu->r[7] << 1u); }
  { cpu->r[7] = 0x00000200u; }
L_100BF120:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[5] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[10] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[2] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[2] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 11u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BF120; }
L_100BF1F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BF234; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF30C; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BF228u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF30C; }
  { goto L_100BF2A4; }
L_100BF234:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
L_100BF2A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BF2E8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF30C; }
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100BF2DCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF30C; }
  { goto L_100BF2F8; }
L_100BF2E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
L_100BF2F8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { goto L_100BF068; }
L_100BF30C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BF324u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BF324u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BF324:
  { cpu->r[13] = cpu->r[13] + 0x00000170u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C7D64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C7D6Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100C72F8u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C7D88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000178u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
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
  { cpu->r[14] = 0x100C7E44u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C7E5Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { cpu->r[14] = 0x100C7E68u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C7E84u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C7E84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x0000010Cu; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C7F18u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C7F2Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100C8014u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100C8028u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100C803Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8050u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8064u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8078u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C808Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C80A0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C80B4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x14u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x0000011Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x00000120u; }
L_100C8110:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8118u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8138u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8110; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C81CC; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[14] = 0x100C8180u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C81A4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C8198u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[7]); }
L_100C81A4:
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C81B4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[9]); }
  { goto L_100C823C; }
L_100C81CC:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[14] = 0x100C81F0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C8214; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C8208u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
L_100C8214:
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C8224u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[7]); }
L_100C823C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[6] = (cpu->r[7] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[5] = (cpu->r[9] << 5u); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8288u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C82C8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8300u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C830Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8318u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { cpu->r[14] = 0x100C8334u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C8358u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C8358u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C8820; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8368u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[9] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[6] >> 16u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[10] = (cpu->r[6] >> 8u); }
  { cpu->r[10] = cpu->r[10] & 0x000000FFu; }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[9] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { cpu->r[8] = (cpu->r[9] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { cpu->r[9] = (cpu->r[9] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[7] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[7]); }
  { cpu->r[1] = (cpu->r[4] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[4] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C841Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C842Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100C8440u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C8454u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C8468u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C847Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C8498u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C84ACu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
L_100C84B0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[5] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[6] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C84E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C84F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8508u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C851Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[8] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { goto L_100C8584; }
L_100C8584:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C86D8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100C85BCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[4] = cpu->r[7] & 0x0000000Fu; }
L_100C85C4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = 0x00000010u; }
  { cpu->r[5] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _r = (cpu->r[5] * cpu->r[1] + cpu->r[7]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100C85E8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000010u, 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C86CC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
L_100C8608:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[10] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[6] & cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[7] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[7] = 0x00000200u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[2] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[2] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 11u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _a = cpu->r[9]; uint32_t _wb = (cpu->r[9] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[9] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C8608; }
L_100C86CC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C85C4; }
L_100C86D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C8720; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8808; }
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C8710u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8808; }
  { goto L_100C87A0; }
L_100C8720:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { cpu->r[7] = cpu->r[13] + 0x00000108u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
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
L_100C87A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C87E4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8808; }
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C87D8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8808; }
  { goto L_100C87F4; }
L_100C87E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
L_100C87F4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { goto L_100C84B0; }
L_100C8808:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C8820u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C8820u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C8820:
  { cpu->r[13] = cpu->r[13] + 0x00000178u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D09D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[5] = 0x0000F800u; }
  { cpu->r[5] = cpu->r[5] | 0x0000001Fu; }
  { cpu->r[3] = cpu->r[4] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[4] = cpu->r[3] | (cpu->r[6] << 16u); }
L_100D0A0C:
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[14] = 0x08010020u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0B2C; }
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D0A80; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 1u); }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[10] = cpu->r[9] & cpu->r[14]; }
  { cpu->r[6] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[6] = cpu->r[9] | cpu->r[6]; }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[3] + 0x0u), cpu->r[10]); }
L_100D0A80:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0AF8; }
L_100D0A90:
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[10] = cpu->r[9] & cpu->r[14]; }
  { cpu->r[6] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[6] = cpu->r[9] | cpu->r[6]; }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[3] = cpu->r[9] & cpu->r[14]; }
  { cpu->r[6] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[6] = cpu->r[9] | cpu->r[6]; }
  { cpu->r[3] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[10] | (cpu->r[3] << 16u); }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0A90; }
L_100D0AF8:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D0B2C; }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[10] = cpu->r[9] & cpu->r[14]; }
  { cpu->r[6] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[6] = cpu->r[9] | cpu->r[6]; }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[10]); }
L_100D0B2C:
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0B7C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0BE8; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x38u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0B5Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0BE8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0B88; }
L_100D0B7C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
L_100D0B88:
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0BC8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0BE8; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0BB0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0BE8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0BD4; }
L_100D0BC8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
L_100D0BD4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D0A0C; }
L_100D0BE8:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D1DEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D1FD0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00010000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[12] = (cpu->r[6] >> 8u); }
  { cpu->r[12] = cpu->r[12] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[6] = cpu->r[6] & 0x00FF0000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[7] = (cpu->r[4] >> 8u); }
  { cpu->r[7] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = (cpu->r[1] << 5u); }
  { cpu->r[14] = 0x100D1E58u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[8] >> 5u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1E78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1E88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x34u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[7] - cpu->r[12]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1E9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x3Cu), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 8u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x18u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 8u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x1Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 8u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[5] = (cpu->r[3] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1F1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1F34u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x28u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1F48u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x40u), cpu->r[0]); }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x14u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[2]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x38u), cpu->r[0]); }
  { goto L_100D1FD4; }
L_100D1FD0:
  { cpu->r[0] = cpu->r[1]; }
L_100D1FD4:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D483C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D486C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD40u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D489C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD7Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEC4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD9Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D492C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEE4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D495C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD50u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D499C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE2Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4AAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4AFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDC4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD8Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4BEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDF8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF40u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF4Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4CFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDECu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4DBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF08u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE94u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE00u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4EDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDE8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDF0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4FFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D505C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D50BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D511C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEBCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D517C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDB4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D51EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE088u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D526C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCF0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D52FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCDCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D539C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9ACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D543C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFD8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D54DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA50u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D557C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAF0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D561C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA4Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D575C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D57FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D589C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D593C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB7Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D59EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBBCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB38u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE098u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5CDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE00Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED914u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC7Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5FFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC84u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D60CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9F8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D619C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9E8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D626C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE028u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D633C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE024u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D640C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D650C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D662C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
L_100D6638:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D6674; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D6650u; afo_native_dispatch(cpu, 0x100D4DCCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D666Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D666Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_100D6638; }
L_100D6674:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100D667Cu; afo_native_dispatch(cpu, 0x100D4DDCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D6D80(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECD88u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6D90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6FF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D70C0; }
L_100D7010:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D70BC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D7028u; afo_native_dispatch(cpu, 0x100DA114u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7034u; afo_native_dispatch(cpu, 0x100DD85Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_100D706C; }
L_100D7040:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D7048u; afo_native_dispatch(cpu, 0x100DE03Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D7064; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D705Cu; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7064u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100D7064:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D706Cu; afo_native_dispatch(cpu, 0x100D8DC8u); }
L_100D706C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7078u; afo_native_dispatch(cpu, 0x100DDB08u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D7088u; afo_native_dispatch(cpu, 0x100D8818u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D7040; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D70BC; }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D70B0u; afo_native_dispatch(cpu, 0x100D7C30u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_100D70BC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D70C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D7010; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D70D8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D70E4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7C30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7C58; }
L_100D7C48:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7C50u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7C58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7C48; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7C80; }
L_100D7C70:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7C78u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7C80:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7C70; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7C98u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8110(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8134; }
  { cpu->r[14] = 0x100D812Cu; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100D8134:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8140u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8330(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8E4u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8350u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8368; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D8360u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D8368; }
L_100D8368:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8644(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8660; }
  { cpu->r[14] = 0x100D865Cu; afo_native_dispatch(cpu, 0x100DEBF8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8660:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8818(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8B18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100D8B2Cu; afo_native_dispatch(cpu, 0x100DF034u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8B3Cu; afo_native_dispatch(cpu, 0x100D8F8Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D8B44u; afo_native_dispatch(cpu, 0x100DF034u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D8BC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D8BC4; }
L_100D8B6C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8BA8; }
  { cpu->r[14] = 0x100D8B84u; afo_native_dispatch(cpu, 0x100E302Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8BA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x100D8BA0u; afo_native_dispatch(cpu, 0x100DD974u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { goto L_100D8BC4; }
L_100D8BA8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D8B6C; }
L_100D8BC4:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D938C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D93FC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D951C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D96A8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9800(ArmCpu *cpu) {
  { rc_strh(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D98A8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9928(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9A9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D9AB0u; afo_native_dispatch(cpu, 0x100DA154u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100D9AC8u; afo_native_dispatch(cpu, 0x100DA174u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9E18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9E34u; afo_native_dispatch(cpu, 0x100DA2D4u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9E44u; afo_native_dispatch(cpu, 0x100DF034u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9E60; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9E54u; afo_native_dispatch(cpu, 0x100DE074u); }
  { cpu->r[14] = 0x100D9E58u; afo_native_dispatch(cpu, 0x100DDE78u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9E68; }
L_100D9E60:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9E68:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA294(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA2A0u; afo_native_dispatch(cpu, 0x100DA44Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA410(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA5E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8CCu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100DA608u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA620; }
L_100DA620:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DAA28_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DAA28u: goto L_100DAA28;
    case 0x100DAA30u: goto L_100DAA30;
    case 0x100DAA38u: goto L_100DAA38;
    case 0x100DAA40u: goto L_100DAA40;
    case 0x100DAA48u: goto L_100DAA48;
    case 0x100DAA50u: goto L_100DAA50;
    case 0x100DAA58u: goto L_100DAA58;
    case 0x100DAA60u: goto L_100DAA60;
    case 0x100DAA68u: goto L_100DAA68;
    case 0x100DAA70u: goto L_100DAA70;
    case 0x100DAA78u: goto L_100DAA78;
    case 0x100DAA80u: goto L_100DAA80;
    default: afo_native_bad_jump(cpu, 0x100DAA28u, _entry); return;
  }
L_100DAA28:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100701F4u); return; }
L_100DAA30:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x10070408u); return; }
L_100DAA38:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100703FCu); return; }
L_100DAA40:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100703D4u); return; }
L_100DAA48:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100DAD08u); return; }
L_100DAA50:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100DAD0Cu); return; }
L_100DAA58:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100142CCu); return; }
L_100DAA60:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100141F4u); return; }
L_100DAA68:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x10014334u); return; }
L_100DAA70:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100143A0u); return; }
L_100DAA78:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x1001418Cu); return; }
L_100DAA80:
  { cpu->r[0] = cpu->r[0] - 0x00000024u; }
  { afo_native_dispatch(cpu, 0x100142C8u); return; }
}
void fn_100DAA28(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA28u); }
void fn_100DAA30(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA30u); }
void fn_100DAA38(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA38u); }
void fn_100DAA40(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA40u); }
void fn_100DAA48(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA48u); }
void fn_100DAA50(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA50u); }
void fn_100DAA58(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA58u); }
void fn_100DAA60(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA60u); }
void fn_100DAA68(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA68u); }
void fn_100DAA70(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA70u); }
void fn_100DAA78(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA78u); }
void fn_100DAA80(ArmCpu *cpu) { fn_100DAA28_impl(cpu, 0x100DAA80u); }

void fn_100DB2A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB2B8u; afo_native_dispatch(cpu, 0x100DE994u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB31C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB2CCu; afo_native_dispatch(cpu, 0x100E2EF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DB2EC; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DB308; }
L_100DB2EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
L_100DB308:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB320; }
L_100DB31C:
  { cpu->r[0] = 0x00000000u; }
L_100DB320:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB8A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB8B4u; afo_native_dispatch(cpu, 0x100DE668u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB910; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB8C8u; afo_native_dispatch(cpu, 0x100E2E9Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB8F8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB8F8:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB914; }
L_100DB910:
  { cpu->r[0] = 0x00000000u; }
L_100DB914:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBF78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBF94u; afo_native_dispatch(cpu, 0x100DCCA8u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBFA4u; afo_native_dispatch(cpu, 0x100D9E18u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC1EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DC1FCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC210; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC20Cu; afo_native_dispatch(cpu, 0x100D9680u); }
  { cpu->r[4] = cpu->r[0]; }
L_100DC210:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC240; }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DC220u; afo_native_dispatch(cpu, 0x1005E5E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DC244; }
L_100DC240:
  { cpu->r[0] = 0x00000000u; }
L_100DC244:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC8DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DC8FCu; afo_native_dispatch(cpu, 0x100DA134u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DC90Cu; afo_native_dispatch(cpu, 0x100D9A40u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCC3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCC8C; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_100DCC60; }
L_100DCC5C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100DCC60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCC5C; }
  { cpu->r[14] = 0x100DCC74u; afo_native_dispatch(cpu, 0x100E3024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCC5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x100DCC88u; afo_native_dispatch(cpu, 0x100DD94Cu); }
  { goto L_100DCC9C; }
L_100DCC8C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DCC98u; afo_native_dispatch(cpu, 0x100DA2B4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100DCC9C:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD6CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD6E4u; afo_native_dispatch(cpu, 0x100D9EF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD76C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD784u; afo_native_dispatch(cpu, 0x100D9FF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD80C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD824u; afo_native_dispatch(cpu, 0x100DA0B4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD8AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD8C4u; afo_native_dispatch(cpu, 0x100DA1B4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD9C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DD9D8u; afo_native_dispatch(cpu, 0x100D9EF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDB50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDB64u; afo_native_dispatch(cpu, 0x100DA1B4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDEE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[1]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE33C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE358; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE378; }
L_100DE358:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE360u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE3A4; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE370u; afo_native_dispatch(cpu, 0x100D9898u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE3A4; }
L_100DE378:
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
L_100DE3A4:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA08(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA70(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA88(ArmCpu *cpu) {
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB30(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB60(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB88(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBB0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBE8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC28(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC58(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DED70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED80u; afo_native_dispatch(cpu, 0x100DF004u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DED94; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED90u; afo_native_dispatch(cpu, 0x100DE05Cu); }
  { cpu->r[14] = 0x100DED94u; afo_native_dispatch(cpu, 0x100DEC40u); }
L_100DED94:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEF44(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DEFE4u); return; }
}

void fn_100DEFA4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF160u; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
L_100DF170:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF17Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF18Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF19Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 1u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DF1DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { goto L_100DF210; }
L_100DF1DC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100DF20C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { goto L_100DF210; }
L_100DF20C:
  { cpu->r[10] = 0x00000010u; }
L_100DF210:
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DF170; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0A28(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { afo_native_dispatch(cpu, 0x100E0A38u); return; }
}

void fn_100E0AC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0B04; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0AF4; }
L_100E0AE4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0AE4; }
L_100E0AF4:
  { cpu->r[14] = 0x100E0AF8u; afo_native_dispatch(cpu, 0x100E1120u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E0B04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E0B04:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0BB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0BF4; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0BE4; }
L_100E0BD4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0BD4; }
L_100E0BE4:
  { cpu->r[14] = 0x100E0BE8u; afo_native_dispatch(cpu, 0x100E1724u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E0BF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E0BF4:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1120(ArmCpu *cpu) {
  goto L_100E1120;
L_100DF5A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF5D0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF5D0:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1120:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E1128u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1154; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1188; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E1184; }
L_100E1154:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1174; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E1188; }
L_100E1174:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E1184:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E1188:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E11A4; }
  { goto L_100DF5A8; }
L_100E11A4:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E1CD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[8] = (cpu->r[1] >> 16u); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100E1CF8u; afo_native_dispatch(cpu, 0x1006EBB0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100E1D00u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E1D0Cu; afo_native_dispatch(cpu, 0x100DA254u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1DF0; }
  { cpu->r[14] = 0x100E1D20u; afo_native_dispatch(cpu, 0x100DD924u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000004u; }
  { goto L_100E1D94; }
L_100E1D2C:
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100E1D38u; afo_native_dispatch(cpu, 0x100DE064u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100E1D40u; afo_native_dispatch(cpu, 0x100DEA88u); }
  { cpu->r[2] = (cpu->r[0] << 16u); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[14] = 0x100E1D54u; afo_native_dispatch(cpu, 0x1006EBBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1D8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100E1D70u; afo_native_dispatch(cpu, 0x100E23F4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100E1D78u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[10] = 0x00000001u; }
  { goto L_100E1DB8; }
L_100E1D8C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E1D94u; afo_native_dispatch(cpu, 0x100D8EE8u); }
L_100E1D94:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100E1DA0u; afo_native_dispatch(cpu, 0x100DDBBCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100E1DB0u; afo_native_dispatch(cpu, 0x100D8890u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1D2C; }
L_100E1DB8:
  { cpu->r[5] = (cpu->r[7] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[14] = 0x100E1DC8u; afo_native_dispatch(cpu, 0x100E301Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1DF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E1DE4u; afo_native_dispatch(cpu, 0x100D7E60u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[7] << 2u)), cpu->r[3]); }
L_100E1DF0:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2D44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100E2D5Cu; afo_native_dispatch(cpu, 0x1005E600u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E60(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EC0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F34(ArmCpu *cpu) {
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x50u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x51u)); }
  { rc_strh(cpu, (cpu->r[0] + 0x50u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[3] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E300C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

