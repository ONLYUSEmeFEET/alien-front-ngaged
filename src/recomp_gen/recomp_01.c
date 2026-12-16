#include "recomp_gen/recomp_runtime.h"

void fn_10000008(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[14] = 0x10000014u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x104u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10000020u; afo_native_dispatch(cpu, 0x100D5D5Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B68u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C08u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001CDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000800u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[13] + 0x00000810u; }
  { cpu->r[5] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[14] = 0x10001CF8u; afo_native_dispatch(cpu, 0x10001B38u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10001D08; }
  { cpu->r[14] = 0x10001D04u; afo_native_dispatch(cpu, 0x10001B38u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x1CCu)); }
L_10001D08:
  { cpu->r[14] = 0x10001D0Cu; afo_native_dispatch(cpu, 0x10001C28u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10001D7Cu); return; }
  { cpu->r[14] = 0x10001D18u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { afo_native_dispatch(cpu, 0x10001D7Cu); return; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10001D7Cu); return; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10001D7Cu); return; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000053u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000043u; }
  { cpu->r[3] = 0xFFFFF7F4u; }
  { cpu->r[12] = cpu->r[13] + 0x00000800u; }
  { cpu->r[12] = cpu->r[12] + 0x0000000Cu; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[2] = 0xFFFFF7F5u; }
  { cpu->r[3] = 0x0000003Au; }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000002u; }
  { cpu->r[1] = 0x00000808u; }
  { afo_native_dispatch(cpu, 0x10001D84u); return; }
}

void fn_100034C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[4] = 0x75300000u; }
  { cpu->r[9] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x100034F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100034F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003594; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[13] + 0x0000000Cu; }
L_10003508:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10003624; }
  { cpu->r[14] = 0x1000351Cu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x344u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003588; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1B0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x1B4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10003568u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10003578u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = cpu->r[4]; }
L_10003588:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { goto L_10003508; }
L_10003594:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000004u; }
L_1000359C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10003624; }
  { cpu->r[14] = 0x100035B0u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x344u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000361C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1B0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x1B4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100035FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000360Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = cpu->r[4]; }
L_1000361C:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { goto L_1000359C; }
L_10003624:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003C68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC2D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003C98u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10003C98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003CB0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10003CA8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10003CB0; }
L_10003CB0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003E6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECD64u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
  { cpu->r[14] = 0x10003E84u; afo_native_dispatch(cpu, 0x10003EBCu); }
  { cpu->r[0] = cpu->r[5] + 0x0000001Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10003E90u; afo_native_dispatch(cpu, 0x100D7A70u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10003E9Cu; afo_native_dispatch(cpu, 0x100D7A70u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003EB4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10003EACu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10003EB4; }
L_10003EB4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004320(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1000432Cu; afo_native_dispatch(cpu, 0x1001F26Cu); }
  { cpu->r[3] = 0x100EA600u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1ACu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10004348; }
L_10004348:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100043AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100043EC; }
  { cpu->r[6] = cpu->r[5] + 0x0000012Cu; }
L_100043C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x100043DCu; afo_native_dispatch(cpu, 0x10031AE8u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100043C8; }
L_100043EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004524(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10004548; }
  { cpu->r[3] = cpu->r[0] + 0x0000012Cu; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { cpu->r[3] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1ACu), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10004548u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10004548:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000488C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0xA4u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x100048A4u; afo_native_dispatch(cpu, 0x1001F130u); }
  { rc_str32(cpu, (cpu->r[4] + 0x304u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x100048B8u; afo_native_dispatch(cpu, 0x1001F014u); }
  { rc_str32(cpu, (cpu->r[4] + 0x308u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x100048CCu; afo_native_dispatch(cpu, 0x1001F014u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30Cu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x38Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3A0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3A4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3A8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x39Cu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3A8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005504; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[14] = 0x10005504u; afo_native_dispatch(cpu, 0x10005554u); }
L_10005504:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005528; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10005524u; afo_native_dispatch(cpu, 0x10005C04u); }
  { goto L_10005544; }
L_10005528:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10005544u; afo_native_dispatch(cpu, 0x10005A00u); }
L_10005544:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000671C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10006728u; afo_native_dispatch(cpu, 0x1000632Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10006758; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x704u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10006740u; afo_native_dispatch(cpu, 0x100D652Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x818u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10006750u; afo_native_dispatch(cpu, 0x100D653Cu); }
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x390u), cpu->r[3]); }
L_10006758:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10006A2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10006A6C; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10006A48u; afo_native_dispatch(cpu, 0x100D49CCu); }
  { goto L_10006A60; }
L_10006A4C:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _a = cpu->r[5]; uint32_t _wb = (cpu->r[5] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[5] = _wb; cpu->r[1] = _v; }
  { cpu->r[14] = 0x10006A58u; afo_native_dispatch(cpu, 0x100D49DCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006A6C; }
L_10006A60:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10006A4C; }
L_10006A6C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10007FA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000088u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[2] = 0x00000354u; }
  { cpu->r[3] = 0x0000035Cu; }
  { cpu->r[4] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[4]); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[1]), (uint8_t)cpu->r[4]); }
  { cpu->r[0] = 0x100E4164u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10007FD8u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[6] + 0x100u), cpu->r[0]); }
  { cpu->r[0] = 0x100E417Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10007FE8u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E4190u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10007FF8u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[6] + 0x110u), cpu->r[0]); }
  { cpu->r[0] = 0x100E41A4u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10008008u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[6] + 0x104u), cpu->r[0]); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10008014u; afo_native_dispatch(cpu, 0x1006B364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x104u)); }
  { cpu->r[1] = ~(0x0000FF00u); }
  { cpu->r[14] = 0x10008020u; afo_native_dispatch(cpu, 0x1006B35Cu); }
  { cpu->r[0] = 0x100E41BCu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000802Cu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[6] + 0x108u), cpu->r[0]); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10008038u; afo_native_dispatch(cpu, 0x1006B364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[1] = ~(0x0000FF00u); }
  { cpu->r[14] = 0x10008044u; afo_native_dispatch(cpu, 0x1006B35Cu); }
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[8] = cpu->r[6] + 0x0000013Cu; }
  { cpu->r[7] = cpu->r[6] + 0x00000128u; }
  { cpu->r[10] = cpu->r[4]; }
L_10008054:
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[4] << 1u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[14] = 0x1000806Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[2] = cpu->r[6] + 0x00000130u; }
  { cpu->r[3] = 0x0000035Cu; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100080BC; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 1u); }
  { cpu->r[1] = (cpu->r[3] << 2u); }
L_100080A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[3] + cpu->r[2]), (uint8_t)cpu->r[10]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100080A0; }
L_100080BC:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[6] + 0x00000138u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[10]); }
  { cpu->r[1] = 0x00000140u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x100080E8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10008054; }
  { cpu->r[14] = 0x100080F8u; afo_native_dispatch(cpu, 0x100020E4u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[2] = 0x00000088u; }
  { cpu->r[14] = 0x10008108u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x100E4160u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x128u)); }
  { cpu->r[14] = 0x1000811Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x128u)); }
  { cpu->r[4] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000044u; }
  { cpu->r[2] = 0x100E4160u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x154u)); }
  { cpu->r[14] = 0x10008140u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x154u)); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[13] + 0x84u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x580u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10008180; }
  { cpu->r[5] = cpu->r[6]; }
  { goto L_10008184; }
L_10008180:
  { cpu->r[5] = cpu->r[6] + 0x00000008u; }
L_10008184:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100081A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100081A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[13] = cpu->r[13] + 0x00000088u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000964C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009690; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009678; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100096C0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100096C0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009690; }
  { goto L_100096C0; }
L_10009678:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100096C0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10009690; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A7u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100096C0; }
L_10009690:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100096BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100096BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_100096C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10009A7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000034u; }
  { cpu->r[7] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009B84; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009AAC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009B24; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009B74; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009AD8; }
  { goto L_10009D54; }
L_10009AAC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009D24; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009AC4; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009BE8; }
  { goto L_10009D54; }
L_10009AC4:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009BE8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009D24; }
  { goto L_10009D54; }
L_10009AD8:
  { cpu->r[6] = 0x00000114u; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[7] + cpu->r[6])); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[5] = cpu->r[7] + 0x00000BB0u; }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = 0x100E41DCu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[0] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[14] = 0x10009B04u; afo_native_dispatch(cpu, 0x100D49ECu); }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[6])); }
  { cpu->r[0] = (cpu->r[3] << 7u); }
  { cpu->r[0] = cpu->r[0] + 0x000009B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { goto L_10009BC0; }
L_10009B24:
  { cpu->r[6] = 0x00000114u; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[7] + cpu->r[6])); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[5] = cpu->r[7] + 0x00000BB0u; }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[4])); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[2] = 0x100E41DCu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[6])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10009B54u; afo_native_dispatch(cpu, 0x100D49ECu); }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[6])); }
  { cpu->r[0] = (cpu->r[3] << 7u); }
  { cpu->r[0] = cpu->r[0] + 0x000009B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { goto L_10009BC0; }
L_10009B74:
  { cpu->r[2] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { goto L_10009B90; }
L_10009B84:
  { cpu->r[2] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_10009B90:
  { cpu->r[3] = cpu->r[3] & 0x00000003u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[7] + cpu->r[2])); }
  { cpu->r[12] = cpu->r[7] + 0x00000BB0u; }
  { cpu->r[12] = cpu->r[12] + 0x00000004u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[2])); }
  { cpu->r[0] = (cpu->r[3] << 7u); }
  { cpu->r[0] = cpu->r[0] + 0x000009B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[3] << 2u))); }
L_10009BC0:
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + 0x00000088u; }
  { cpu->r[0] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[14] = 0x10009BE0u; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_10009D54; }
L_10009BE8:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[7] + 0x00000008u; }
  { cpu->r[4] = 0x00000016u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009C14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009C14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = 0x100E41DCu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xBB4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10009C3C; }
  { cpu->r[3] = cpu->r[2]; }
  { goto L_10009C40; }
L_10009C3C:
  { cpu->r[3] = ~(0x00000000u); }
L_10009C40:
  { rc_str32(cpu, (cpu->r[7] + 0x574u), cpu->r[3]); }
  { cpu->r[3] = 0x100E41DCu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xBB8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10009C68; }
  { cpu->r[3] = cpu->r[2]; }
  { goto L_10009C6C; }
L_10009C68:
  { cpu->r[3] = ~(0x00000000u); }
L_10009C6C:
  { rc_str32(cpu, (cpu->r[7] + 0x578u), cpu->r[3]); }
  { cpu->r[3] = 0x100E41DCu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xBBCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10009C94; }
  { cpu->r[12] = cpu->r[2]; }
  { goto L_10009C98; }
L_10009C94:
  { cpu->r[12] = ~(0x00000000u); }
L_10009C98:
  { rc_str32(cpu, (cpu->r[7] + 0x57Cu), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xBC0u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x580u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x584u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x588u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x58Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x590u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x594u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x598u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x59Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x5A0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x5A4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x5ACu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x5B0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000570u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x364u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x574u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x578u)); }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10009D20u; afo_native_dispatch(cpu, 0x10005488u); }
  { goto L_10009D54; }
L_10009D24:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[7] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009D50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009D50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10009D54:
  { cpu->r[13] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000C7EC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED1DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED0CCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1000D7FCu); return; }
}

void fn_1000C918(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x1000C92Cu; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[4] = 0x100E43F0u; }
  { cpu->r[2] = 0x100E4410u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000C948u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1000C950u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000C970; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { goto L_1000C9BC; }
L_1000C970:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000C99C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000C9A8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000C9A8; }
L_1000C99C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000C9A8:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
L_1000C9BC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x234u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CBD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x20Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[6] + 0x0000020Cu; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000C9FC; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { goto L_1000CA48; }
L_1000C9FC:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000CA28; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CA34; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000CA34; }
L_1000CA28:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000CA34:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_1000CA48:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CAD0; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CA7C; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_1000CAC8; }
L_1000CA7C:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000CAA8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CAB4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000CAB4; }
L_1000CAA8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000CAB4:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1000CAC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { goto L_1000CBD8; }
L_1000CAD0:
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x1000CADCu; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[2] = cpu->r[6] + 0x0000020Cu; }
  { cpu->r[12] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CAFC; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_1000CB48; }
L_1000CAFC:
  { cpu->r[1] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000CB28; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CB34; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000CB34; }
L_1000CB28:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000CB34:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_1000CB48:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000CBDC; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x1000CB68u; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CB80; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_1000CBCC; }
L_1000CB80:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000CBAC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CBB8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1000CBB8; }
L_1000CBAC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1000CBB8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1000CBCC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { goto L_1000CBD8; }
L_1000CBD4:
  { cpu->r[3] = 0x00000000u; }
L_1000CBD8:
  { rc_str32(cpu, (cpu->r[6] + 0x20Cu), cpu->r[3]); }
L_1000CBDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1FCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x20Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1FCu), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000FB98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1000FBA8u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000FBE4; }
  { cpu->r[2] = 0x100E4404u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = 0x3F800000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x1000FBC8u; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FBD0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FBD4u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000FBE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
L_1000FBE4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x330u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00010000u - cpu->r[1]; }
  { cpu->r[14] = 0x1000FBF4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1F8u)); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FC20; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[3]); }
  { goto L_1000FC20; }
L_1000FC20:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010364(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB678u; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000020u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10010384u; afo_native_dispatch(cpu, 0x100D83F0u); }
  { cpu->r[0] = cpu->r[5] + 0x00000010u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10010390u; afo_native_dispatch(cpu, 0x100D83F0u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100103A8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100103A0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100103A8; }
L_100103A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100105D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[7] = cpu->r[5] + 0x00000020u; }
L_100105F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10010660; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[4] << 2u))); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010654; }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[14] = 0x10010630u; afo_native_dispatch(cpu, 0x10001C14u); }
  { cpu->r[1] = 0x100E4384u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1001063Cu; afo_native_dispatch(cpu, 0x1002B1F4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x10010654u; afo_native_dispatch(cpu, 0x1001F684u); }
L_10010654:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_100105F4; }
L_10010660:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001067C; }
  { cpu->r[0] = cpu->r[5] + 0x00000020u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
L_1001067C:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010FEC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010FF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10011000u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[14] = 0x10011008u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011048; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011024; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011030; }
  { goto L_10011078; }
L_10011024:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011060; }
  { goto L_10011078; }
L_10011030:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10011038u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[2] = 0x00000039u; }
  { cpu->r[3] = 0x0000006Fu; }
  { goto L_10011074; }
L_10011048:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10011050u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = 0x00000039u; }
  { cpu->r[3] = 0x00000083u; }
  { goto L_10011074; }
L_10011060:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10011068u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[2] = 0x00000039u; }
  { cpu->r[3] = 0x00000097u; }
L_10011074:
  { cpu->r[14] = 0x10011078u; afo_native_dispatch(cpu, 0x1006B56Cu); }
L_10011078:
  { cpu->r[14] = 0x1001107Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10011088u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[3] + 0x00000110u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100110A0u; afo_native_dispatch(cpu, 0x100019C8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100117B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x100E45A4u; }
  { cpu->r[14] = 0x100117C8u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001181C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x354u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100117DCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E45B4u; }
  { cpu->r[14] = 0x100117E4u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[14] = 0x100117ECu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x354u), cpu->r[0]); }
  { cpu->r[14] = 0x100117F4u; afo_native_dispatch(cpu, 0x10001C14u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001180C; }
  { cpu->r[1] = cpu->r[4]; }
  { goto L_10011810; }
L_1001180C:
  { cpu->r[1] = cpu->r[4] + 0x00000350u; }
L_10011810:
  { cpu->r[14] = 0x10011814u; afo_native_dispatch(cpu, 0x1002B26Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x344u), cpu->r[3]); }
L_1001181C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011E04(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011E94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10011EA4u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100EA94Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10011EB0u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000FA2u; }
  { cpu->r[14] = 0x10011ED0u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10011EDCu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10011EEC; }
L_10011EEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10012548(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001258C(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10012594u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001379C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100137C8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100137C4u; afo_native_dispatch(cpu, 0x1002D894u); }
  { cpu->r[5] = cpu->r[0]; }
L_100137C8:
  { rc_str32(cpu, (cpu->r[4] + 0x1E8u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = 0x00000025u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100137F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100137F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x10013810u; afo_native_dispatch(cpu, 0x1002D900u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013CE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x1Cu)); }
  { cpu->r[14] = 0x10013D00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10013D00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013F30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x10013F44u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[14] = 0x10013F4Cu; afo_native_dispatch(cpu, 0x10026634u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10013F6C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[3]); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[3]); }
  { goto L_10013F8C; }
L_10013F6C:
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[2] = cpu->r[4] + 0x00000088u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + 0x000000B0u; }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
L_10013F8C:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x110u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Au; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x114u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = cpu->r[4] + 0x00000088u; }
  { cpu->r[14] = 0x10013FD4u; afo_native_dispatch(cpu, 0x1001387Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100142C8(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014370; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Du; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10014368u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014368u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014370u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10014370:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Eu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10014398u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014398u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100146B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100146D8; }
  { cpu->r[14] = 0x100146CCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100146D0u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] - cpu->r[4]; }
  { goto L_100146E0; }
L_100146D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[4]; }
L_100146E0:
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 2u, 0u, 3u); }
  { cpu->r[0] = (cpu->r[3] >> 6u); }
  { goto L_100146F4; }
L_100146F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014954(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100149A0; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[14] = 0x10014974u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000018u; }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[14] = 0x10014980u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[14] = 0x10014984u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001498Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x344u), cpu->r[3]); }
L_100149A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100151C0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAA68u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAA80u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EAA2Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100151F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100154CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100154D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100154DCu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100156C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[14] = 0x100156E0u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[3]); }
  { cpu->r[14] = 0x100156F4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100156F8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[5] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015750; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000BB0u; }
  { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10015750; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001574Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001574Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10015750:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100160C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100164EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x20u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x100160ECu; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10016100u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10016100u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { cpu->r[14] = 0x10016114u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10016114u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1001611Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10016144; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x10016134u; afo_native_dispatch(cpu, 0x10019E98u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10016140u; afo_native_dispatch(cpu, 0x10025EB8u); }
  { cpu->r[5] = cpu->r[0]; }
L_10016144:
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10016160; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001616C; }
L_10016160:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_10016174; }
L_1001616C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[3] = 0x00000001u; }
L_10016174:
  { arm_w8(cpu, (cpu->r[2] + 0x34u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[10] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[10] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100161B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100161ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100161ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[3]); }
L_100161B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100161DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100161D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100161D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
L_100161DC:
  { cpu->r[0] = 0x000002B8u; }
  { cpu->r[14] = 0x100161E4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100161F4u; afo_native_dispatch(cpu, 0x1002006Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = 0x000002B8u; }
  { cpu->r[14] = 0x10016200u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10016210u; afo_native_dispatch(cpu, 0x1002006Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1001621Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10016224u; afo_native_dispatch(cpu, 0x10002888u); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[14] = 0x1001623Cu; afo_native_dispatch(cpu, 0x1001711Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[14] = 0x10016244u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001626C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10016268u; afo_native_dispatch(cpu, 0x100103B0u); }
  { goto L_1001627C; }
L_1001626C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x70u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1001627Cu; afo_native_dispatch(cpu, 0x10010424u); }
L_1001627C:
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001637C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x1001628Cu; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[3] + 0x00000008u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[14] = 0x100162B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100162B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[3] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x000003E9u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[14] = 0x100162E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100162E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[3] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x000003EAu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[14] = 0x10016308u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10016308u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[14] = 0x1001631Cu; afo_native_dispatch(cpu, 0x1001711Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016350; }
  { cpu->r[14] = 0x10016334u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10016344u; afo_native_dispatch(cpu, 0x10010424u); }
  { goto L_10016368; }
L_10016350:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10016358u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10016368u; afo_native_dispatch(cpu, 0x100103B0u); }
L_10016368:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x2B4u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x2B4u), cpu->r[7]); }
  { goto L_100163EC; }
L_1001637C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100163EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100163C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000BC3u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x100163ACu; afo_native_dispatch(cpu, 0x1001718Cu); }
  { cpu->r[14] = 0x100163B0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100163C0u; afo_native_dispatch(cpu, 0x100103B0u); }
  { goto L_100163EC; }
L_100163C8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000BBCu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x100163D8u; afo_native_dispatch(cpu, 0x1001718Cu); }
  { cpu->r[14] = 0x100163DCu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100163ECu; afo_native_dispatch(cpu, 0x10010424u); }
L_100163EC:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E4820u; }
  { cpu->r[14] = 0x100163F8u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = 0x000000A6u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x000000B2u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00C80000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = 0x00000005u; }
  { cpu->r[3] = 0x00000019u; }
  { cpu->r[14] = 0x1001642Cu; afo_native_dispatch(cpu, 0x10033784u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10016434u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x10016440u; afo_native_dispatch(cpu, 0x1002CB50u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1001644Cu; afo_native_dispatch(cpu, 0x100184B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x10016454u; afo_native_dispatch(cpu, 0x10018F00u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xB0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001646Cu; afo_native_dispatch(cpu, 0x100190F8u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001647Cu; afo_native_dispatch(cpu, 0x1001DF50u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10016484u; afo_native_dispatch(cpu, 0x100164F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x1001648Cu; afo_native_dispatch(cpu, 0x1002D0A8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100164A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100164A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[14] = 0x100164BCu; afo_native_dispatch(cpu, 0x1002B26Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[14] = 0x100164C4u; afo_native_dispatch(cpu, 0x10018258u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100164EC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[14] = 0x100164D4u; afo_native_dispatch(cpu, 0x10017854u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100164E0u; afo_native_dispatch(cpu, 0x100175E8u); }
  { goto L_100164EC; }
L_100164EC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B2CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ECD14u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA0D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA0F0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA09Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001B310u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x1001B318u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B320u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B328u; afo_native_dispatch(cpu, 0x10001B10u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B330u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[14] = 0x1001B338u; afo_native_dispatch(cpu, 0x10001B9Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B340u; afo_native_dispatch(cpu, 0x10001B74u); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B348u; afo_native_dispatch(cpu, 0x10001B88u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B350u; afo_native_dispatch(cpu, 0x10001C14u); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[0]); }
  { cpu->r[14] = 0x1001B358u; afo_native_dispatch(cpu, 0x10001B4Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B360u; afo_native_dispatch(cpu, 0x10001C00u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B368u; afo_native_dispatch(cpu, 0x10001BECu); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { cpu->r[14] = 0x1001B370u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001B398; }
L_1001B398:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B96C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1001B970_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1001B970u: goto L_1001B970;
    case 0x1001BA44u: goto L_1001BA44;
    case 0x1001BA70u: goto L_1001BA70;
    case 0x1001BA9Cu: goto L_1001BA9C;
    case 0x1001BAC8u: goto L_1001BAC8;
    case 0x1001BB00u: goto L_1001BB00;
    case 0x1001BB9Cu: goto L_1001BB9C;
    case 0x1001BBF4u: goto L_1001BBF4;
    case 0x1001BC20u: goto L_1001BC20;
    default: afo_native_bad_jump(cpu, 0x1001B970u, _entry); return;
  }
L_1001B970:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1001B984u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1001B988u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B9C0; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001B9A4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B9C0; }
  { goto L_1001B9DC; }
L_1001B9A4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001B9DC; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001B9DC; }
  { cpu->r[14] = 0x1001B9B8u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { goto L_1001B9D4; }
L_1001B9C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001B9DC; }
  { cpu->r[14] = 0x1001B9D0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
L_1001B9D4:
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x1001B9DCu; afo_native_dispatch(cpu, 0x10026568u); }
L_1001B9DC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BA50; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001BA00; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BAA8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001BA2C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BA7C; }
  { goto L_1001BC8C; }
L_1001BA00:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BC58; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001BA18; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BAD4; }
  { goto L_1001BC8C; }
L_1001BA18:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BAD4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BC58; }
  { goto L_1001BC8C; }
L_1001BA2C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { goto L_1001BA44; }
L_1001BA44:
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
  { goto L_1001BC8C; }
L_1001BA50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1001BA60u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1001BA70u: goto L_1001BA70; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1001BA78; }
L_1001BA70:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
L_1001BA78:
  { goto L_1001BC8C; }
L_1001BA7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1001BA8Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1001BA44u: goto L_1001BA44; case 0x1001BA9Cu: goto L_1001BA9C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1001BAA4; }
L_1001BA9C:
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
L_1001BAA4:
  { goto L_1001BC8C; }
L_1001BAA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1001BAB8u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1001BA44u: goto L_1001BA44; case 0x1001BAC8u: goto L_1001BAC8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1001BAD0; }
L_1001BAC8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
L_1001BAD0:
  { goto L_1001BC8C; }
L_1001BAD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001BC8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1001BAF0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1001BB00u: goto L_1001BB00; case 0x1001BB9Cu: goto L_1001BB9C; case 0x1001BBF4u: goto L_1001BBF4; case 0x1001BC20u: goto L_1001BC20; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1001BC54; }
L_1001BB00:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0xACu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[14] = 0x1001BB14u; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x1001BB18u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E4C50u; }
  { cpu->r[3] = 0x100E4C58u; }
  { cpu->r[14] = 0x1001BB2Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001BB34u; afo_native_dispatch(cpu, 0x100631E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BB70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000028u; }
  { goto L_1001BC80; }
L_1001BB70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000006u; }
  { goto L_1001BC80; }
L_1001BB9C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0xACu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000007u; }
  { goto L_1001BC80; }
L_1001BBF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000020u; }
  { goto L_1001BC80; }
L_1001BC20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x1001BC54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001BC54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001BC54:
  { goto L_1001BC8C; }
L_1001BC58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000018u; }
L_1001BC80:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x1001BC8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001BC8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001BC8C:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1001B970(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001B970u); }
void fn_1001BA44(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BA44u); }
void fn_1001BA70(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BA70u); }
void fn_1001BA9C(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BA9Cu); }
void fn_1001BAC8(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BAC8u); }
void fn_1001BB00(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BB00u); }
void fn_1001BB9C(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BB9Cu); }
void fn_1001BBF4(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BBF4u); }
void fn_1001BC20(ArmCpu *cpu) { fn_1001B970_impl(cpu, 0x1001BC20u); }

static void fn_1001E214_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1001E214u: goto L_1001E214;
    case 0x1001E234u: goto L_1001E234;
    case 0x1001E23Cu: goto L_1001E23C;
    case 0x1001E248u: goto L_1001E248;
    case 0x1001E250u: goto L_1001E250;
    default: afo_native_bad_jump(cpu, 0x1001E214u, _entry); return;
  }
L_1001E214:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1001E224u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1001E234u: goto L_1001E234; case 0x1001E23Cu: goto L_1001E23C; case 0x1001E248u: goto L_1001E248; case 0x1001E250u: goto L_1001E250; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1001E258; }
L_1001E234:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E23Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001E23C:
  { cpu->r[0] = 0x100E4DB8u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1001E248:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E250u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001E250:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E258u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001E258:
  { cpu->r[0] = 0x100E4DB8u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1001E214(ArmCpu *cpu) { fn_1001E214_impl(cpu, 0x1001E214u); }
void fn_1001E234(ArmCpu *cpu) { fn_1001E214_impl(cpu, 0x1001E234u); }
void fn_1001E23C(ArmCpu *cpu) { fn_1001E214_impl(cpu, 0x1001E23Cu); }
void fn_1001E248(ArmCpu *cpu) { fn_1001E214_impl(cpu, 0x1001E248u); }
void fn_1001E250(ArmCpu *cpu) { fn_1001E214_impl(cpu, 0x1001E250u); }

void fn_1001E32C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001E364; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x1001E358u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E358u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1001E364u; afo_native_dispatch(cpu, 0x1001E264u); }
L_1001E364:
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x000008FBu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x1001E390u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E390u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001E3ACu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E3ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1001E3B0u; afo_native_dispatch(cpu, 0x1006DB98u); }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001E400; }
  { cpu->r[1] = 0x0000000Fu; }
  { cpu->r[14] = 0x1001E3C8u; afo_native_dispatch(cpu, 0x1006DC68u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001E3D0u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1001E3E0u; afo_native_dispatch(cpu, 0x1006DD5Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00003A98u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1001E3FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E3FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[0]); }
L_1001E400:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001E420; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { goto L_1001E420; }
L_1001E420:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F104(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001F114u; afo_native_dispatch(cpu, 0x100D482Cu); }
  { cpu->r[3] = 0x100ED2E0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001F128; }
L_1001F128:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F26C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001F278u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100ECDA0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001F294; }
L_1001F294:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F5F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x1001F604u; afo_native_dispatch(cpu, 0x1001F510u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001F678; }
  { cpu->r[5] = cpu->r[0] + 0x00000024u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001F618u; afo_native_dispatch(cpu, 0x100DD794u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1001F624u; afo_native_dispatch(cpu, 0x100DEF94u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001F64C; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1001F634u; afo_native_dispatch(cpu, 0x100DE014u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1001F648u; afo_native_dispatch(cpu, 0x100E2234u); }
  { goto L_1001F660; }
L_1001F64C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1001F65Cu; afo_native_dispatch(cpu, 0x1001F6E8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1001F660:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x1001F674u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001F674u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
L_1001F678:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100201B8(ArmCpu *cpu) {
  { cpu->r[12] = 0x00000001u; }
  { cpu->r[2] = cpu->r[0] + 0x0000001Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] + 0x0000011Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[3] + cpu->r[1]), (uint8_t)cpu->r[12]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10020754(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020800; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020800; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020800; }
  { cpu->r[14] = 0x10020794u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10020798u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2B0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10020800; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4] + 0x0000021Cu; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x100207B8u; afo_native_dispatch(cpu, 0x1002080Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x100207C0u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[4] + 0x0000021Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x000003E8u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100207F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100207F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x100207F4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100207F8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + 0x000000C8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2B0u), cpu->r[0]); }
L_10020800:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021414(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x128u)); }
  { afo_native_dispatch(cpu, 0x1002156Cu); return; }
}

void fn_10021508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[3]; }
  { cpu->r[14] = cpu->r[0] + 0x00000018u; }
L_10021524:
  { cpu->r[2] = (cpu->r[1] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[14] + cpu->r[2]), cpu->r[12]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10021524; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021848(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100218CC; }
  { cpu->r[0] = (cpu->r[1] << 2u); }
  { cpu->r[14] = cpu->r[12] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[0])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 2u)) { rc_str32(cpu, (cpu->r[14] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[1] = (cpu->r[1] << 2u); }
  { cpu->r[0] = cpu->r[12] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[1])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 3u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[5]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[1]), cpu->r[3]); }
L_100218CC:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100222E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100222F4u; afo_native_dispatch(cpu, 0x1002204Cu); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x27u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[13] + 0x27u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100223DC; }
  { cpu->r[8] = cpu->r[7]; }
  { cpu->r[10] = cpu->r[13] + 0x00000010u; }
L_10022318:
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10022328u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10022338u; afo_native_dispatch(cpu, 0x100220ACu); }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[6] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10022358u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[6] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10022374u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[6] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10022390u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x7Cu)); }
  { cpu->r[14] = 0x100223CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100223CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[13] + 0x27u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10022318; }
L_100223DC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10023498(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBDC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBDD8u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EBD80u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100234C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10023570(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100235A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10023598u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10023598u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_100235A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10023A14_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10023A14u: goto L_10023A14;
    case 0x10023A64u: goto L_10023A64;
    case 0x10023AB0u: goto L_10023AB0;
    case 0x10023DC8u: goto L_10023DC8;
    case 0x10023DE0u: goto L_10023DE0;
    case 0x10023DF4u: goto L_10023DF4;
    case 0x10023E08u: goto L_10023E08;
    default: afo_native_bad_jump(cpu, 0x10023A14u, _entry); return;
  }
L_10023A14:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000114u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[14] = 0x10023A28u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x10023A34u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[5] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10023A50u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10023A64u: goto L_10023A64; case 0x10023AB0u: goto L_10023AB0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10023C04; }
L_10023A64:
  { cpu->r[14] = 0x10023A68u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[5] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[5] + 0x00000010u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { goto L_10023C00; }
L_10023AB0:
  { cpu->r[14] = 0x10023AB4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = 0x000000E4u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x000000E8u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + cpu->r[12])); }
  { cpu->r[14] = 0x10023B0Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10023B10u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x0000000Au; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000005u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[12] = cpu->r[5] + 0x00000010u; }
  { cpu->r[3] = 0x00000049u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x10023B8Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10023B90u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x0000000Au; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000005u; }
  { cpu->r[3] = 0x00000067u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
L_10023C00:
  { cpu->r[14] = 0x10023C04u; afo_native_dispatch(cpu, 0x10001970u); }
L_10023C04:
  { cpu->r[2] = ~(0x000000FFu); }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000114u; }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[13] + 0x00000014u; }
L_10023C1C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10023C24u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10023C40; }
  { cpu->r[1] = 0x100E52A4u; }
  { goto L_10023C44; }
L_10023C40:
  { cpu->r[1] = 0x100E52ACu; }
L_10023C44:
  { cpu->r[14] = 0x10023C48u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10023C1C; }
  { cpu->r[14] = 0x10023C58u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Du; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10023C90u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = ~(0x000000FFu); }
  { cpu->r[10] = cpu->r[13] + 0x00000114u; }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[6] = cpu->r[13] + 0x00000014u; }
L_10023CA0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10023CA8u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = 0x100E52B0u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10023CBCu; afo_native_dispatch(cpu, 0x10060D44u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10023CA0; }
  { cpu->r[14] = 0x10023CC8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Du; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10023D00u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = ~(0x000000FFu); }
  { cpu->r[10] = cpu->r[13] + 0x00000114u; }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[6] = cpu->r[13] + 0x00000014u; }
  { cpu->r[8] = 0x100E52B8u; }
L_10023D14:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10023D1Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[3] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10023D3Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10023D14; }
  { cpu->r[14] = 0x10023D4Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000019u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Du; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10023D84u; afo_native_dispatch(cpu, 0x10001970u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10023DA0; }
  { cpu->r[3] = cpu->r[5]; }
  { goto L_10023DA4; }
L_10023DA0:
  { cpu->r[3] = cpu->r[5] + 0x00000008u; }
L_10023DA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10023DB4u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10023DC8u: goto L_10023DC8; case 0x10023DE0u: goto L_10023DE0; case 0x10023DF4u: goto L_10023DF4; case 0x10023E08u: goto L_10023E08; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10023E20; }
L_10023DC8:
  { cpu->r[14] = 0x10023DCCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[3] + 0x00000108u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { goto L_10023E1C; }
L_10023DE0:
  { cpu->r[14] = 0x10023DE4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xDCu)); }
  { goto L_10023E18; }
L_10023DF4:
  { cpu->r[14] = 0x10023DF8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xD8u)); }
  { goto L_10023E18; }
L_10023E08:
  { cpu->r[14] = 0x10023E0Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xE0u)); }
L_10023E18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
L_10023E1C:
  { cpu->r[14] = 0x10023E20u; afo_native_dispatch(cpu, 0x100019C8u); }
L_10023E20:
  { cpu->r[13] = cpu->r[13] + 0x00000114u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10023A14(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023A14u); }
void fn_10023A64(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023A64u); }
void fn_10023AB0(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023AB0u); }
void fn_10023DC8(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023DC8u); }
void fn_10023DE0(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023DE0u); }
void fn_10023DF4(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023DF4u); }
void fn_10023E08(ArmCpu *cpu) { fn_10023A14_impl(cpu, 0x10023E08u); }

static void fn_10027410_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10027410u: goto L_10027410;
    case 0x10027640u: goto L_10027640;
    case 0x10027660u: goto L_10027660;
    case 0x10027680u: goto L_10027680;
    case 0x100276A0u: goto L_100276A0;
    default: afo_native_bad_jump(cpu, 0x10027410u, _entry); return;
  }
L_10027410:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x100E5A44u; }
  { cpu->r[14] = 0x10027424u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100276C8; }
  { cpu->r[14] = 0x10027430u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000001u; }
  { cpu->r[0] = 0x100E5AB8u; }
  { cpu->r[14] = 0x10027448u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = 0x100E5A54u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027458u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002748C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027480; }
  { cpu->r[3] = 0x00000BBDu; }
  { goto L_10027514; }
L_10027480:
  { cpu->r[3] = 0x00000BB9u; }
  { goto L_10027514; }
L_1002748C:
  { cpu->r[0] = 0x100E5A60u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027498u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100274C4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100274B8; }
  { cpu->r[3] = 0x00000BBEu; }
  { goto L_10027514; }
L_100274B8:
  { cpu->r[3] = 0x00000BBAu; }
  { goto L_10027514; }
L_100274C4:
  { cpu->r[0] = 0x100E5A68u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100274D0u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100274FC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100274F0; }
  { cpu->r[3] = 0x00000BBCu; }
  { goto L_10027514; }
L_100274F0:
  { cpu->r[3] = 0x00000BBBu; }
  { goto L_10027514; }
L_100274FC:
  { cpu->r[0] = 0x100E5A70u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027508u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027524; }
  { cpu->r[3] = 0x00000BBFu; }
L_10027514:
  { rc_str32(cpu, (cpu->r[6] + 0x130u), cpu->r[3]); }
  { goto L_100277F4; }
L_10027524:
  { cpu->r[0] = 0x100E5A7Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027530u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027544; }
  { cpu->r[3] = 0x00000BC0u; }
  { goto L_10027514; }
L_10027544:
  { cpu->r[0] = 0x100E5A84u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027550u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002757C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027570; }
  { cpu->r[3] = 0x00000BBCu; }
  { goto L_10027514; }
L_10027570:
  { cpu->r[3] = 0x00000BC5u; }
  { goto L_10027514; }
L_1002757C:
  { cpu->r[0] = 0x100E5A90u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027588u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100275B4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100275A8; }
  { cpu->r[3] = 0x00000BBDu; }
  { goto L_10027514; }
L_100275A8:
  { cpu->r[3] = 0x00000BC3u; }
  { goto L_10027514; }
L_100275B4:
  { cpu->r[0] = 0x100E5A98u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100275C0u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100275EC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100275E0; }
  { cpu->r[3] = 0x00000BBEu; }
  { goto L_10027514; }
L_100275E0:
  { cpu->r[3] = 0x00000BC4u; }
  { goto L_10027514; }
L_100275EC:
  { cpu->r[0] = 0x100E5AA0u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100275F8u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027614; }
  { cpu->r[0] = 0x100E5AACu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002760Cu; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100277F4; }
L_10027614:
  { cpu->r[14] = 0x10027618u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4B8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10027628u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10027640u: goto L_10027640; case 0x10027660u: goto L_10027660; case 0x10027680u: goto L_10027680; case 0x100276A0u: goto L_100276A0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100276C0; }
L_10027640:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027654; }
  { cpu->r[3] = 0x00001B59u; }
  { goto L_10027514; }
L_10027654:
  { cpu->r[3] = 0x00001B63u; }
  { goto L_10027514; }
L_10027660:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027674; }
  { cpu->r[3] = 0x00001B5Au; }
  { goto L_10027514; }
L_10027674:
  { cpu->r[3] = 0x00001B64u; }
  { goto L_10027514; }
L_10027680:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027694; }
  { cpu->r[3] = 0x00001B5Bu; }
  { goto L_10027514; }
L_10027694:
  { cpu->r[3] = 0x00001B65u; }
  { goto L_10027514; }
L_100276A0:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100276B4; }
  { cpu->r[3] = 0x000007D7u; }
  { goto L_10027514; }
L_100276B4:
  { cpu->r[3] = 0x000007D8u; }
  { goto L_10027514; }
L_100276C0:
  { cpu->r[3] = ~(0x00000000u); }
  { goto L_10027514; }
L_100276C8:
  { cpu->r[0] = 0x100E5AC4u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100276D4u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100277AC; }
  { cpu->r[0] = 0x100E5AFCu; }
  { cpu->r[14] = 0x100276E4u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = 0x100E5AD0u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100276F4u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027710; }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[0]); }
  { goto L_100277F4; }
L_10027710:
  { cpu->r[0] = 0x100E5AD8u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002771Cu; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027734; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[3]); }
  { goto L_100277F4; }
L_10027734:
  { cpu->r[0] = 0x100E5AE0u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027740u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027758; }
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[3]); }
  { goto L_100277F4; }
L_10027758:
  { cpu->r[0] = 0x100E5AE8u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027764u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002777C; }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[3]); }
  { goto L_100277F4; }
L_1002777C:
  { cpu->r[0] = 0x100E5AF4u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027788u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100277A0; }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[3]); }
  { goto L_100277F4; }
L_100277A0:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x134u), cpu->r[3]); }
  { goto L_100277F4; }
L_100277AC:
  { cpu->r[0] = 0x100E5B08u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100277B8u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100277D0; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x140u), cpu->r[3]); }
  { goto L_100277F4; }
L_100277D0:
  { cpu->r[0] = 0x100E5B18u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100277DCu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100277F4; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x144u), cpu->r[3]); }
  { goto L_100277F4; }
L_100277F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10027410(ArmCpu *cpu) { fn_10027410_impl(cpu, 0x10027410u); }
void fn_10027640(ArmCpu *cpu) { fn_10027410_impl(cpu, 0x10027640u); }
void fn_10027660(ArmCpu *cpu) { fn_10027410_impl(cpu, 0x10027660u); }
void fn_10027680(ArmCpu *cpu) { fn_10027410_impl(cpu, 0x10027680u); }
void fn_100276A0(ArmCpu *cpu) { fn_10027410_impl(cpu, 0x100276A0u); }

void fn_1002B87C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002BB30; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B8A0u; afo_native_dispatch(cpu, 0x1002D250u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B8ACu; afo_native_dispatch(cpu, 0x1002D280u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002B8CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B8C0u; afo_native_dispatch(cpu, 0x1002D288u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x30u)); }
  { cpu->r[14] = 0x1002B8CCu; afo_native_dispatch(cpu, 0x1005EC8Cu); }
L_1002B8CC:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x1002B8DCu; afo_native_dispatch(cpu, 0x1005EC7Cu); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = cpu->r[13] + 0x00000038u; }
  { cpu->r[14] = 0x1002B8ECu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = cpu->r[13] + 0x00000034u; }
  { cpu->r[14] = 0x1002B8FCu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x1002B90Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000005u; }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[14] = 0x1002B91Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x1002B92Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = cpu->r[13] + 0x00000024u; }
  { cpu->r[14] = 0x1002B93Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002B960; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002B98C; }
L_1002B960:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000005u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x38u)); }
  { cpu->r[14] = 0x1002B970u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x3Cu)); }
  { cpu->r[14] = 0x1002B980u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = 0x00000001u; }
L_1002B98C:
  { cpu->r[14] = 0x1002B990u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002B9A0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[14] = 0x1002B9B0u; afo_native_dispatch(cpu, 0x1005EC6Cu); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1002B9C0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[14] = 0x1002B9C8u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x1E0u)); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[14] = 0x1002B9D4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = 0x00000010u; }
  { cpu->r[14] = 0x1002B9E8u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002BA00; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002BA4C; }
  { goto L_1002BAC0; }
L_1002BA00:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[14] = 0x1002BA48u; afo_native_dispatch(cpu, 0x1005ED4Cu); }
  { goto L_1002BAC0; }
L_1002BA4C:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[6] = cpu->r[5]; }
  { cpu->r[7] = cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1002BA68u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1002BA78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x1002BAC0u; afo_native_dispatch(cpu, 0x1005ED9Cu); }
L_1002BAC0:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x1002BAD0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x1002BAE0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000005u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x1002BAF0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1002BB00u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x1002BB10u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x1002BB20u; afo_native_dispatch(cpu, 0x1005EC6Cu); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x1002BB30u; afo_native_dispatch(cpu, 0x1005EC64u); }
L_1002BB30:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002E7C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002E7E0u; afo_native_dispatch(cpu, 0x1002D250u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1002E7FCu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1002E810u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E810u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E924; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002E82Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E82Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E85C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E85C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[14] = 0x1002E848u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x1002E854u; afo_native_dispatch(cpu, 0x1003A738u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E924; }
L_1002E85C:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1002E870u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E878u; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E8C0; }
L_1002E880:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x1002E894u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E894u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E8B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E8B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E8B8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E880; }
L_1002E8C0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E8C8u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E910; }
L_1002E8D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x1002E8E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E8E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E900u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E900u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E908u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E8D0; }
L_1002E910:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1002E924u; afo_native_dispatch(cpu, 0x1005EC64u); }
L_1002E924:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002F990(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000B8u; }
  { cpu->r[14] = 0x1002F9A4u; afo_native_dispatch(cpu, 0x10030304u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1002F9C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F9C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F9D0u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F9F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F9ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F9ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F9FC; }
L_1002F9F4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F9FCu; afo_native_dispatch(cpu, 0x1002F310u); }
L_1002F9FC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FE24(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCCu)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030150(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xD0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030158(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xD0u)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030370(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030450; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100303D0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303A4u; afo_native_dispatch(cpu, 0x100321ACu); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003042C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303B8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[1] = ~(0x00000000u); }
  { goto L_10030428; }
L_100303C0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303C8u; afo_native_dispatch(cpu, 0x10032124u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100303E0; }
L_100303D0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303D8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100303C0; }
L_100303E0:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030450; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303F0u; afo_native_dispatch(cpu, 0x100321ACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100303FCu; afo_native_dispatch(cpu, 0x10032188u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10030404u; afo_native_dispatch(cpu, 0x100321B4u); }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003042C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10030414u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10030420u; afo_native_dispatch(cpu, 0x10032178u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
L_10030428:
  { cpu->r[14] = 0x1003042Cu; afo_native_dispatch(cpu, 0x10032180u); }
L_1003042C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10030438u; afo_native_dispatch(cpu, 0x100321B4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10030444u; afo_native_dispatch(cpu, 0x10032180u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10030450u; afo_native_dispatch(cpu, 0x1003214Cu); }
L_10030450:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030ED0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10030EDCu; afo_native_dispatch(cpu, 0x10030908u); }
  { cpu->r[3] = 0x100EB54Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10030EE8:
  { cpu->r[3] = 0x00000003u; }
L_10030EEC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030EEC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030EE8; }
  { cpu->r[2] = 0x00000003u; }
L_10030F08:
  { cpu->r[3] = 0x00000003u; }
L_10030F0C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030F0C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030F08; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10030F30; }
L_10030F30:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003166C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[4] + 0x00000030u; }
  { cpu->r[12] = cpu->r[1]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100316B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100316B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031A7C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x38u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031AAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10031ABCu; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10031C90_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10031C90u: goto L_10031C90;
    case 0x10031CA4u: goto L_10031CA4;
    default: afo_native_bad_jump(cpu, 0x10031C90u, _entry); return;
  }
L_10031C90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x12Cu)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031CA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x10031CB8u); return; }
L_10031CA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x12Cu)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031CB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x10031CB8u); return; }
}
void fn_10031C90(ArmCpu *cpu) { fn_10031C90_impl(cpu, 0x10031C90u); }
void fn_10031CA4(ArmCpu *cpu) { fn_10031C90_impl(cpu, 0x10031CA4u); }

void fn_10032124(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032144(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032178(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100321AC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100321E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
L_100321EC:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10032208; }
L_100321F4:
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10032220; }
  { cpu->r[14] = 0x10032200u; afo_native_dispatch(cpu, 0x10032154u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100321F4; }
L_10032208:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10032210u; afo_native_dispatch(cpu, 0x10032154u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100321EC; }
  { cpu->r[0] = 0x00000000u; }
L_10032220:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100326A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xB0u)); }
  { cpu->r[2] = cpu->r[1] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[14] = 0x100326CCu; afo_native_dispatch(cpu, 0x10032650u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100326E0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100326ECu; afo_native_dispatch(cpu, 0x1003214Cu); }
  { cpu->r[0] = cpu->r[5] + 0x000000B0u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[0] << 2u)), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xB0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033054(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[14] = 0x00000000u; }
L_10033068:
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100330A4; }
  { cpu->r[3] = (cpu->r[14] << 4u); }
  { cpu->r[4] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[5]; }
L_10033080:
  { cpu->r[3] = (cpu->r[12] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10033080; }
L_100330A4:
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10033068; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100334DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1E0u), cpu->r[1]); }
  { cpu->r[5] = cpu->r[4] + 0x000001E4u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100334F4u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[14] = 0x10033500u; afo_native_dispatch(cpu, 0x10066900u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033508u; afo_native_dispatch(cpu, 0x100336B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033510u; afo_native_dispatch(cpu, 0x1003387Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033848(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003386C; }
  { rc_str32(cpu, (cpu->r[4] + 0x22Cu), cpu->r[1]); }
  { cpu->r[14] = 0x10033864u; afo_native_dispatch(cpu, 0x1003387Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003386Cu; afo_native_dispatch(cpu, 0x10033B74u); }
L_1003386C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033B04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10033B44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10033B44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1D0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10033B44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1D4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10033B6C; }
L_10033B44:
  { rc_str32(cpu, (cpu->r[4] + 0x1C8u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1CCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D0u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033B5Cu; afo_native_dispatch(cpu, 0x100336B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033B64u; afo_native_dispatch(cpu, 0x1003387Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033B6Cu; afo_native_dispatch(cpu, 0x10033B74u); }
L_10033B6C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100341D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x224u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003423C; }
  { cpu->r[14] = 0x100341E8u; afo_native_dispatch(cpu, 0x100334C0u); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003423C; }
  { cpu->r[4] = cpu->r[5] + 0x00000130u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x0000004Cu; }
  { cpu->r[2] = cpu->r[2] + 0x00000034u; }
  { cpu->r[3] = cpu->r[5] + 0x00000058u; }
  { cpu->r[14] = 0x10034208u; afo_native_dispatch(cpu, 0x100673ECu); }
  { cpu->r[12] = cpu->r[5] + 0x000000B0u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x000000B0u; }
  { cpu->r[14] = 0x10034234u; afo_native_dispatch(cpu, 0x10066E90u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003423Cu; afo_native_dispatch(cpu, 0x10033518u); }
L_1003423C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034A98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034AD8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034B30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10034AD8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034AD8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10034AD8:
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x10034AE0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034B10; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034AF0u; afo_native_dispatch(cpu, 0x1006EEC0u); }
  { cpu->r[3] = 0x100EC12Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10034B04u; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
L_10034B10:
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034B28; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10034B30; }
L_10034B28:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[14] = 0x10034B30u; afo_native_dispatch(cpu, 0x1006EE78u); }
L_10034B30:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100353C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x100353E8u; afo_native_dispatch(cpu, 0x100DD250u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100353F0u; afo_native_dispatch(cpu, 0x100DEF44u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035404; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10035400u; afo_native_dispatch(cpu, 0x100DED18u); }
  { goto L_10035408; }
L_10035404:
  { cpu->r[0] = 0x00000000u; }
L_10035408:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035590(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100E94C0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100355A8u; afo_native_dispatch(cpu, 0x1002D808u); }
  { cpu->r[3] = 0x100EC264u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC240u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC95Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC938u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100355EC; }
L_100355EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035C90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED6A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035CB4u; afo_native_dispatch(cpu, 0x100D7460u); }
  { cpu->r[0] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035CC0u; afo_native_dispatch(cpu, 0x10036798u); }
  { cpu->r[3] = 0x100EC274u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035CE4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10035CD8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10035CE4; }
L_10035CE4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036258(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Bu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363D8u); return; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100362BC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036390u); return; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1003629C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x1003636Cu); return; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10036288; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036360u); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
L_10036288:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036378u); return; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036384u); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
L_1003629C:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363A8u); return; }
  if (rc_cond(cpu->cpsr, 11u)) { afo_native_dispatch(cpu, 0x1003639Cu); return; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363B4u); return; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363CCu); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
L_100362BC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003ECu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036414u); return; }
  if (rc_cond(cpu->cpsr, 12u)) { afo_native_dispatch(cpu, 0x1003630Cu); return; }
  { cpu->r[3] = 0x000003E9u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363F0u); return; }
  if (rc_cond(cpu->cpsr, 12u)) { afo_native_dispatch(cpu, 0x100362E8u); return; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363E4u); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
}

void fn_10036798(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100367A8u; afo_native_dispatch(cpu, 0x10036B14u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100367B8u; afo_native_dispatch(cpu, 0x100D6E08u); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100367C4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036EBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { cpu->r[14] = 0x10036EF8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036EF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036F30; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x10036F30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036F30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10036F30:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037550(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E94D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10037570u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003757Cu; afo_native_dispatch(cpu, 0x100377A8u); }
  { goto L_10037584; }
L_10037584:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037650(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[6] + 0x28u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x30u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[6] + 0x34u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[6] + 0x38u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[4]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x3Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[2]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Du; }
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000020u; }
  { rc_str32(cpu, (cpu->r[6] + 0x50u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xE8u)); }
  { cpu->r[14] = 0x100376DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100376DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100376F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100376F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10037710u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037710u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000005u; }
  { cpu->r[14] = 0x10037718u; afo_native_dispatch(cpu, 0x100DC1ECu); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = 0x00000003u; }
  { cpu->r[14] = 0x10037724u; afo_native_dispatch(cpu, 0x100DC24Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003773C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003776C; }
L_1003773C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003774Cu; afo_native_dispatch(cpu, 0x100D8068u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003775Cu; afo_native_dispatch(cpu, 0x100D80A0u); }
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { goto L_10037784; }
L_1003776C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10037780u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037780u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000001u; }
L_10037784:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038AD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10038AFCu; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[14] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038B48; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[6]; }
  { cpu->r[12] = cpu->r[12] + 0x00000018u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_10038B48:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038B7C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[7]; }
  { cpu->r[12] = cpu->r[12] + 0x00000058u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_10038B7C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003A918_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003A918u: goto L_1003A918;
    case 0x1003A954u: goto L_1003A954;
    case 0x1003AA7Cu: goto L_1003AA7C;
    case 0x1003ABACu: goto L_1003ABAC;
    case 0x1003AC2Cu: goto L_1003AC2C;
    default: afo_native_bad_jump(cpu, 0x1003A918u, _entry); return;
  }
L_1003A918:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003A934u; afo_native_dispatch(cpu, 0x1003A86Cu); }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1003A944u + (cpu->r[4] << 2u))) & ~3u; switch (_sw) { case 0x1003A954u: goto L_1003A954; case 0x1003AA7Cu: goto L_1003AA7C; case 0x1003ABACu: goto L_1003ABAC; case 0x1003AC2Cu: goto L_1003AC2C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003ACD0; }
L_1003A954:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A984; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1003A96C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A978; }
  { goto L_1003ACD0; }
L_1003A96C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A9F4; }
  { goto L_1003ACD0; }
L_1003A978:
  { cpu->r[3] = cpu->r[6] + 0x00000014u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { goto L_1003AAA8; }
L_1003A984:
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13]; }
  { goto L_1003AC18; }
L_1003A9F4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000018u; }
  { cpu->r[14] = 0x1003AA00u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[14] = 0x1003AA0Cu; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13]; }
  { goto L_1003AC18; }
L_1003AA7C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003AAB4; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1003AA94; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003AAA0; }
  { goto L_1003ACD0; }
L_1003AA94:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003AB24; }
  { goto L_1003ACD0; }
L_1003AAA0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
L_1003AAA8:
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_1003ACD0; }
L_1003AAB4:
  { cpu->r[2] = cpu->r[6] + 0x00000018u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13]; }
  { goto L_1003AC18; }
L_1003AB24:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000018u; }
  { cpu->r[14] = 0x1003AB30u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[14] = 0x1003AB3Cu; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[2] + 0x00000008u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13]; }
  { goto L_1003AC18; }
L_1003ABAC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003ABD8; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1003ABC4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003ABD0; }
  { goto L_1003ACD0; }
L_1003ABC4:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003ABF8; }
  { goto L_1003ACD0; }
L_1003ABD0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { goto L_1003ABDC; }
L_1003ABD8:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
L_1003ABDC:
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[14] = 0x1003ABECu; afo_native_dispatch(cpu, 0x10043E6Cu); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_1003ACD0; }
L_1003ABF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000018u; }
  { cpu->r[14] = 0x1003AC04u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[14] = 0x1003AC10u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[12] = cpu->r[6] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
L_1003AC18:
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { goto L_1003ACD0; }
L_1003AC2C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003AC78; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1003AC44; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003AC50; }
  { goto L_1003ACD0; }
L_1003AC44:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003ACA8; }
  { goto L_1003ACD0; }
L_1003AC50:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[14] = 0x1003AC64u; afo_native_dispatch(cpu, 0x10043E6Cu); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { goto L_1003AC9C; }
L_1003AC78:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[14] = 0x1003AC8Cu; afo_native_dispatch(cpu, 0x10043E6Cu); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
L_1003AC9C:
  { cpu->r[1] = cpu->r[1] + 0x00000018u; }
  { cpu->r[14] = 0x1003ACA4u; afo_native_dispatch(cpu, 0x10044594u); }
  { goto L_1003ACD0; }
L_1003ACA8:
  { cpu->r[12] = cpu->r[6] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[0] = cpu->r[6] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + 0x00000018u; }
  { cpu->r[14] = 0x1003ACD0u; afo_native_dispatch(cpu, 0x1004910Cu); }
L_1003ACD0:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003A918(ArmCpu *cpu) { fn_1003A918_impl(cpu, 0x1003A918u); }
void fn_1003A954(ArmCpu *cpu) { fn_1003A918_impl(cpu, 0x1003A954u); }
void fn_1003AA7C(ArmCpu *cpu) { fn_1003A918_impl(cpu, 0x1003AA7Cu); }
void fn_1003ABAC(ArmCpu *cpu) { fn_1003A918_impl(cpu, 0x1003ABACu); }
void fn_1003AC2C(ArmCpu *cpu) { fn_1003A918_impl(cpu, 0x1003AC2Cu); }

void fn_10040098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000011Cu; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[7] = cpu->r[13] + 0x00000100u; }
  { cpu->r[7] = rc_ldrh(cpu, (cpu->r[7] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x13Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[7] = cpu->r[13] + 0x00000100u; }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[7] + 0x40u)); }
  { cpu->r[14] = 0x100400CCu; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100400D8u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100400ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100400ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[9] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040110; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10040104u; afo_native_dispatch(cpu, 0x10051178u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_100407EC; }
L_10040110:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100407E8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10040138u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040138u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x1004014Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004014Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10040160u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10040174u; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1004017Cu; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[4] = (cpu->r[0] << 2u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10040194u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401A0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401ACu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401B8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401C4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401D0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401DCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401E8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100401F4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x50u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = (cpu->r[7] << 3u); }
  { cpu->r[14] = 0x10040204u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004027C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040294; }
L_1004027C:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10040290u; afo_native_dispatch(cpu, 0x100361CCu); }
  { goto L_100407E8; }
L_10040294:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[7]); }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100402DC; }
  { cpu->r[2] = cpu->r[4]; }
L_100402AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100402AC; }
L_100402DC:
  { cpu->r[4] = 0x00000000u; }
  { goto L_100405E8; }
L_100402E4:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100402ECu; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0] + (cpu->r[7] << 22u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10040308u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040308u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004061C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1004032Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040370; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[2] + (cpu->r[7] << 22u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10040354u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040354u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040664; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
L_10040370:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100403C8; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10040384u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100403C8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[2] + (cpu->r[7] << 22u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x100403ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100403ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100406AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
L_100403C8:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100403D0u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0] + (cpu->r[7] << 22u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x100403ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100403ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100406F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10040410u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040454; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[2] + (cpu->r[7] << 22u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10040438u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040438u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004073C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
L_10040454:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100404AC; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10040468u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100404AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[2] + (cpu->r[7] << 22u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10040490u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040490u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040784; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
L_100404AC:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100404B4u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100404C4u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100404D4u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040508; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100404F0; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100404FC; }
  { goto L_10040520; }
L_100404F0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040514; }
  { goto L_10040520; }
L_100404FC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1004051C; }
L_10040508:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[3] = 0x00000002u; }
  { goto L_1004051C; }
L_10040514:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[3] = 0x00000003u; }
L_1004051C:
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[4] << 2u)), cpu->r[3]); }
L_10040520:
  { cpu->r[14] = 0x0000FFFFu; }
  { cpu->r[6] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100405AC; }
  { cpu->r[12] = cpu->r[3]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100405B8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
L_1004055C:
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[1] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[14] = cpu->r[3]; }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[1] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004055C; }
  { goto L_100405B8; }
L_100405AC:
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
L_100405B8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = cpu->r[14] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[4] << 3u)), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[4] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100405E8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100402E4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x13Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[14] = 0x10040618u; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_100407EC; }
L_1004061C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10040634u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040634u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1004064Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004064Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E715Cu; }
  { goto L_100407C4; }
L_10040664:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1004067Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004067Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10040694u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040694u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E719Cu; }
  { goto L_100407C4; }
L_100406AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100406C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100406C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100406DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100406DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E71D8u; }
  { goto L_100407C4; }
L_100406F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1004070Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004070Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10040724u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040724u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E721Cu; }
  { goto L_100407C4; }
L_1004073C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10040754u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040754u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1004076Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004076Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E7254u; }
  { goto L_100407C4; }
L_10040784:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1004079Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004079Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100407B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100407B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E728Cu; }
L_100407C4:
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[14] = 0x100407D0u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100407E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100407E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100407E8:
  { cpu->r[0] = 0x00000000u; }
L_100407EC:
  { goto L_100407F4; }
L_100407F4:
  { cpu->r[13] = cpu->r[13] + 0x0000011Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100479CC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100479CCu: goto L_100479CC;
    case 0x10047BE8u: goto L_10047BE8;
    case 0x10047C20u: goto L_10047C20;
    case 0x10047C54u: goto L_10047C54;
    case 0x10047C90u: goto L_10047C90;
    case 0x10047CC8u: goto L_10047CC8;
    case 0x10047D00u: goto L_10047D00;
    default: afo_native_bad_jump(cpu, 0x100479CCu, _entry); return;
  }
L_100479CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[12] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[14] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10047D3C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10047D3C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10047D3C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10047D3C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10047D3C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10047D3C; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10047D40; }
  { cpu->r[5] = 0x00008000u; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10047AE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10047AF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10047B08u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[2] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[1] = cpu->r[2] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10047B64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000003u; }
  { goto L_10047B7C; }
L_10047B64:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000004u; }
L_10047B7C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10047BA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000005u; }
  { goto L_10047BBC; }
L_10047BA4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000006u; }
L_10047BBC:
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10047BD0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10047BE8u: goto L_10047BE8; case 0x10047C20u: goto L_10047C20; case 0x10047C54u: goto L_10047C54; case 0x10047C90u: goto L_10047C90; case 0x10047CC8u: goto L_10047CC8; case 0x10047D00u: goto L_10047D00; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10047D3C; }
L_10047BE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { goto L_10047D30; }
L_10047C20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { goto L_10047D30; }
L_10047C54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_10047D30; }
L_10047C90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_10047D30; }
L_10047CC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[8] + 0x00000008u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_10047D30; }
L_10047D00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[8] + 0x00000008u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
L_10047D30:
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10047D40; }
L_10047D3C:
  { cpu->r[0] = 0x00000000u; }
L_10047D40:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100479CC(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x100479CCu); }
void fn_10047BE8(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047BE8u); }
void fn_10047C20(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047C20u); }
void fn_10047C54(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047C54u); }
void fn_10047C90(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047C90u); }
void fn_10047CC8(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047CC8u); }
void fn_10047D00(ArmCpu *cpu) { fn_100479CC_impl(cpu, 0x10047D00u); }

void fn_1004D364(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004D378u; afo_native_dispatch(cpu, 0x1004D3C4u); }
  { cpu->r[4] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D614(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D620u; afo_native_dispatch(cpu, 0x10030908u); }
  { cpu->r[3] = 0x100EAD54u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1004D634; }
L_1004D634:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D860(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x74u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D868(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x70u)); }
  { cpu->r[14] = 0x1004D878u; afo_native_dispatch(cpu, 0x1005EEF0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[0]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D8AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[14] = 0x1004D8BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[14] = 0x1004D8C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[14] = 0x1004D8D0u; afo_native_dispatch(cpu, 0x1005F594u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D9DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x60u)); }
  { cpu->r[14] = 0x1004D9F4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1004D9FCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x7Cu)); }
  { cpu->r[14] = 0x1004DA04u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004DA10u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x7Cu)); }
  { cpu->r[14] = 0x1004DA18u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004DA30; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_1004DA7C; }
L_1004DA30:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1004DA5C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004DA68; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1004DA68; }
L_1004DA5C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1004DA68:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
L_1004DA7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x60u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E0C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[5] + 0x00000120u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = 0x00000003u; }
L_1004E118:
  { cpu->r[3] = 0x00000003u; }
L_1004E11C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E11C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E118; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1004E144u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E150u; afo_native_dispatch(cpu, 0x10066798u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1004E158u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x1004E174u; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[5] + 0x00000120u; }
  { cpu->r[14] = 0x1004E180u; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xB8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1004E19C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[14] = 0x1004E19Cu; afo_native_dispatch(cpu, 0x1004E1C0u); }
L_1004E19C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1004E1B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004E1B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050B20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x00000040u; }
  { cpu->r[14] = 0x10050B34u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10050B48; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10050B44u; afo_native_dispatch(cpu, 0x10050BD8u); }
  { cpu->r[5] = cpu->r[0]; }
L_10050B48:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x00000007u; }
  { cpu->r[14] = 0x10050B5Cu; afo_native_dispatch(cpu, 0x10030870u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050B88; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10050B80u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050B80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10050BD0; }
L_10050B88:
  { cpu->r[4] = cpu->r[5] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10050B9Cu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x10050BACu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[14] = 0x10050BC0u; afo_native_dispatch(cpu, 0x10050C10u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10050BCCu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[5]; }
L_10050BD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050E64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[14] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[14] + 0x00000040u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x24u)); }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10050EA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050EA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050F98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[3] + 0x00000040u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x58u)); }
  { cpu->r[14] = 0x10050FC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050FC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051178(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000068u; }
  { cpu->r[14] = 0x1005118Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100511A0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005119Cu; afo_native_dispatch(cpu, 0x10051200u); }
  { cpu->r[4] = cpu->r[0]; }
L_100511A0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[14] = 0x100511B4u; afo_native_dispatch(cpu, 0x10032030u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100511C0u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005189C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x100518ACu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100518C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100518BCu; afo_native_dispatch(cpu, 0x10051880u); }
  { cpu->r[4] = cpu->r[0]; }
L_100518C0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051904; }
  { cpu->r[0] = 0x0000057Cu; }
  { cpu->r[14] = 0x100518D0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100518F8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100518ECu; afo_native_dispatch(cpu, 0x1005184Cu); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10051908; }
L_100518F8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10051904u; afo_native_dispatch(cpu, 0x10051A50u); }
L_10051904:
  { cpu->r[0] = cpu->r[4]; }
L_10051908:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051E44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[5] = (cpu->r[1] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10051E68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051E68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10051E7Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051E7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10051E80u; afo_native_dispatch(cpu, 0x1006F50Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { rc_strh(cpu, (cpu->r[4] + 0x40u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051EAC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051EBC; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051EBC; }
  { cpu->r[14] = 0x10051EA4u; afo_native_dispatch(cpu, 0x1006F664u); }
  { rc_strh(cpu, (cpu->r[4] + 0x40u), cpu->r[0]); }
  { goto L_10051EBC; }
L_10051EAC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x10051EB4u; afo_native_dispatch(cpu, 0x1006F6ECu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x10051EBCu; afo_native_dispatch(cpu, 0x1006F6F4u); }
L_10051EBC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000200u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x10051ECCu; afo_native_dispatch(cpu, 0x1006F808u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051EE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051EEC; }
L_10051EE8:
  { cpu->r[0] = 0x00000000u; }
L_10051EEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100522DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_100522F0; }
L_100522E8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x100522F0u; afo_native_dispatch(cpu, 0x100E2574u); }
L_100522F0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x100522F8u; afo_native_dispatch(cpu, 0x100DEEF0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100522E8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100524C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x34u)); }
  { cpu->r[14] = 0x100524E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100524E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = ~(0x00000000u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052548; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100524F8u; afo_native_dispatch(cpu, 0x10070A3Cu); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052540; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005250Cu; afo_native_dispatch(cpu, 0x10070A88u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x10052524u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052524u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10052534u; afo_native_dispatch(cpu, 0x10070A5Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10052540u; afo_native_dispatch(cpu, 0x10070AACu); }
L_10052540:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10052548u; afo_native_dispatch(cpu, 0x10070A98u); }
L_10052548:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005296C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10052984u; afo_native_dispatch(cpu, 0x100D9F14u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x1005298Cu; afo_native_dispatch(cpu, 0x100E305Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10052998u; afo_native_dispatch(cpu, 0x100E2FC4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052A2C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100529A8u; afo_native_dispatch(cpu, 0x100DD6F4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000004u; }
  { goto L_10052A08; }
L_100529B4:
  { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100529FC; }
L_100529C0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100529CCu; afo_native_dispatch(cpu, 0x100DEE80u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100529DCu; afo_native_dispatch(cpu, 0x100DDFF4u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[14] = 0x100529F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100529F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100529C0; }
L_100529FC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10052A08u; afo_native_dispatch(cpu, 0x100D8C4Cu); }
L_10052A08:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10052A10u; afo_native_dispatch(cpu, 0x100DD9E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10052A20u; afo_native_dispatch(cpu, 0x100D8758u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100529B4; }
  { goto L_10052A64; }
L_10052A2C:
  { cpu->r[6] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10052A64; }
L_10052A38:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10052A44u; afo_native_dispatch(cpu, 0x100DEE80u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10052A58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052A58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10052A38; }
L_10052A64:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10055C1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055ED4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000730u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x00000733u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x00000798u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x0000079Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x00000004u; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000079Bu; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x000007A0u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { uint32_t _r = cpu->r[3] & 0x00000004u; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000079Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[2] = 0x00000734u; }
  { cpu->r[3] = 0x00000592u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000736u; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[0] = cpu->r[14]; }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[3]), cpu->r[14]); }
  { cpu->r[3] = 0x00000738u; }
  { cpu->r[1] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[1]); }
  { cpu->r[2] = 0x0000073Au; }
  { cpu->r[3] = 0x00000594u; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = 0x0000073Cu; }
  { cpu->r[3] = 0x00000596u; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = 0x0000073Eu; }
  { cpu->r[3] = 0x00000598u; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x59Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x744u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x748u), cpu->r[3]); }
  { cpu->r[2] = 0x0000075Cu; }
  { cpu->r[3] = 0x000006E8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x0000075Eu; }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[3]), cpu->r[14]); }
  { cpu->r[12] = 0x00000760u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[12]), (uint8_t)cpu->r[1]); }
  { cpu->r[2] = cpu->r[12] + 0x00000002u; }
  { cpu->r[3] = 0x000006EAu; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[12] + 0x00000004u; }
  { cpu->r[3] = 0x000006ECu; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[12] + 0x00000006u; }
  { cpu->r[3] = 0x000006EEu; }
  { cpu->r[7] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Cu; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6FCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x714u), cpu->r[3]); }
  { cpu->r[2] = 0x00000732u; }
  { cpu->r[3] = 0x000006FAu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Eu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055DD0; }
  { cpu->r[3] = cpu->r[12] + 0x0000000Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000EFu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[14]); }
L_10055DD0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x700u)); }
  { cpu->r[3] = (cpu->r[3] << 12u); }
  { rc_str32(cpu, (cpu->r[4] + 0x718u), cpu->r[3]); }
  { cpu->r[3] = 0x00000731u; }
  { cpu->r[2] = 0x000006FBu; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] << 24u); }
  { cpu->r[3] = 0x00000732u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 24u)); }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[14] = 0x10055E08u; afo_native_dispatch(cpu, 0x10055700u); }
  { rc_str32(cpu, (cpu->r[4] + 0x788u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x794u), cpu->r[0]); }
  { cpu->r[2] = 0x00000724u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000704u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000705u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000724u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x708u)); }
  { cpu->r[3] = (cpu->r[3] << 12u); }
  { rc_str32(cpu, (cpu->r[4] + 0x728u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x70Cu)); }
  { cpu->r[3] = (cpu->r[3] << 12u); }
  { rc_str32(cpu, (cpu->r[4] + 0x72Cu), cpu->r[3]); }
  { goto L_10055EE0; }
L_10055ED4:
  { cpu->r[2] = 0x00000730u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_10055EE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ABCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9640u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AC28; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_1005AC1C; }
L_1005ABF8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005AC18u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005AC18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1005AC1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005ABF8; }
L_1005AC28:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005AC34u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005AC40u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ACF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[4] + 0x48u), (uint8_t)cpu->r[3]); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005ADB8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005AD1Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000003Eu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { arm_w8(cpu, (cpu->r[4] + 0x48u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AD74; }
  { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005AD64; }
  { cpu->r[1] = cpu->r[3]; }
L_1005AD50:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005AD50; }
L_1005AD64:
  { cpu->r[2] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { goto L_1005AD80; }
L_1005AD74:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005AD7Cu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_1005AD80:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005ADC0; }
L_1005AD94:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005AD94; }
  { goto L_1005ADC0; }
L_1005ADB8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005ADC0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005B8E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[14] = 0x1005B8FCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x128u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[8] + 0x128u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x70u)); }
  { cpu->r[14] = 0x1005B91Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[14] = 0x1005B924u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x134u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[8] + 0x134u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x130u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 16u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x88u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = cpu->r[12] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x134u)); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 16u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[8] + 0x134u), cpu->r[3]); }
  { cpu->r[10] = 0x00000000u; }
  { goto L_1005BF9C; }
L_1005B968:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[4] = (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00010000u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B9C8; }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { uint32_t _a = (cpu->r[2] + 0x24u); uint32_t _wb = (cpu->r[2] + 0x24u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005B9C8; }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x114u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x114u), cpu->r[3]); }
L_1005B9C8:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x24u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00010000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005BA48; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BA48; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BA04; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x130u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BA48; }
L_1005BA04:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[14] = 0x1005BA18u; afo_native_dispatch(cpu, 0x1005B748u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x130u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x130u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[12] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x114u)); }
  { cpu->r[2] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x114u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x12Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[8] + 0x12Cu), cpu->r[2]); }
L_1005BA48:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[9] = (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00010000u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BF98; }
  { cpu->r[3] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x128u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[8] + 0x0000004Cu; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1005BA84u; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[8] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = 0x00010000u - cpu->r[1]; }
  { cpu->r[14] = 0x1005BAA8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x128u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[8] + 0x00000058u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1005BAD0u; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[8] + 0x44u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = 0x00010000u - cpu->r[1]; }
  { cpu->r[14] = 0x1005BAF4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x128u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[8] + 0x00000064u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1005BB1Cu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x48u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x3Cu)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = 0x00010000u - cpu->r[1]; }
  { cpu->r[14] = 0x1005BB40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BB58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005BB68u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BB70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BB78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[2])); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BBA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005BBB0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BBB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BBC0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { uint32_t _a = (cpu->r[2] + 0x4u); uint32_t _wb = (cpu->r[2] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BBECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005BBFCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BC04u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BC0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _a = (cpu->r[3] + 0x8u); uint32_t _wb = (cpu->r[3] + 0x8u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[3] = _wb; cpu->r[2] = _v; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BC30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { uint32_t _a = (cpu->r[2] + 0xCu); uint32_t _wb = (cpu->r[2] + 0xCu); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BC50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { uint32_t _a = (cpu->r[2] + 0x10u); uint32_t _wb = (cpu->r[2] + 0x10u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BC70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { uint32_t _a = (cpu->r[2] + 0x14u); uint32_t _wb = (cpu->r[2] + 0x14u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BD58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[14] = 0x1005BC9Cu; afo_native_dispatch(cpu, 0x10069A98u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BD58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BCC4; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005BCE4; }
L_1005BCC4:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 4u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BD38; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BD38; }
L_1005BCE4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[1] = (cpu->r[3] << 4u); }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BD24; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xFCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { goto L_1005BD58; }
L_1005BD24:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xFCu)); }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[2] << 4u)), cpu->r[3]); }
  { goto L_1005BD58; }
L_1005BD38:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x114u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x114u), cpu->r[3]); }
L_1005BD58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x100u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BE4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[4] = (cpu->r[2] << 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x1005BD7Cu; afo_native_dispatch(cpu, 0x10069A98u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x100u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BE4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BDA8; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005BDCC; }
L_1005BDA8:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BE2C; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BE2C; }
L_1005BDCC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[1] = (cpu->r[3] << 4u); }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BE14; }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x100u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_1005BE4C; }
L_1005BE14:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x100u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { goto L_1005BE4C; }
L_1005BE2C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x114u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x114u), cpu->r[3]); }
L_1005BE4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BF40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[4] = (cpu->r[2] << 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1005BE70u; afo_native_dispatch(cpu, 0x10069A98u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BF40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BE9C; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005BEC0; }
L_1005BE9C:
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005BF20; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005BF20; }
L_1005BEC0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[1] = (cpu->r[3] << 4u); }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BF08; }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x104u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { goto L_1005BF40; }
L_1005BF08:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x104u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { goto L_1005BF40; }
L_1005BF20:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 4u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x114u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + 0x114u), cpu->r[3]); }
L_1005BF40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[4] = cpu->r[10] + (cpu->r[10] << 1u); }
  { cpu->r[4] = (cpu->r[4] << 4u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x128u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[8] + 0x000000CCu; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1005BF6Cu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1005BF84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x110u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { uint32_t _a = (cpu->r[4] + 0x18u); uint32_t _wb = (cpu->r[4] + 0x18u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005BF98:
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
L_1005BF9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  { goto L_1005BFAC; }
L_1005BFAC:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005B968; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F4FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F50Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F52Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F52Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F770(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F77Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005F7A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { cpu->r[14] = 0x1005F79Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F79Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
L_1005F7A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FAA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005FAACu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005FAD0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xE8u)); }
  { cpu->r[14] = 0x1005FACCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FACCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1005FAE4; }
L_1005FAD0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1005FAE4u; afo_native_dispatch(cpu, 0x1006ECCCu); }
L_1005FAE4:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005FAF0; }
L_1005FAF0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10060CAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[13] = _b - 16u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10060CC0u; afo_native_dispatch(cpu, 0x10060CCCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10060D44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); cpu->r[13] = _b - 12u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[1] = ~(0xFF000000u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10060D5Cu; afo_native_dispatch(cpu, 0x10060D68u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10061338(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061498; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061490; }
  { goto L_10061474; }
L_10061360:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100613AC; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[2] = cpu->r[2] - 0x00000020u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[1] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[1] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100613B8; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100613B8; }
L_100613AC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10061474; }
L_100613B8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061490; }
  { uint32_t _a = (cpu->r[5] + 0x1u); uint32_t _wb = (cpu->r[5] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[5] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061498; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061474; }
  { goto L_1006145C; }
L_100613E4:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061428; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[2] = cpu->r[2] - 0x00000020u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[1] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[1] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100613E4; }
L_10061428:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[2] = cpu->r[2] - 0x00000020u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[1] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[1] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061490; }
L_1006145C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10061468u; afo_native_dispatch(cpu, 0x10061338u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100613E4; }
  { goto L_10061498; }
L_10061474:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061360; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061498; }
L_10061490:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1006149C; }
L_10061498:
  { cpu->r[0] = 0x00000001u; }
L_1006149C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10061A20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[1] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10061A3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061AE4; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10061A5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10061A5C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061AF0; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[2] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[2] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061AE0; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[0] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10061AB8; }
L_10061AB0:
  { cpu->r[2] = cpu->r[0] - 0x00000020u; }
  { goto L_10061ABC; }
L_10061AB8:
  { cpu->r[2] = cpu->r[0]; }
L_10061ABC:
  { cpu->r[0] = arm_r8(cpu, (cpu->r[14] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[0] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[0] = cpu->r[0] - 0x00000020u; }
  { cpu->r[3] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10061AE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10061AE0:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
L_10061AE4:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061A5C; }
L_10061AF0:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[2] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[2] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061B3C; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[0] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10061AB0; }
  { goto L_10061AB8; }
L_10061B3C:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062888(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10062894u; afo_native_dispatch(cpu, 0x10062398u); }
  { cpu->r[4] = cpu->r[4] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[0] << 2u))); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100629C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100629D8u; afo_native_dispatch(cpu, 0x100621CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10062A1C; }
  { cpu->r[14] = 0x100629E8u; afo_native_dispatch(cpu, 0x10062198u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = 0x100E895Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100629F8u; afo_native_dispatch(cpu, 0x10061574u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x10062A04u; afo_native_dispatch(cpu, 0x100620C4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062A10u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062A1Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10062A1C:
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062A34; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10062A2Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10062A34; }
L_10062A34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062E54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000420u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062E88; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062E88; }
  { cpu->r[0] = cpu->r[0] + 0x00000002u; }
  { cpu->r[14] = 0x10062E84u; afo_native_dispatch(cpu, 0x10061628u); }
  { goto L_10062E8C; }
L_10062E88:
  { cpu->r[14] = 0x10062E8Cu; afo_native_dispatch(cpu, 0x1008C028u); }
L_10062E8C:
  { cpu->r[10] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062EA0; }
L_10062E98:
  { cpu->r[0] = ~(0x00000000u); }
  { goto L_10062FBC; }
L_10062EA0:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062EC4; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062EC4; }
  { cpu->r[0] = cpu->r[4] + 0x00000002u; }
  { cpu->r[14] = 0x10062EC0u; afo_native_dispatch(cpu, 0x10061628u); }
  { goto L_10062ECC; }
L_10062EC4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10062ECCu; afo_native_dispatch(cpu, 0x1008C028u); }
L_10062ECC:
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062EEC; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062E98; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10062EE8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_10062E98; }
L_10062EEC:
  { cpu->r[14] = 0x10062EF0u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[13] + 0x00000420u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10062F04u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10062F10u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10062F24u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[6] = cpu->r[13] + 0x00000410u; }
  { cpu->r[6] = cpu->r[6] + 0x00000004u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10062F34u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10062F40u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10062F54u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x0000020Cu; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10062F60u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[5] = cpu->r[13] + 0x0000020Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10062F70u; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10062F80u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10062F8Cu; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10062F9Cu; afo_native_dispatch(cpu, 0x100D5C9Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062FACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062FB8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
L_10062FBC:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063A50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000002u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063A78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063A78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063B64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063B80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063B80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100641F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = 0x100641FCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x154u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x158u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10064268; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x150u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10064268; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10064268; }
  { rc_str32(cpu, (cpu->r[5] + 0x158u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[2]; }
L_10064234:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x150u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10064260; }
  { cpu->r[0] = 0x000186A0u; }
  { cpu->r[14] = 0x1006424Cu; afo_native_dispatch(cpu, 0x100D49ACu); }
  { cpu->r[4] = cpu->r[4] + 0x00018400u; }
  { cpu->r[4] = cpu->r[4] + 0x000002A0u; }
  { cpu->r[3] = 0x001E847Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10064234; }
L_10064260:
  { cpu->r[0] = 0x000186A0u; }
  { cpu->r[14] = 0x10064268u; afo_native_dispatch(cpu, 0x100D49ACu); }
L_10064268:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x150u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100642AC; }
  { cpu->r[14] = 0x10064278u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006428Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006428Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10064298u; afo_native_dispatch(cpu, 0x1007181Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100642A0u; afo_native_dispatch(cpu, 0x1008C6DCu); }
  { goto L_100642B4; }
L_100642AC:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x100642B4u; afo_native_dispatch(cpu, 0x100D4D0Cu); }
L_100642B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10065094(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000068u; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100650ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100650FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1006510Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1006511Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065154u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065164u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065174u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065184u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x100651C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x100651E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10065200u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[12] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x10065220u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10065240u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10065260u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[14] = 0x10065280u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[14] = 0x100652A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[4]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100652BCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[10] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[4] + cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100652D8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100652F8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] - cpu->r[7]; }
  { cpu->r[4] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10065318u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[13] + 0x00000028u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x10065364u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[6] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10065384u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x100653A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = cpu->r[6] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100653C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x100653E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10065404u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[14] = 0x10065424u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[14] = 0x10065444u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[4]; }
  { cpu->r[6] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[0] - cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10065468u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[8] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[4] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10065488u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[10] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[4] - cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100654A8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[4] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100654CCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[13] + 0x00000038u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000068u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100680EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_100680FC:
  { cpu->r[3] = 0x00000002u; }
L_10068100:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068100; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100680FC; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10068124u; afo_native_dispatch(cpu, 0x10067CB0u); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000002u; }
L_10068134:
  { cpu->r[3] = 0x00000002u; }
L_10068138:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068138; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068134; }
  { cpu->r[9] = 0x00000000u; }
L_10068154:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = (cpu->r[9] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_10068168:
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
  { cpu->r[14] = 0x10068194u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100681A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[14] = 0x100681B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x24u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10068168; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10068154; }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000002u; }
L_100681E0:
  { cpu->r[3] = 0x00000002u; }
L_100681E4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100681E4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100681E0; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10068208u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10069178(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = 0x00000002u; }
L_10069188:
  { cpu->r[3] = 0x00000002u; }
L_1006918C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006918C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069188; }
  { cpu->r[14] = cpu->r[13]; }
  { cpu->r[12] = cpu->r[6]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100691CCu; afo_native_dispatch(cpu, 0x10067A54u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100691E8u; afo_native_dispatch(cpu, 0x10069A98u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100691F4u; afo_native_dispatch(cpu, 0x10069A98u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069244; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[6] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[2]); }
L_10069244:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100692A0; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1006925Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006926Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006927Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006928Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006929Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[0]); }
L_100692A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069320; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x100692BCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100692CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100692E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100692FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069314u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[3]); }
L_10069320:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006937C; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x10069338u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069348u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069358u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069368u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069378u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[0]); }
L_1006937C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100693FC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x10069398u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100693A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100693C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100693D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100693F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
L_100693FC:
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069424; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069428; }
L_10069424:
  { cpu->r[1] = 0x00000001u; }
L_10069428:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069490; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10069440u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10069450u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] - cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10069464u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10069474u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[3]); }
L_10069490:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B6A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B6C0u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B760; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B6D0u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B6DCu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006B6ECu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B6F8u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B704u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006B720u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1006B754u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B760u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006B760:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C058(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C074u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C0AC; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C0A0u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C0ACu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C0AC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C408(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C424u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C4CC; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C434u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C440u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006C450u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C45Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C468u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C484u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1006C4C0u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C4CCu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C4CC:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D7D0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { goto L_10096AD8; }
L_10096AD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096AF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { afo_native_dispatch(cpu, 0x1006B36Cu); return; }
L_10096AF0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D868(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D880(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D8B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006D8BCu; afo_native_dispatch(cpu, 0x1008BF58u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006D8D8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006D8EC; }
L_1006D8D8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006D8E0u; afo_native_dispatch(cpu, 0x1006DA04u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1006D8F4; }
L_1006D8EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1006D8F4:
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DA5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006DA68u; afo_native_dispatch(cpu, 0x10070BCCu); }
  { cpu->r[3] = 0x100E9FF8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1006DA84; }
L_1006DA84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DB98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1006DBA4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DBB8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006DBB4u; afo_native_dispatch(cpu, 0x1006DA5Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_1006DBB8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DBD4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006DBC8u; afo_native_dispatch(cpu, 0x1006DACCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006DBF4; }
L_1006DBD4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006DBF0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006DBF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006DBF4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E14C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1006E16Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E16Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1006E170u; afo_native_dispatch(cpu, 0x1006E5A4u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E1E4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006E184u; afo_native_dispatch(cpu, 0x10096BF8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006E198u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E198u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006E1B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E1B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1006E1C4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006E1D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E1D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
L_1006E1E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E808(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006E814u; afo_native_dispatch(cpu, 0x1006DB98u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E82C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E828u; afo_native_dispatch(cpu, 0x10096BF8u); }
  { cpu->r[0] = 0x00000001u; }
L_1006E82C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E9BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006E9C8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E9DC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E9D8u; afo_native_dispatch(cpu, 0x1006E794u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006E9DC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E9F8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E9ECu; afo_native_dispatch(cpu, 0x1006E808u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006EA18; }
L_1006E9F8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EA14u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006EA14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006EA18:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EEC0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB52Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F13C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F474(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA534u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F484u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1006F570(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006F57Cu; afo_native_dispatch(cpu, 0x10096E88u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006F590u; afo_native_dispatch(cpu, 0x10096CCCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F6EC(ArmCpu *cpu) {
  { cpu->r[0] = ~(0x00000001u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F708(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006F714u; afo_native_dispatch(cpu, 0x1006FC1Cu); }
  { cpu->r[3] = 0x100EA014u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1006F744; }
L_1006F744:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FDA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FDD4; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FDD4; }
  { cpu->r[1] = 0x000003E9u; }
  { cpu->r[14] = 0x1006FDCCu; afo_native_dispatch(cpu, 0x1006FFF0u); }
  { goto L_1006FE0C; }
L_1006FDD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006FDFC; }
  { cpu->r[1] = 0x000003EAu; }
  { cpu->r[14] = 0x1006FDF4u; afo_native_dispatch(cpu, 0x1006FFF0u); }
  { goto L_1006FE0C; }
L_1006FDFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
L_1006FE0C:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070418(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x10070428u; afo_native_dispatch(cpu, 0x10097F70u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070594(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070670; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100705BCu; afo_native_dispatch(cpu, 0x100996E4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x100705C4u; afo_native_dispatch(cpu, 0x1009860Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100705E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100705E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10070620; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100705F4u; afo_native_dispatch(cpu, 0x10097A24u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10070600u; afo_native_dispatch(cpu, 0x10097A30u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x10070614u; afo_native_dispatch(cpu, 0x10097D8Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10070620u; afo_native_dispatch(cpu, 0x10097A2Cu); }
L_10070620:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10070638; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10070634u; afo_native_dispatch(cpu, 0x10099160u); }
  { goto L_1007064C; }
L_10070638:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1007064Cu; afo_native_dispatch(cpu, 0x1007BCB4u); }
L_1007064C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x10070654u; afo_native_dispatch(cpu, 0x10098D74u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x1007065Cu; afo_native_dispatch(cpu, 0x100991D8u); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10070668u; afo_native_dispatch(cpu, 0x10099748u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10070680; }
L_10070670:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[14] = 0x1007067Cu; afo_native_dispatch(cpu, 0x1007BCB4u); }
  { cpu->r[0] = ~(0x00000000u); }
L_10070680:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071188(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { goto L_1009AD84; }
L_1009AD84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009ADA8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009ADA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009ADD8; }
  { cpu->r[4] = cpu->r[5] + 0x00000278u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009ADC8u; afo_native_dispatch(cpu, 0x100D5EACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009ADD0u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009ADD8u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
L_1009ADD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071670(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1007167Cu; afo_native_dispatch(cpu, 0x1009ADE8u); }
  { cpu->r[3] = 0x100EAB5Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10071690; }
L_10071690:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007181C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10071840u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10071840u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007184Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x13Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10071858u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10071860u; afo_native_dispatch(cpu, 0x10091878u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072608(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10072618u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10072628u; afo_native_dispatch(cpu, 0x10071A88u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100728BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100728C8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100728D0u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100728E0u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100728ECu; afo_native_dispatch(cpu, 0x100725E4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100728F4u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072904u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072D68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10072D80u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10072D8Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100731FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x0000FFFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073220; }
  { cpu->r[0] = 0x100E8BACu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_10073220:
  { cpu->r[14] = 0x10073224u; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x100E8BB4u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073390(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100733A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100733B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100733B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073724(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007373Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007377Cu; afo_native_dispatch(cpu, 0x10073658u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100740A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100740B0u; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10074180(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10074188u; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100741A8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100741A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100741A8:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100741DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100741E4u; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100741FC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] & 0xFF000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1007323Cu); return; }
L_100741FC:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100742FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10074310u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074324; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10074320u; afo_native_dispatch(cpu, 0x100742A4u); }
  { cpu->r[4] = cpu->r[0]; }
L_10074324:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100743C0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E8C20u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1007433Cu; afo_native_dispatch(cpu, 0x10062B18u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100743C0; }
  { cpu->r[3] = 0x334C4643u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10074370u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074370u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10074390u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074390u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100743B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100743B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100743C4; }
L_100743C0:
  { cpu->r[0] = 0x00000000u; }
L_100743C4:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10074FE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10074FFCu; afo_native_dispatch(cpu, 0x10074C6Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1007501Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007501Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10075024u; afo_native_dispatch(cpu, 0x10074DFCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10075030(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC790u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1006A684u); return; }
}

void fn_10076408(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000002Eu; }
  { cpu->r[14] = 0x10076428u; afo_native_dispatch(cpu, 0x100619C8u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076444; }
  { cpu->r[0] = 0x100E8C94u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x1007643Cu; afo_native_dispatch(cpu, 0x10061A20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076450; }
L_10076444:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1007648C; }
L_10076450:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x10076480u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076480u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
L_1007648C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076DEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10076E14u; afo_native_dispatch(cpu, 0x1009B0D0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076EBC; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076E7C; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10076E3C; }
  { cpu->r[1] = 0xFFFF8000u; }
  { goto L_10076E40; }
L_10076E3C:
  { cpu->r[1] = 0x00000000u; }
L_10076E40:
  { cpu->r[8] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10076E58; }
  { cpu->r[12] = 0xFFFF8000u; }
  { goto L_10076E5C; }
L_10076E58:
  { cpu->r[12] = 0x00000000u; }
L_10076E5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x10076E78u; afo_native_dispatch(cpu, 0x1009B2DCu); }
  { goto L_10076F58; }
L_10076E7C:
  { cpu->r[8] = arm_r8(cpu, (cpu->r[5] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x10076EB8u; afo_native_dispatch(cpu, 0x1009B388u); }
  { goto L_10076F58; }
L_10076EBC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076F1C; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10076EDC; }
  { cpu->r[1] = 0xFFFF8000u; }
  { goto L_10076EE0; }
L_10076EDC:
  { cpu->r[1] = 0x00000000u; }
L_10076EE0:
  { cpu->r[8] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10076EF8; }
  { cpu->r[12] = 0xFFFF8000u; }
  { goto L_10076EFC; }
L_10076EF8:
  { cpu->r[12] = 0x00000000u; }
L_10076EFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x10076F18u; afo_native_dispatch(cpu, 0x1009B430u); }
  { goto L_10076F58; }
L_10076F1C:
  { cpu->r[8] = arm_r8(cpu, (cpu->r[5] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = ~(0x0000007Fu); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x10076F58u; afo_native_dispatch(cpu, 0x1009B4C0u); }
L_10076F58:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076F80; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076F68u; afo_native_dispatch(cpu, 0x1009B05Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10076F80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076F80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10076F80:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1007A70C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1007A70Cu: goto L_1007A70C;
    case 0x1007A718u: goto L_1007A718;
    default: afo_native_bad_jump(cpu, 0x1007A70Cu, _entry); return;
  }
L_1007A70C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007A718u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007A718:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1007A70C(ArmCpu *cpu) { fn_1007A70C_impl(cpu, 0x1007A70Cu); }
void fn_1007A718(ArmCpu *cpu) { fn_1007A70C_impl(cpu, 0x1007A718u); }

void fn_1007A7A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A838; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A838; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A7D4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A7E0u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A830; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A7F4u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[1] = 0x0000002Cu; }
  { cpu->r[0] = (cpu->r[0] << 6u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000100u); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[7], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[6] = 0x00000001u; }
L_1007A830:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A838u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007A838:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AEF4(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x25u)); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1007AF84_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1007AF84u: goto L_1007AF84;
    case 0x1007AF90u: goto L_1007AF90;
    default: afo_native_bad_jump(cpu, 0x1007AF84u, _entry); return;
  }
L_1007AF84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_strh(cpu, (cpu->r[3] + 0x24u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007AF90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007AF90:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1007AF84(ArmCpu *cpu) { fn_1007AF84_impl(cpu, 0x1007AF84u); }
void fn_1007AF90(ArmCpu *cpu) { fn_1007AF84_impl(cpu, 0x1007AF90u); }

void fn_1007B1F0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B230(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B2A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B2A0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B260u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007B26Cu; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B298; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007B280u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000001u; }
L_1007B298:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B2A0u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007B2A0:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BB00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1007BB0Cu; afo_native_dispatch(cpu, 0x1009C594u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BC54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB8B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007BC84u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BC84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007BCA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007BC9Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1007BCA4; }
L_1007BCA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007CAA8(ArmCpu *cpu) {
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007CAB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x6F8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007CB0C; }
  { cpu->r[12] = cpu->r[7] + 0x000006B0u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
  { cpu->r[14] = cpu->r[7] + 0x000004F0u; }
  { cpu->r[14] = cpu->r[14] + 0x00000008u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[7] + 0x000006B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x1007CB04u; afo_native_dispatch(cpu, 0x10066CB4u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x6F8u), cpu->r[3]); }
L_1007CB0C:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[9] = cpu->r[7] + 0x000006B0u; }
  { cpu->r[9] = cpu->r[9] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[13] + 0x00000014u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[13] + 0x00000008u; }
L_1007CB2C:
  { cpu->r[3] = cpu->r[7] + 0x000004A0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007CC4C; }
  { cpu->r[3] = cpu->r[6] + (cpu->r[6] << 3u); }
  { cpu->r[2] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[7] + 0x000003A0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007CB68; }
  { cpu->r[3] = cpu->r[7] + 0x0000039Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007CC4C; }
L_1007CB68:
  { cpu->r[12] = cpu->r[6] + (cpu->r[6] << 2u); }
  { cpu->r[12] = cpu->r[6] + (cpu->r[12] << 1u); }
  { cpu->r[12] = cpu->r[7] + (cpu->r[12] << 3u); }
  { cpu->r[3] = cpu->r[12] + 0x000000E8u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x000000F4u; }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[5] = cpu->r[6] + (cpu->r[6] << 3u); }
  { cpu->r[5] = (cpu->r[5] << 2u); }
  { cpu->r[4] = cpu->r[5] + 0x00000380u; }
  { cpu->r[4] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1007CBB0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[14] = 0x1007CBF4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[7]; }
  { cpu->r[12] = cpu->r[3] + 0x0000038Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x38Cu)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[3] + 0x380u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x390u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x384u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x394u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x388u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = cpu->r[7] + 0x000003A0u; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[7] + 0x0000039Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8Cu)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[5]), cpu->r[3]); }
L_1007CC4C:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1007CB2C; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10080DE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[1] = cpu->r[0] + 0x000005F0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x714u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x718u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x70Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x710u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { uint32_t _r = (cpu->r[14] * cpu->r[2] + cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[1] = cpu->r[14]; }
  { cpu->r[2] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x10080E50u; afo_native_dispatch(cpu, 0x1009CB80u); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10081144(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[7] = cpu->r[6]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[7] + cpu->r[3]); cpu->r[7] = _r; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[2]; }
  { goto L_10081414; }
L_10081184:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10] + 0x000005F0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[2] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x100811B0u; afo_native_dispatch(cpu, 0x100695ACu); }
  { cpu->r[3] = (cpu->r[4] << 4u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[5] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[14] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[14] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x18u), cpu->r[3]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[14] + 0x1Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[14] + 0x20u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[14] + 0x24u), cpu->r[3]); }
  { cpu->r[6] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[14] + 0x28u), cpu->r[6]); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[14] + 0x28u), cpu->r[6]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081270; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[8] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000080u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081270:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008129C; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[8] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000010u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_1008129C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100812C4; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[8] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000020u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_100812C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100812E8; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[8] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_100812E8:
  { cpu->r[2] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081310; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[8] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000008u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081310:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[8]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100813F0; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x10081358u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10081368u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0xFFFF0218u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0xFFFF0000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100813B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x0000FDE8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[1]); }
L_100813F0:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[8] + (cpu->r[3] << 2u); }
  { cpu->r[6] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x2Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
L_10081414:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[6], 1u); }
  { goto L_1008142C; }
L_1008142C:
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081184; }
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100883FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[5] = cpu->r[3] + 0x00000001u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1008842Cu; afo_native_dispatch(cpu, 0x10081C54u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008845C; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10088454u; afo_native_dispatch(cpu, 0x10081D20u); }
  { cpu->r[9] = cpu->r[0]; }
  { goto L_10088470; }
L_1008845C:
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x1008846Cu; afo_native_dispatch(cpu, 0x10081CC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
L_10088470:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088544; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100884DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100884B8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100884B4u; afo_native_dispatch(cpu, 0x10080E5Cu); }
  { goto L_10088534; }
L_100884B8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100884D8u; afo_native_dispatch(cpu, 0x100815F4u); }
  { goto L_10088534; }
L_100884DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10088510; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1008850Cu; afo_native_dispatch(cpu, 0x10080D78u); }
  { goto L_10088534; }
L_10088510:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10088534u; afo_native_dispatch(cpu, 0x10081510u); }
L_10088534:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[8] = 0x00000004u; }
  { goto L_10088610; }
L_10088544:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100885A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10088580; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1008857Cu; afo_native_dispatch(cpu, 0x10081144u); }
  { goto L_100885FC; }
L_10088580:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100885A0u; afo_native_dispatch(cpu, 0x100818B0u); }
  { goto L_100885FC; }
L_100885A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100885D8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100885D4u; afo_native_dispatch(cpu, 0x10080DE8u); }
  { goto L_100885FC; }
L_100885D8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100885FCu; afo_native_dispatch(cpu, 0x10081580u); }
L_100885FC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
L_10088610:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100887F8; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100889B8; }
L_1008862C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = cpu->r[10] + (cpu->r[5] << 4u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[4] = cpu->r[9] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008864Cu; afo_native_dispatch(cpu, 0x1007CC68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008878C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100886D4; }
  { cpu->r[1] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000024u; }
  { cpu->r[12] = 0x3C23D70Au; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10088684; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { goto L_100886CC; }
L_10088684:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100886BC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100886AC; }
L_100886A0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_100886CC; }
L_100886AC:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_100886CC; }
L_100886BC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100886A0; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_100886CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_100886D4:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[1]); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[14] = 0x1008870Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10088730u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10088770u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
L_1008878C:
  { cpu->r[1] = (cpu->r[5] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[1] + cpu->r[10]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[10])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[10]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0xFF000000u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[5] + (cpu->r[1] << 2u); }
  { cpu->r[1] = cpu->r[9] + (cpu->r[1] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x30u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = cpu->r[3] | cpu->r[12]; }
  { cpu->r[14] = 0x100887E4u; afo_native_dispatch(cpu, 0x1007D1A4u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008862C; }
  { goto L_100889B8; }
L_100887F8:
  { cpu->r[5] = 0x00000000u; }
  { goto L_100889AC; }
L_10088800:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = cpu->r[10] + (cpu->r[5] << 4u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[9] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088968; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[2] = (cpu->r[3] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100888B0; }
  { cpu->r[3] = cpu->r[2] + cpu->r[10]; }
  { cpu->r[12] = cpu->r[3] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = 0x3C23D70Au; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[0], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10088860; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { goto L_100888A8; }
L_10088860:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10088898; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10088888; }
L_1008887C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_100888A8; }
L_10088888:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_100888A8; }
L_10088898:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008887C; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_100888A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_100888B0:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[10])); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[1]); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[14] = 0x100888E8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008890Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008894Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
L_10088968:
  { cpu->r[3] = (cpu->r[5] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[10]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[3])); }
  { cpu->r[14] = 0x100889A8u; afo_native_dispatch(cpu, 0x1007D1A4u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100889AC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10088800; }
L_100889B8:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D378(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x1008D38Cu; afo_native_dispatch(cpu, 0x100D5C5Cu); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[1] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x1008D398u; afo_native_dispatch(cpu, 0x100D5C5Cu); }
  { cpu->r[0] = 0x00000005u; }
  { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x1008D3A4u; afo_native_dispatch(cpu, 0x100D5C5Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D3E0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = 0x43524150u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D3E0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = 0x10005E33u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D3E0; }
  { cpu->r[3] = 0x00000000u; }
  { goto L_1008D3E4; }
L_1008D3E0:
  { cpu->r[3] = 0x00000005u; }
L_1008D3E4:
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D3FCu; afo_native_dispatch(cpu, 0x1008D094u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008D828_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008D828u: goto L_1008D828;
    case 0x1008D874u: goto L_1008D874;
    case 0x1008D87Cu: goto L_1008D87C;
    case 0x1008D884u: goto L_1008D884;
    case 0x1008D88Cu: goto L_1008D88C;
    case 0x1008D894u: goto L_1008D894;
    case 0x1008D89Cu: goto L_1008D89C;
    case 0x1008D8A4u: goto L_1008D8A4;
    default: afo_native_bad_jump(cpu, 0x1008D828u, _entry); return;
  }
L_1008D828:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1008D838u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x164u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1008D858u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1008D874u: goto L_1008D874; case 0x1008D87Cu: goto L_1008D87C; case 0x1008D884u: goto L_1008D884; case 0x1008D88Cu: goto L_1008D88C; case 0x1008D894u: goto L_1008D894; case 0x1008D89Cu: goto L_1008D89C; case 0x1008D8A4u: goto L_1008D8A4; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1008D8AC; }
L_1008D874:
  { cpu->r[3] = 0x00000000u; }
  { goto L_1008D8A8; }
L_1008D87C:
  { cpu->r[3] = 0x00000001u; }
  { goto L_1008D8A8; }
L_1008D884:
  { cpu->r[3] = 0x00000002u; }
  { goto L_1008D8A8; }
L_1008D88C:
  { cpu->r[3] = 0x00000003u; }
  { goto L_1008D8A8; }
L_1008D894:
  { cpu->r[3] = 0x00000004u; }
  { goto L_1008D8A8; }
L_1008D89C:
  { cpu->r[3] = 0x00000005u; }
  { goto L_1008D8A8; }
L_1008D8A4:
  { cpu->r[3] = 0x00000006u; }
L_1008D8A8:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
L_1008D8AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D8D4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000007u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[13]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1008D8D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008D8D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008D8D4:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008D828(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D828u); }
void fn_1008D874(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D874u); }
void fn_1008D87C(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D87Cu); }
void fn_1008D884(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D884u); }
void fn_1008D88C(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D88Cu); }
void fn_1008D894(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D894u); }
void fn_1008D89C(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D89Cu); }
void fn_1008D8A4(ArmCpu *cpu) { fn_1008D828_impl(cpu, 0x1008D8A4u); }

void fn_1008E098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1008E0A4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E108; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E0E8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008E0CC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E0D8; }
  { goto L_1008E108; }
L_1008E0CC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E0F8; }
  { goto L_1008E108; }
L_1008E0D8:
  { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1008E104; }
L_1008E0E8:
  { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = ~(0x00000000u); }
  { goto L_1008E104; }
L_1008E0F8:
  { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000000u; }
L_1008E104:
  { cpu->r[14] = 0x1008E108u; afo_native_dispatch(cpu, 0x100912B8u); }
L_1008E108:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E34C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[14] = 0x1008E360u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { cpu->r[0] = 0x00000000u; }
L_1008E368:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[0], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[12] = _o2; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[0], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[1] = _o2; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[0] << 2u))); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[2] - cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[3] + cpu->r[14]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[3] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000001Du, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008E368; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E670(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] & ~(0x00000020u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[0] | 0x00000020u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E6F8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E700(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000FC00u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] >> 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E778(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E7A4(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x000003E0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[0] & 0x00000380u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 9u); }
  { cpu->r[0] = cpu->r[0] & 0x00007000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E8E8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] & ~(0xFF000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E938(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 8u); }
  { cpu->r[0] = (cpu->r[0] >> 31u); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 5u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA48(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x07E00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 1u); }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x00008000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EADC(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x03E00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 10u); }
  { cpu->r[3] = cpu->r[0] & 0x03800000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 15u); }
  { cpu->r[3] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 9u); }
  { cpu->r[0] = cpu->r[0] & 0x00007000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008ED34(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & ~(0x00000020u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00000400u; }
  { cpu->r[0] = (cpu->r[0] >> 5u); }
  { cpu->r[0] = cpu->r[3] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EDE8(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00000400u; }
  { cpu->r[0] = (cpu->r[0] << 11u); }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F080(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { uint32_t _r = cpu->r[4] & 0xFF000000u; cpu->r[8] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008F108; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008F108; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[8] >> 24u); }
  { cpu->r[14] = 0x1008F0B0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F0D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F0E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F0F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[8] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_1008F108:
  { cpu->r[2] = cpu->r[1] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[1] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 8u); }
  { cpu->r[0] = (cpu->r[1] >> 31u); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 5u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F4DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F528; }
L_1008F4F8:
  { cpu->r[0] = (cpu->r[12] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[12] << 2u))); }
  { cpu->r[1] = cpu->r[2] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[2] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 3u); }
  { cpu->r[2] = cpu->r[2] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 8u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F4F8; }
L_1008F528:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F880(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F8B8; }
L_1008F89C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F8A4u; afo_native_dispatch(cpu, 0x1008E8F0u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F89C; }
L_1008F8B8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FAC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FAFC; }
L_1008FAE4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FAECu; afo_native_dispatch(cpu, 0x1008EA48u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FAE4; }
L_1008FAFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FCE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FD14; }
L_1008FCFC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FD04u; afo_native_dispatch(cpu, 0x1008EB74u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FCFC; }
L_1008FD14:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090008(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090054; }
L_10090024:
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[1] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 15u); }
  { cpu->r[1] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 1u); }
  { cpu->r[3] = cpu->r[3] | 0x80000000u; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090024; }
L_10090054:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090238(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009027C; }
L_10090254:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1009026Cu; afo_native_dispatch(cpu, 0x1008EDE8u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090254; }
L_1009027C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100907CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100907E8u; afo_native_dispatch(cpu, 0x10090D58u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10090800u; }
  { uint32_t _t = cpu->r[3] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10090800u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091574(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000160u; }
  { cpu->r[14] = 0x10091584u; afo_native_dispatch(cpu, 0x100642BCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[5] + 0x00000004u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100915A4u; afo_native_dispatch(cpu, 0x1007189Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100915ACu; afo_native_dispatch(cpu, 0x10071794u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091800(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
L_1009180C:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = (cpu->r[5] << 4u); }
L_10091814:
  { cpu->r[2] = cpu->r[6] + (cpu->r[4] << 2u); }
  { cpu->r[3] = cpu->r[7] + 0x00000080u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091828u; afo_native_dispatch(cpu, 0x1009F170u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091814; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009180C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091A98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
L_10091AA8:
  { cpu->r[3] = 0x136E9DB3u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10091AC0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x47490FDBu; }
  { cpu->r[14] = 0x10091AC8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10091ACCu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10091AE0u; afo_native_dispatch(cpu, 0x1008E34Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[4] << 2u)), cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00004000u, 1u); }
  { goto L_10091B04; }
L_10091B04:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10091AA8; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091D48(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091E4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091EBC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[0] = _r; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[0] + 0x00000200u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091EA0; }
  { cpu->r[2] = cpu->r[4] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[2] = 0x100E8D14u; }
  { cpu->r[3] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[0] = _r; }
L_10091EA0:
  { cpu->r[14] = 0x10091EA4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091EC0; }
  { goto L_10091EE8; }
L_10091EBC:
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
L_10091EC0:
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[2]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[2]); }
  { cpu->r[0] = 0x00000001u; }
L_10091EE8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10092234(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10092244(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[5] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092290; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092290; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x1009228Cu; afo_native_dispatch(cpu, 0x1009232Cu); }
  { goto L_100922A4; }
L_10092290:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x100922A4u; afo_native_dispatch(cpu, 0x10094528u); }
L_100922A4:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009456C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[1]); }
  { cpu->r[5] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10094C38; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10094C38; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094C38; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094C38; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094C38; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094C38; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094C38; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009461C; }
  { cpu->r[14] = 0x10094608u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1009461Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009461Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009461C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[12]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x10094648u; afo_native_dispatch(cpu, 0x100907A0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[9] + 0x00000008u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[2] = 0x100E8D14u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[4]); }
  { cpu->r[10] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[1]); }
  { cpu->r[4] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[7] & 0x0000000Cu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100946FC; }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[1]); }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[12] = cpu->r[12] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[8] = cpu->r[6]; }
  { cpu->r[6] = cpu->r[3]; }
L_100946FC:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  { cpu->r[3] = cpu->r[7] ^ 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], cpu->r[12], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10094C38; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_add_flags(cpu, cpu->r[4], cpu->r[12], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10094C38; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009474C; }
  { cpu->r[3] = cpu->r[6] - 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[4]); cpu->r[4] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[4]); }
  { cpu->r[12] = 0x00000000u - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[12]); }
L_1009474C:
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10094770; }
  { cpu->r[3] = cpu->r[8] - 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[4]); cpu->r[4] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[4]); }
  { cpu->r[12] = 0x00000000u - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[12]); }
L_10094770:
  { cpu->r[4] = (cpu->r[6] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x10094784u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[12] = (cpu->r[8] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[14] = 0x1009479Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100947C8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[12]); }
  { cpu->r[10] = 0x00000000u - cpu->r[4]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
L_100947C8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = cpu->r[2] - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094814; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[12]); }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[5]); cpu->r[5] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[5]); }
  { cpu->r[5] = 0x00000000u; }
L_10094814:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[12]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = cpu->r[2] - cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094C38; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[4] + cpu->r[5]); cpu->r[4] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094870; }
  { cpu->r[5] = 0x00000008u; }
  { goto L_10094878; }
L_10094870:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
L_10094878:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[2] = cpu->r[13] + 0x00000058u; }
  { cpu->r[3] = cpu->r[13] + 0x00000054u; }
  { cpu->r[14] = 0x10094890u; afo_native_dispatch(cpu, 0x100A11A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100948A0u; afo_native_dispatch(cpu, 0x100A122Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000088u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100948B8u; afo_native_dispatch(cpu, 0x100A13CCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094A40; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094A40; }
  { cpu->r[9] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094C38; }
L_100948F4:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[12] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094A08; }
L_1009491C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094950; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[1] | (cpu->r[3] << 8u); }
  { goto L_10094964; }
L_10094950:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[3] << 2u))); }
L_10094964:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100949F0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100949B8; }
  { cpu->r[3] = (cpu->r[6] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { goto L_100949C0; }
L_100949B8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[6] << 2u))); }
L_100949C0:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100949D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100949D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = (cpu->r[6] << 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_strh(cpu, (cpu->r[3] + cpu->r[12]), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + (cpu->r[6] << 2u)), cpu->r[0]); }
L_100949F0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009491C; }
L_10094A08:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[4]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100948F4; }
  { goto L_10094C38; }
L_10094A40:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x10094A4Cu; afo_native_dispatch(cpu, 0x10090808u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x10094A60u; afo_native_dispatch(cpu, 0x10090808u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x10094A70u; afo_native_dispatch(cpu, 0x10090808u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094C38; }
L_10094A84:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[10] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094C04; }
L_10094AAC:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094AE8; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = 0x00000200u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { goto L_10094B10; }
L_10094AE8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094B1C; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
L_10094B10:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[1] | (cpu->r[3] << 8u); }
  { goto L_10094B30; }
L_10094B1C:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[3] << 2u))); }
L_10094B30:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10094BEC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10094B84; }
  { cpu->r[3] = (cpu->r[6] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { goto L_10094B8C; }
L_10094B84:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[6] << 2u))); }
L_10094B8C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10094B98u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10094B98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10094BACu; }
  { uint32_t _t = cpu->r[4] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10094BACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10094BC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10094BC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10094BD0u; }
  { uint32_t _t = cpu->r[4] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10094BD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = (cpu->r[6] << 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_strh(cpu, (cpu->r[3] + cpu->r[4]), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[12] + (cpu->r[6] << 2u)), cpu->r[0]); }
L_10094BEC:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094AAC; }
L_10094C04:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094A84; }
L_10094C38:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100993C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x100993E8u; afo_native_dispatch(cpu, 0x100994B4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099418; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x10099418u; afo_native_dispatch(cpu, 0x100994B4u); }
L_10099418:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10099748_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10099748u: goto L_10099748;
    case 0x100A29F8u: goto L_100A29F8;
    default: afo_native_bad_jump(cpu, 0x10099748u, _entry); return;
  }
L_10099748:
  { cpu->r[3] = 0x100EC498u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { goto L_100A29F8; }
L_100A29F8:
  { cpu->r[3] = 0x100EBFE8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2A08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_10099748(ArmCpu *cpu) { fn_10099748_impl(cpu, 0x10099748u); }
void fn_100A29F8(ArmCpu *cpu) { fn_10099748_impl(cpu, 0x100A29F8u); }

void fn_1009980C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099818(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099840(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC48Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100998C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB4ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100998F4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100998F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009990C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099904u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1009990C; }
L_1009990C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099E64(ArmCpu *cpu) {
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099E6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000258u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[7] = ~(0x00000000u); }
  { cpu->r[4] = cpu->r[5] + 0x00000018u; }
  { cpu->r[14] = 0x10099E88u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x15Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xB0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xB8u)); }
  { cpu->r[14] = 0x10099EA0u; afo_native_dispatch(cpu, 0x100D5E7Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099F28; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10099EB4u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[6] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10099EC4u; afo_native_dispatch(cpu, 0x100D5F9Cu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099F20; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10099ED4u; afo_native_dispatch(cpu, 0x100D512Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10099EE4u; afo_native_dispatch(cpu, 0x100D513Cu); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10099EF4u; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099EFCu; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[2] & ~(0xF0000000u); }
  { cpu->r[14] = 0x10099F10u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { rc_str32(cpu, (cpu->r[10] + 0x40u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[8]; }
L_10099F20:
  { cpu->r[0] = cpu->r[5] + 0x00000018u; }
  { cpu->r[14] = 0x10099F28u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
L_10099F28:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000258u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AB2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000084u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0xFFFFE758u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009AD58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x338u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x338u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1009AD58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009AB74u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AB74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1009AB80u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009AD4C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[6] + 0x334u)); }
  { cpu->r[7] = cpu->r[6] + 0x0000033Cu; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1009AB9Cu; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009ABC8; }
  { cpu->r[3] = 0x100E9F28u; }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[0] = _wb; }
  { cpu->r[14] = 0x1009ABB4u; afo_native_dispatch(cpu, 0x100D50DCu); }
  { cpu->r[3] = 0x100EC120u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC110u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[6]); }
L_1009ABC8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009ABE8; }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1009ABEC; }
L_1009ABE8:
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
L_1009ABEC:
  { cpu->r[14] = 0x1009ABF0u; afo_native_dispatch(cpu, 0x100D487Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1009AC04u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AC04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1009AC14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AC14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = cpu->r[13] + 0x00000008u; }
  { cpu->r[12] = cpu->r[0]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1009AC40u; afo_native_dispatch(cpu, 0x100D619Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { cpu->r[14] = 0x1009AC48u; afo_native_dispatch(cpu, 0x10070FF8u); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0xFFFFD8F1u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1009AC58u; afo_native_dispatch(cpu, 0x100D494Cu); }
  { cpu->r[14] = 0x1009AC5Cu; afo_native_dispatch(cpu, 0x100D625Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1009AC68u; afo_native_dispatch(cpu, 0x100D626Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[0] = 0x00000230u; }
  { cpu->r[14] = 0x1009AC74u; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009ACCC; }
  { cpu->r[3] = 0x100EBBB0u; }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[0] = _wb; }
  { cpu->r[14] = 0x1009AC8Cu; afo_native_dispatch(cpu, 0x100D50DCu); }
  { cpu->r[3] = 0x100EBAA8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBA94u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[8]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1009ACC0u; afo_native_dispatch(cpu, 0x100D4F5Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000128u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1009ACCCu; afo_native_dispatch(cpu, 0x100D4F5Cu); }
L_1009ACCC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009ACEC; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1009ACF0; }
L_1009ACEC:
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
L_1009ACF0:
  { cpu->r[14] = 0x1009ACF4u; afo_native_dispatch(cpu, 0x100D487Cu); }
  { cpu->r[14] = 0x1009ACF8u; afo_native_dispatch(cpu, 0x100D627Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[10] = 0x00000000u; }
  { rc_strh(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[10] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[13] + 0x2u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1009AD18u; afo_native_dispatch(cpu, 0x100D628Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x1009AD24u; afo_native_dispatch(cpu, 0x100D62FCu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1009AD30u; afo_native_dispatch(cpu, 0x100D630Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1009AD38u; afo_native_dispatch(cpu, 0x100D631Cu); }
  { cpu->r[14] = 0x1009AD3Cu; afo_native_dispatch(cpu, 0x100D488Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[14] = 0x1009AD44u; afo_native_dispatch(cpu, 0x100D488Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[5]); }
  { cpu->r[14] = 0x1009AD4Cu; afo_native_dispatch(cpu, 0x100D490Cu); }
L_1009AD4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AD78; }
L_1009AD58:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x338u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x00000278u; }
  { cpu->r[1] = cpu->r[6] + 0x00000024u; }
  { cpu->r[2] = cpu->r[6] + 0x00000004u; }
  { cpu->r[14] = 0x1009AD70u; afo_native_dispatch(cpu, 0x100D5F8Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1009AD78u; afo_native_dispatch(cpu, 0x100D4AECu); }
L_1009AD78:
  { cpu->r[13] = cpu->r[13] + 0x00000084u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C0F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[1] = (cpu->r[1] << 8u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
L_1009C118:
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[5] = cpu->r[1] ^ (cpu->r[5] << 8u); }
  { cpu->r[7] = cpu->r[2] ^ ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[8] = cpu->r[2] ^ ((uint32_t)((int32_t)cpu->r[8] >> 1u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = ~(0x00008000u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = 0x00008000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[5] = cpu->r[5] ^ ((uint32_t)((int32_t)cpu->r[1] >> 8u)); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009C1C4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C1CC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009C1C4:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009C118; }
L_1009C1CC:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009D9E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[11] = cpu->r[3]; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[4]); }
L_1009DA14:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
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
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[1] = cpu->r[0] - cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[0] = cpu->r[0] | 0x00000040u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[0] = cpu->r[0] | 0x00000080u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[0] = cpu->r[0] | 0x00000010u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[0] = cpu->r[0] | 0x00000020u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[0] = cpu->r[0] | 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[0] = cpu->r[0] | 0x00000008u; }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[14] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[14] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009DC1C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x0000FE00u, 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[7] = ~(0x00010000u); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { uint32_t _r = (cpu->r[1] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[1] = cpu->r[3] + (cpu->r[1] << 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000FE00u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[8] = 0x00010000u; }
  { cpu->r[8] = 0x00000000u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[8]); cpu->r[8] = _r; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 16u); }
  { cpu->r[7] = cpu->r[1] + cpu->r[7]; }
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
L_1009DC1C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[14] = cpu->r[14] + 0x00000014u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[1]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009DA14; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009EFEC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009EFF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1009F000u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F014; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009F010u; afo_native_dispatch(cpu, 0x1009EFECu); }
  { cpu->r[4] = cpu->r[0]; }
L_1009F014:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F060; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1009F038u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009F040u; afo_native_dispatch(cpu, 0x100D9334u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F064; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009F060u; afo_native_dispatch(cpu, 0x1009F06Cu); }
L_1009F060:
  { cpu->r[0] = 0x00000000u; }
L_1009F064:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F290(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1007C14Cu); return; }
}

void fn_1009F298(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1009F2A4u; afo_native_dispatch(cpu, 0x10071780u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1009F2ACu; afo_native_dispatch(cpu, 0x1007176Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x100E8F30u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { goto L_1009F2E0; }
L_1009F2E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F400(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
  { cpu->r[14] = 0x00000020u - cpu->r[3]; }
L_1009F41C:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009F428:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[2] << 16u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[6] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[6] = cpu->r[6] | (cpu->r[2] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[6]); cpu->r[6] = _r; }
  { cpu->r[2] = cpu->r[11] | 0x07C00000u; }
  { cpu->r[6] = cpu->r[6] + cpu->r[12]; }
  { cpu->r[6] = cpu->r[6] & (cpu->r[2] << 5u); }
  { cpu->r[6] = (cpu->r[6] >> 5u); }
  { cpu->r[2] = cpu->r[6] & cpu->r[11]; }
  { cpu->r[12] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 16u); }
  { uint32_t _a = cpu->r[8]; uint32_t _wb = (cpu->r[8] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[8] = _wb; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F428; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F41C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FBEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 44u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[4]); arm_w32(cpu, _a + 8u, cpu->r[5]); arm_w32(cpu, _a + 12u, cpu->r[6]); arm_w32(cpu, _a + 16u, cpu->r[7]); arm_w32(cpu, _a + 20u, cpu->r[8]); arm_w32(cpu, _a + 24u, cpu->r[9]); arm_w32(cpu, _a + 28u, cpu->r[10]); arm_w32(cpu, _a + 32u, cpu->r[11]); arm_w32(cpu, _a + 36u, cpu->r[12]); arm_w32(cpu, _a + 40u, cpu->r[14]); cpu->r[13] = _b - 44u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[5] = (cpu->r[5] << 1u); }
L_1009FC00:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[3]; }
L_1009FC0C:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[11] = cpu->r[4] & 0x0000F800u; }
  { cpu->r[12] = cpu->r[10] & 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] + 0x00000320u; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[12] >> 27u); }
  { cpu->r[12] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[11] = cpu->r[11] + 0x00000040u; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[12] = (cpu->r[12] >> 17u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 5u); }
  { cpu->r[12] = cpu->r[10] & 0x0000001Fu; }
  { cpu->r[11] = cpu->r[11] + 0x00000001u; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 6u); }
  { uint32_t _a = cpu->r[8]; uint32_t _wb = (cpu->r[8] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[8] = _wb; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FC0C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 1u); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FC00; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 44u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); cpu->r[5] = arm_r32(cpu, _a + 8u); cpu->r[6] = arm_r32(cpu, _a + 12u); cpu->r[7] = arm_r32(cpu, _a + 16u); cpu->r[8] = arm_r32(cpu, _a + 20u); cpu->r[9] = arm_r32(cpu, _a + 24u); cpu->r[10] = arm_r32(cpu, _a + 28u); cpu->r[11] = arm_r32(cpu, _a + 32u); cpu->r[12] = arm_r32(cpu, _a + 36u); uint32_t _pc = arm_r32(cpu, _a + 40u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A0334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = cpu->r[1] & 0xFF000000u; }
  { cpu->r[12] = (cpu->r[1] >> 24u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = cpu->r[12] + 0x00000080u; }
  { cpu->r[12] = cpu->r[12] + (cpu->r[12] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { cpu->r[4] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[12] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[2] = cpu->r[2] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[4] = (cpu->r[4] >> 8u); }
  { cpu->r[4] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[3] = cpu->r[1] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[1] = cpu->r[1] & 0x0000FF00u; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[4] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[3] = cpu->r[2] & ~(0xFE000000u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[0] = (cpu->r[2] << 23u); }
  { cpu->r[0] = (cpu->r[0] >> 23u); }
  { cpu->r[2] = (cpu->r[14] >> 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = (cpu->r[14] >> 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = (cpu->r[14] >> 24u); }
  { cpu->r[14] = cpu->r[14] | cpu->r[3]; }
  { cpu->r[14] = cpu->r[14] | cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[0] = cpu->r[14] | cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[0] = cpu->r[14] | cpu->r[2]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0A3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0AC0; }
L_100A0A58:
  { cpu->r[0] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[14]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[14])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 16u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 16u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[14]), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0A58; }
L_100A0AC0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1118(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1158; }
L_100A1138:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A1148u; afo_native_dispatch(cpu, 0x100A0800u); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1138; }
L_100A1158:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1B7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = 0x0000F800u; }
  { cpu->r[7] = cpu->r[7] | 0x0000001Fu; }
L_100A1B94:
  { cpu->r[8] = (cpu->r[3] << 16u); }
  { cpu->r[8] = (cpu->r[8] >> 16u); }
  { rc_mull(cpu, 1, 0, 0, 14u, 12u, 8u, 6u); }
  { cpu->r[9] = 0x00010000u - cpu->r[8]; }
  { rc_mull(cpu, 1, 0, 0, 11u, 10u, 9u, 6u); }
  { cpu->r[10] = (cpu->r[3] >> 16u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[10] = (cpu->r[10] << 1u); }
  { cpu->r[8] = rc_ldrh(cpu, (cpu->r[0] + cpu->r[10])); }
  { cpu->r[9] = cpu->r[8] & cpu->r[7]; }
  { cpu->r[8] = cpu->r[8] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[8] << 16u); }
  { uint32_t _r = (cpu->r[5] * cpu->r[11]); cpu->r[8] = _r; }
  { cpu->r[11] = 0x00000020u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[11]); cpu->r[12] = _r; }
  { cpu->r[9] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[9] = (cpu->r[9] >> 5u); }
  { cpu->r[8] = cpu->r[9] & cpu->r[7]; }
  { cpu->r[9] = cpu->r[9] & 0x07C00000u; }
  { cpu->r[8] = cpu->r[8] | (cpu->r[9] >> 16u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[10]), cpu->r[8]); }
  { cpu->r[10] = cpu->r[10] + (cpu->r[2] << 1u); }
  { cpu->r[8] = rc_ldrh(cpu, (cpu->r[0] + cpu->r[10])); }
  { cpu->r[9] = cpu->r[8] & cpu->r[7]; }
  { cpu->r[8] = cpu->r[8] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[8] << 16u); }
  { uint32_t _r = (cpu->r[5] * cpu->r[14]); cpu->r[8] = _r; }
  { cpu->r[14] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[14]); cpu->r[12] = _r; }
  { cpu->r[9] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[9] = (cpu->r[9] >> 5u); }
  { cpu->r[8] = cpu->r[9] & cpu->r[7]; }
  { cpu->r[9] = cpu->r[9] & 0x07C00000u; }
  { cpu->r[8] = cpu->r[8] | (cpu->r[9] >> 16u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[10]), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A1B94; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A2234(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = cpu->r[0] + 0x000000C4u; }
  { cpu->r[14] = 0x100A2240u; afo_native_dispatch(cpu, 0x100D600Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A24D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] + 0x000000C4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x100A24F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A24F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2758(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA7BCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100D511Cu); return; }
}

void fn_100A2788(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[8] = (cpu->r[2] >> 16u); }
  { cpu->r[5] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A27B0u; afo_native_dispatch(cpu, 0x100D60CCu); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2844; }
  { cpu->r[7] = cpu->r[4] + 0x00000008u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100A27C8u; afo_native_dispatch(cpu, 0x100D60DCu); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2844; }
  { cpu->r[4] = cpu->r[4] + 0x00000044u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x11111111u; }
  { cpu->r[14] = 0x100A27E0u; afo_native_dispatch(cpu, 0x100D60ECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100A27ECu; afo_native_dispatch(cpu, 0x100D60FCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A27F8u; afo_native_dispatch(cpu, 0x100D610Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100A2804u; afo_native_dispatch(cpu, 0x100D611Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100A2810u; afo_native_dispatch(cpu, 0x100D612Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100A281Cu; afo_native_dispatch(cpu, 0x100D613Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100A2828u; afo_native_dispatch(cpu, 0x100D614Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2838u; afo_native_dispatch(cpu, 0x100D615Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2840u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100A2844:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2858; }
  { cpu->r[0] = ~(0x00000000u); }
  { goto L_100A285C; }
L_100A2858:
  { cpu->r[0] = 0x00000000u; }
L_100A285C:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3410(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x100A3424u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3438; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100A3434u; afo_native_dispatch(cpu, 0x100A32C4u); }
  { cpu->r[4] = cpu->r[0]; }
L_100A3438:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A345C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3450u; afo_native_dispatch(cpu, 0x100A33B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A347C; }
L_100A345C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A3478u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3478u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_100A347C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A4188(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A4190u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { cpu->r[2] = 0x100A3F00u; }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x10u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A4FF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000140u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5538; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A50F0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A5104u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5538; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A51C8; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x100A5188u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A51AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A51A0u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5538; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
L_100A51AC:
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A51BCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { goto L_100A522C; }
L_100A51C8:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
  { cpu->r[4] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x100A51ECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5210; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A5204u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5538; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
L_100A5210:
  { cpu->r[0] = cpu->r[13] + 0x00000090u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A5220u; afo_native_dispatch(cpu, 0x100CE418u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[3]; }
L_100A522C:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100A526Cu; afo_native_dispatch(cpu, 0x100CFF04u); }
  { cpu->r[14] = 0x100A5270u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000038u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A5294u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5294u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5538; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A52B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A52B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
L_100A52D0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5420; }
  { cpu->r[4] = (cpu->r[6] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A5308u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A5320u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A5338u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A534Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = cpu->r[8] + (cpu->r[6] << 1u); }
L_100A535C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[6] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[4] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 19u)); }
  { cpu->r[0] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[12] = cpu->r[3] & 0x0000001Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A53E4; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[0]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[6]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[2]); }
L_100A53E4:
  { cpu->r[14] = cpu->r[14] + 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[10], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A535C; }
L_100A5420:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A5468; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5520; }
  { cpu->r[0] = cpu->r[13] + 0x00000090u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A5458u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5520; }
  { goto L_100A54B8; }
L_100A5468:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[13] + 0x000000D0u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
L_100A54B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A54FC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5520; }
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100A54F0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5520; }
  { goto L_100A550C; }
L_100A54FC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
L_100A550C:
  { cpu->r[8] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
  { goto L_100A52D0; }
L_100A5520:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A5538u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5538u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A5538:
  { cpu->r[13] = cpu->r[13] + 0x00000140u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AC4C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AC4CCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100ABD58u; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100ACCE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100ACCF0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { cpu->r[3] = 0x100AC4E8u; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100ACD0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000150u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[14] = 0x100ACDACu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100ACDD0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100ACDD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000E4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100ACE68u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100ACE84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000F4u; }
  { cpu->r[6] = cpu->r[13] + 0x000000F8u; }
L_100ACEF4:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100ACF00u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100ACF1Cu; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACEF4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACFAC; }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100ACF64u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100ACF88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100ACF7Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
L_100ACF88:
  { cpu->r[0] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100ACF98u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
  { goto L_100AD01C; }
L_100ACFAC:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100ACFD0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100ACFF4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100ACFE8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
L_100ACFF4:
  { cpu->r[0] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AD004u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[10] = cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
L_100AD01C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[8] = (cpu->r[4] >> 24u); }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[9] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[9] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100AD060u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AD07Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AD098u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AD0B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AD0D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100AD0E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[4] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AD0F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[9] << 16u); }
  { cpu->r[14] = 0x100AD114u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] - cpu->r[10]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AD128u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AD178; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100AD178:
  { cpu->r[14] = 0x100AD17Cu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100AD18Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AD1B4; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100AD1A4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { goto L_100AD1D0; }
L_100AD1B4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_100AD1D0:
  { cpu->r[14] = 0x100AD1D4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AD1E4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AD1F0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100AD20Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AD230u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AD230u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AD524; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AD25Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
L_100AD260:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AD410; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AD298u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AD2B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AD2CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AD2E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100AD2F0:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[1] | (cpu->r[3] << 8u); }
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
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[1] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 16u); }
  { cpu->r[2] = cpu->r[14] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[14] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[12]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] & ~(0x0000001Fu); }
  { cpu->r[1] = cpu->r[1] & ~(0x07E00000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x0000FC00u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[2]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AD2F0; }
L_100AD410:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AD454; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AD50C; }
  { cpu->r[0] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AD448u; afo_native_dispatch(cpu, 0x100D19E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AD50C; }
  { goto L_100AD4A4; }
L_100AD454:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[13] + 0x000000E0u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
L_100AD4A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AD4E8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AD50C; }
  { cpu->r[0] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AD4DCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AD50C; }
  { goto L_100AD4F8; }
L_100AD4E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
L_100AD4F8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = cpu->r[10] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { goto L_100AD260; }
L_100AD50C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AD524u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AD524u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AD524:
  { cpu->r[13] = cpu->r[13] + 0x00000150u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B4B90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B4B98u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x94u)); }
  { cpu->r[3] = 0x100B3F20u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B4BB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000019Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x178u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x17Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x184u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x168u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x16Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x188u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x190u), cpu->r[3]); }
  { cpu->r[14] = 0x100B4C70u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B4C88u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { cpu->r[14] = 0x100B4C94u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B4CB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B4CB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000130u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B4D44u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B4D58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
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
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100B4E40u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100B4E54u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100B4E68u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4E7Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4E90u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4EA4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4EB8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4ECCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4EE0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x14u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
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
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000140u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x00000144u; }
L_100B4F3C:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B4F44u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B4F64u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4F3C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4FF8; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B4FACu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B4FD0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B4FC4u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100B4FD0:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B4FE0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100B5068; }
L_100B4FF8:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B501Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B5040; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B5034u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100B5040:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B5050u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100B5068:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[6] = (cpu->r[7] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[5] = (cpu->r[9] << 5u); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B50B4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B50F4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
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
  { cpu->r[14] = 0x100B512Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5138u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5144u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100B5160u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B5184u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5184u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5820; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5194u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[9] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[6] >> 16u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[10] = (cpu->r[6] >> 8u); }
  { cpu->r[10] = cpu->r[10] & 0x000000FFu; }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[7] = (cpu->r[9] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[7]); }
  { cpu->r[8] = (cpu->r[9] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { cpu->r[9] = (cpu->r[9] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[7] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
  { cpu->r[1] = (cpu->r[4] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[4] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B5248u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B5258u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100B526Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B5280u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100B5294u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B52A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B52C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B52D8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100B52DC:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[3] = cpu->r[5] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[6] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B5310u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B5328u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B5340u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B5358u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x114u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { goto L_100B53C4; }
L_100B53C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B56DC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B53FCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = cpu->r[9] & 0x0000000Fu; }
L_100B5440:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[7]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100B5470u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[12] + cpu->r[7]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[12] + cpu->r[9]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B54FC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100B5534; }
L_100B54FC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B5518u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B5530u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100B5534:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B56D0; }
L_100B5554:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[6] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[4] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[4] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5660; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[7] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[7] >> 6u)); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] >> 10u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[7] >> 11u)); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_strh(cpu, (cpu->r[9] + 0x0u), cpu->r[2]); }
L_100B5660:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B5554; }
L_100B56D0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B5440; }
L_100B56DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B5720; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5808; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B5714u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5808; }
  { goto L_100B57A0; }
L_100B5720:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x104u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x0000012Cu; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x118u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x11Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x114u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x120u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
L_100B57A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B57E4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5808; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B57D8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5808; }
  { goto L_100B57F4; }
L_100B57E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100B57F4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[9]); }
  { goto L_100B52DC; }
L_100B5808:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B5820u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5820u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B5820:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C0610(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C0618u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100BFCBCu; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C0634(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C06D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C06F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C06F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C0790u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C07ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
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
L_100C0818:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100C0824u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100C0840u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0818; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C08C4; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C0884u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C08A8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C089Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
L_100C08A8:
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C08B8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100C0928; }
L_100C08C4:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C08E8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C090C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C0900u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
L_100C090C:
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C091Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100C0928:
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
  { cpu->r[14] = 0x100C09B4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C09D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C09ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C0A0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0A28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100C0A40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0A58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100C0A70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0A88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C0A9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0AB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C0ACCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0AE0u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C0B30; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100C0B30:
  { cpu->r[14] = 0x100C0B34u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100C0B44u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C0B6C; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100C0B5Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { goto L_100C0B88; }
L_100C0B6C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
L_100C0B88:
  { cpu->r[14] = 0x100C0B8Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C0B9Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C0BA8u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { cpu->r[14] = 0x100C0BC4u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C0BE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C0BE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0F80; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C0C14u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
L_100C0C18:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0E4C; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0C54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0C70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0C88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0CA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0CB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0CC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[5] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100C0CDC:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[10] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[6] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[9] = 0x00000200u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[4] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[4] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0DE8; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[5] + 0x0u), cpu->r[2]); }
L_100C0DE8:
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C0CDC; }
L_100C0E4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C0E90; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0F68; }
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C0E84u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0F68; }
  { goto L_100C0F00; }
L_100C0E90:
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
  { cpu->r[8] = cpu->r[13] + 0x00000108u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
L_100C0F00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C0F44; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0F68; }
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C0F38u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C0F68; }
  { goto L_100C0F54; }
L_100C0F44:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
L_100C0F54:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
  { goto L_100C0C18; }
L_100C0F68:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C0F80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C0F80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C0F80:
  { cpu->r[13] = cpu->r[13] + 0x00000178u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CAE14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100CAE1Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100CA190u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CAE38(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100CAEF4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100CAF0Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { cpu->r[14] = 0x100CAF18u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100CAF34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CAF34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x0000010Cu; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100CAFC8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100CAFDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB0C4u; afo_native_dispatch(cpu, 0x100CEFD0u); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x0000011Cu; }
  { cpu->r[6] = cpu->r[13] + 0x00000120u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
L_100CB11C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100CB124u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100CB140u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB11C; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB1CC; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100CB188u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CB1AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB1A0u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
L_100CB1AC:
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB1BCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100CB230; }
L_100CB1CC:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100CB1F0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CB214; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB208u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100CB214:
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB224u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100CB230:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = (cpu->r[6] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = (cpu->r[10] << 5u); }
  { cpu->r[14] = 0x100CB268u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100CB270u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100CB27Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000070u; }
  { cpu->r[3] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[14] = 0x100CB298u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000068u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100CB2BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CB2BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CB72C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100CB2CCu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[13] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x100CB31Cu; afo_native_dispatch(cpu, 0x100D01ACu); }
L_100CB31C:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[5] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[7] << 16u) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CB350u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CB35Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[5] = (cpu->r[5] << 5u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 5u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB608; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100CB3F8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = cpu->r[6] & 0x0000000Fu; }
L_100CB438:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100CB45Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CB4E4; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 9u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[9] - cpu->r[6]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 9u)); }
  { goto L_100CB51C; }
L_100CB4E4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CB4FCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CB518u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = cpu->r[0]; }
L_100CB51C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB5FC; }
  { cpu->r[14] = 0x00000200u; }
L_100CB540:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[6] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[14])); }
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
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 11u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _a = cpu->r[6]; uint32_t _wb = (cpu->r[6] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[6] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CB540; }
L_100CB5FC:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CB438; }
L_100CB608:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CB64C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB714; }
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB640u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB714; }
  { goto L_100CB6AC; }
L_100CB64C:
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
  { cpu->r[6] = cpu->r[13] + 0x00000108u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
L_100CB6AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CB6F0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB714; }
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100CB6E4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CB714; }
  { goto L_100CB700; }
L_100CB6F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
L_100CB700:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100CB31C; }
L_100CB714:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100CB72Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CB72Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100CB72C:
  { cpu->r[13] = cpu->r[13] + 0x00000178u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D0E28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[5] = 0x0000F800u; }
  { cpu->r[5] = cpu->r[5] | 0x0000001Fu; }
  { cpu->r[3] = cpu->r[4] & cpu->r[5]; }
  { cpu->r[0] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[4] = cpu->r[3] | (cpu->r[0] << 16u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[4]); cpu->r[4] = _r; }
L_100D0E6C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[14] = 0x00000020u - cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0FA0; }
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D0EE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 1u); }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[9] = _r; }
  { cpu->r[6] = cpu->r[5] | 0x07C00000u; }
  { cpu->r[9] = cpu->r[4] + cpu->r[9]; }
  { cpu->r[9] = cpu->r[9] & (cpu->r[6] << 5u); }
  { cpu->r[6] = (cpu->r[9] >> 5u); }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[3] + 0x0u), cpu->r[10]); }
L_100D0EE8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[1] = 0xF8000000u; }
  { cpu->r[1] = cpu->r[1] | 0x001F0000u; }
  { cpu->r[1] = cpu->r[1] | 0x000003E0u; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0F6C; }
L_100D0F04:
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[9] = _r; }
  { cpu->r[9] = cpu->r[4] + cpu->r[9]; }
  { cpu->r[9] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[6] = (cpu->r[9] >> 5u); }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[9] = _r; }
  { cpu->r[9] = cpu->r[4] + cpu->r[9]; }
  { cpu->r[9] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[6] = (cpu->r[9] >> 5u); }
  { cpu->r[3] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[10] | (cpu->r[3] << 16u); }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0F04; }
L_100D0F6C:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D0FA0; }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[6] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[9]); cpu->r[9] = _r; }
  { cpu->r[9] = cpu->r[4] + cpu->r[9]; }
  { cpu->r[9] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[6] = (cpu->r[9] >> 5u); }
  { cpu->r[10] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[6] & cpu->r[5]; }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[10]); }
L_100D0FA0:
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0FF0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D105C; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x38u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0FD0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D105C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0FFC; }
L_100D0FF0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
L_100D0FFC:
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D103C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D105C; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D1024u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D105C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D1048; }
L_100D103C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
L_100D1048:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D0E6C; }
L_100D105C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D2C24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
L_100D2C40:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[11] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2EF8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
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
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D2D48; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[11] = cpu->r[2] & (cpu->r[7] >> 15u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[12] = cpu->r[8] & cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[1] << 1u); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[10] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = (cpu->r[14] >> 6u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[11] = (cpu->r[10] >> 16u); }
  { cpu->r[11] = cpu->r[11] | (cpu->r[2] << 5u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[2] = (cpu->r[10] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[11] << 6u); }
  { rc_strh(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
L_100D2D48:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2E78; }
L_100D2D58:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[10] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[10] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[14] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[10] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[4] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = (cpu->r[14] >> 6u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[11] = (cpu->r[10] >> 16u); }
  { cpu->r[11] = cpu->r[11] | (cpu->r[4] << 5u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[4] = (cpu->r[10] >> 10u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[11] << 6u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[10] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[10] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[14] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[10] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = (cpu->r[14] >> 6u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[11] = (cpu->r[10] >> 16u); }
  { cpu->r[11] = cpu->r[11] | (cpu->r[1] << 5u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = (cpu->r[10] >> 10u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[11] << 6u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[1] << 16u); }
  { cpu->r[8] = cpu->r[8] + cpu->r[12]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[4]); cpu->r[2] = _wb; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2D58; }
L_100D2E78:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D2EF8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[12] = cpu->r[8] & cpu->r[0]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[10] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[10])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[14] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[10] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[4] = (cpu->r[10] >> 21u); }
  { cpu->r[10] = (cpu->r[14] >> 6u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[14] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[11] = (cpu->r[10] >> 16u); }
  { cpu->r[11] = cpu->r[11] | (cpu->r[4] << 5u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[10] = _r; }
  { cpu->r[9] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[10] = 0x00000400u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[10]); cpu->r[10] = _r; }
  { cpu->r[4] = (cpu->r[10] >> 10u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[11] << 6u); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[4]); }
L_100D2EF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2F38; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2FCC; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D2F2Cu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2FCC; }
  { goto L_100D2F68; }
L_100D2F38:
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
L_100D2F68:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2FA8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2FCC; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D2F9Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2FCC; }
  { goto L_100D2FB8; }
L_100D2FA8:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D2FB8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D2C40; }
L_100D2FCC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D5EFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5FCC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D609C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC30u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D616C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA20u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D623C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE030u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D630C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE020u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D63DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD04u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D64AC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D651C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100D6684_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D6684u: goto L_100D6684;
    case 0x100D6688u: goto L_100D6688;
    case 0x100D668Cu: goto L_100D668C;
    case 0x100D6690u: goto L_100D6690;
    case 0x100D6694u: goto L_100D6694;
    case 0x100D6698u: goto L_100D6698;
    case 0x100D669Cu: goto L_100D669C;
    case 0x100D66A0u: goto L_100D66A0;
    case 0x100D66A4u: goto L_100D66A4;
    case 0x100D66A8u: goto L_100D66A8;
    case 0x100D66ACu: goto L_100D66AC;
    case 0x100D66B0u: goto L_100D66B0;
    case 0x100D66B4u: goto L_100D66B4;
    case 0x100D66B8u: goto L_100D66B8;
    default: afo_native_bad_jump(cpu, 0x100D6684u, _entry); return;
  }
L_100D6684:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6688u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6688:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D668Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D668C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6690u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6690:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6694u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6694:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6698u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6698:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D669Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D669C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66A0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66A4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66A8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66AC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66B0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66B4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D66B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D66B8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100D6684(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D6684u); }
void fn_100D6688(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D6688u); }
void fn_100D668C(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D668Cu); }
void fn_100D6690(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D6690u); }
void fn_100D6694(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D6694u); }
void fn_100D6698(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D6698u); }
void fn_100D669C(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D669Cu); }
void fn_100D66A0(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66A0u); }
void fn_100D66A4(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66A4u); }
void fn_100D66A8(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66A8u); }
void fn_100D66AC(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66ACu); }
void fn_100D66B0(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66B0u); }
void fn_100D66B4(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66B4u); }
void fn_100D66B8(ArmCpu *cpu) { fn_100D6684_impl(cpu, 0x100D66B8u); }

void fn_100D6B64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC120u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC110u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6B9Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6B9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6BB8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6BB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6BD4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6BD4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100D6BE0u; afo_native_dispatch(cpu, 0x100D511Cu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6BFC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D6BF0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D6BFC; }
L_100D6BFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7760(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7788; }
L_100D7778:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[14] = 0x100D7780u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7788:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7778; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D77B0; }
L_100D77A0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[14] = 0x100D77A8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D77B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D77A0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D77C8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D78B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D78D8; }
L_100D78C8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D78D0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D78D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D78C8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7900; }
L_100D78F0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D78F8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7900:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D78F0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7918u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7E60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7E88; }
L_100D7E78:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7E80u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7E88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7E78; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7EB0; }
L_100D7EA0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7EA8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7EB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7EA0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7EC8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D83F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED908u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8410u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8428; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D8420u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D8428; }
L_100D8428:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8728(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8830(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8BD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8BEC; }
  { cpu->r[14] = 0x100D8BE8u; afo_native_dispatch(cpu, 0x100DEB48u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8BEC:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8D24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8D44; }
  { cpu->r[14] = 0x100D8D40u; afo_native_dispatch(cpu, 0x100DEB80u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8D44:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8E94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8EB0; }
  { cpu->r[14] = 0x100D8EACu; afo_native_dispatch(cpu, 0x100DEBC0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8EB0:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8FE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9010; }
  { cpu->r[14] = 0x100D8FFCu; afo_native_dispatch(cpu, 0x100DEB50u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9010; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x100D900Cu; afo_native_dispatch(cpu, 0x100DEB50u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D9010:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D93AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[14] = 0x100D93D0u; afo_native_dispatch(cpu, 0x100DF258u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D94DC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D961C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D980C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9888(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9908(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D99E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9A00u; afo_native_dispatch(cpu, 0x100DA0D4u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9A10u; afo_native_dispatch(cpu, 0x100DEFB4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9A2C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9A20u; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[14] = 0x100D9A24u; afo_native_dispatch(cpu, 0x100DDE38u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9A34; }
L_100D9A2C:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9A34:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9EF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100D9F04u; afo_native_dispatch(cpu, 0x100DA384u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA094(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA0A0u; afo_native_dispatch(cpu, 0x100DA3ECu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA234(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA244u; afo_native_dispatch(cpu, 0x100DA434u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3C0(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA470(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA628(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100DA648u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA660; }
L_100DA660:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DAA88(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x000000B8u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1000DED0u); return; }
}

void fn_100DAC38(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000034u; }
  { afo_native_dispatch(cpu, 0x1008D5D4u); return; }
}

static void fn_100DAC70_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DAC70u: goto L_100DAC70;
    case 0x100DAC78u: goto L_100DAC78;
    default: afo_native_bad_jump(cpu, 0x100DAC70u, _entry); return;
  }
L_100DAC70:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x10036E04u); return; }
L_100DAC78:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x1001B3A0u); return; }
}
void fn_100DAC70(ArmCpu *cpu) { fn_100DAC70_impl(cpu, 0x100DAC70u); }
void fn_100DAC78(ArmCpu *cpu) { fn_100DAC70_impl(cpu, 0x100DAC78u); }

void fn_100DACF8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100154CCu); return; }
}

void fn_100DB078(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[14] = 0x100DB094u; afo_native_dispatch(cpu, 0x100DE0F8u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB114; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DB0C4u; afo_native_dispatch(cpu, 0x100E2D9Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DB0E4; }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[5]); }
  { goto L_100DB100; }
L_100DB0E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[5]); }
L_100DB100:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB118; }
L_100DB114:
  { cpu->r[0] = 0x00000000u; }
L_100DB118:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB7B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB7C4u; afo_native_dispatch(cpu, 0x100DE580u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB820; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB7D8u; afo_native_dispatch(cpu, 0x100E2E84u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB808; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB808:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB824; }
L_100DB820:
  { cpu->r[0] = 0x00000000u; }
L_100DB824:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBEF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBF0Cu; afo_native_dispatch(cpu, 0x100DCBD0u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBF1Cu; afo_native_dispatch(cpu, 0x100D9C7Cu); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[7] = 0x00000000u; }
L_100DC0A8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC130; }
  { cpu->r[3] = (cpu->r[2] >> 3u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[5] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC130; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100DC0E8u; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100DC0F8u; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000007u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000002u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { goto L_100DC0A8; }
L_100DC130:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC16C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC16C; }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[2] << 2u); }
  { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000004u); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
L_100DC16C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DC180u; afo_native_dispatch(cpu, 0x10071BE4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD5A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD5C8u; afo_native_dispatch(cpu, 0x1006EC08u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DD5D0u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD660; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD5ECu; afo_native_dispatch(cpu, 0x100DA2D4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD5F4u; afo_native_dispatch(cpu, 0x100DD974u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DD640; }
L_100DD600:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD608u; afo_native_dispatch(cpu, 0x100DE074u); }
  { cpu->r[14] = 0x100DD60Cu; afo_native_dispatch(cpu, 0x100DEAA0u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD61Cu; afo_native_dispatch(cpu, 0x1006EC10u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD638; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DD634u; afo_native_dispatch(cpu, 0x100D9E18u); }
  { goto L_100DD66C; }
L_100DD638:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD640u; afo_native_dispatch(cpu, 0x100D8F64u); }
L_100DD640:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD648u; afo_native_dispatch(cpu, 0x100DDC04u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DD658u; afo_native_dispatch(cpu, 0x100D88C0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DD600; }
L_100DD660:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DD66Cu; afo_native_dispatch(cpu, 0x100DCAD4u); }
L_100DD66C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDA9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDAB0u; afo_native_dispatch(cpu, 0x100DA074u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE30(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE58(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DDE80_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DDE80u: goto L_100DDE80;
    case 0x100DDE88u: goto L_100DDE88;
    case 0x100DDE90u: goto L_100DDE90;
    case 0x100DDE98u: goto L_100DDE98;
    default: afo_native_bad_jump(cpu, 0x100DDE80u, _entry); return;
  }
L_100DDE80:
  { cpu->r[0] = 0x00030000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DDE88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DDE88:
  { cpu->r[0] = 0x00030000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DDE90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DDE90:
  { cpu->r[0] = 0x00030000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DDE98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DDE98:
  { cpu->r[0] = 0x00030000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100DDE80(ArmCpu *cpu) { fn_100DDE80_impl(cpu, 0x100DDE80u); }
void fn_100DDE88(ArmCpu *cpu) { fn_100DDE80_impl(cpu, 0x100DDE88u); }
void fn_100DDE90(ArmCpu *cpu) { fn_100DDE80_impl(cpu, 0x100DDE90u); }
void fn_100DDE98(ArmCpu *cpu) { fn_100DDE80_impl(cpu, 0x100DDE98u); }

void fn_100DE064(ArmCpu *cpu) {
  goto L_100DE064;
L_100DDF80:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE064:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF80; }
}

void fn_100DE424(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE440; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE460; }
L_100DE440:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE448u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE48C; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE458u; afo_native_dispatch(cpu, 0x100D98B8u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE48C; }
L_100DE460:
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
L_100DE48C:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DEA2Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEAA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEAB8u; afo_native_dispatch(cpu, 0x100DF004u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DEACC; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEAC8u; afo_native_dispatch(cpu, 0x100DE05Cu); }
  { cpu->r[14] = 0x100DEACCu; afo_native_dispatch(cpu, 0x100DEA80u); }
L_100DEACC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBD0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC08(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DECEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DECFCu; afo_native_dispatch(cpu, 0x100DEFD4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DED10; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED0Cu; afo_native_dispatch(cpu, 0x100DE044u); }
  { cpu->r[14] = 0x100DED10u; afo_native_dispatch(cpu, 0x100DEC28u); }
L_100DED10:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEF24(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DEFA4u); return; }
}

void fn_100DEF5C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DF024u); return; }
}

void fn_100DF004(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DFBA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000ACu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFBD0u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFBDCu; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100DFBE4u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[7] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFC48; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DFC04u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DFC0Cu; afo_native_dispatch(cpu, 0x100D951Cu); }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[7] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DFC18u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFD10; }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { goto L_100DFCEC; }
L_100DFC28:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFC30u; afo_native_dispatch(cpu, 0x100DEC18u); }
  { cpu->r[4] = (cpu->r[0] << 16u); }
  { cpu->r[4] = (cpu->r[4] >> 16u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DFC44u; afo_native_dispatch(cpu, 0x100E2F34u); }
  { goto L_100DFD30; }
L_100DFC48:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFC50u; afo_native_dispatch(cpu, 0x100DA114u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DFC5Cu; afo_native_dispatch(cpu, 0x100DD85Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000008u; }
  { cpu->r[8] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { goto L_100DFCB4; }
L_100DFC70:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFC78u; afo_native_dispatch(cpu, 0x100DE03Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFC88u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFC94u; afo_native_dispatch(cpu, 0x100DEA50u); }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFCA4u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFC28; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFCB4u; afo_native_dispatch(cpu, 0x100D8DC8u); }
L_100DFCB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DFCC0u; afo_native_dispatch(cpu, 0x100DDB08u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFCD0u; afo_native_dispatch(cpu, 0x100D8818u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFC70; }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DFCE0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFD10; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
L_100DFCEC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFCF8u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100DFD0Cu; afo_native_dispatch(cpu, 0x100D9798u); }
  { cpu->r[5] = cpu->r[0]; }
L_100DFD10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFD20u; afo_native_dispatch(cpu, 0x100DB82Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100DFD30:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100DFD3Cu; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x000000ACu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1580(ArmCpu *cpu) {
  goto L_100E1580;
L_100DF788:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF7B0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF7B0:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1580:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E1588u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E15B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E15E8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E15E4; }
L_100E15B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E15D4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E15E8; }
L_100E15D4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E15E4:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E15E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1604; }
  { goto L_100DF788; }
L_100E1604:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E2184(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = 0x00000000u; }
  { goto L_100E21C4; }
L_100E2198:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E21BC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E21BC; }
  { cpu->r[14] = 0x100E21B0u; afo_native_dispatch(cpu, 0x100E1094u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E21BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E21BC:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_100E21C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E2198; }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E23AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E23E8; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E23DCu; afo_native_dispatch(cpu, 0x100E14F4u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E23E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E23E8:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2610(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100E2628u; afo_native_dispatch(cpu, 0x100DD76Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E26F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[1] << 16u); }
  { cpu->r[5] = (cpu->r[5] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x214u)); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100E271Cu; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[2] = cpu->r[2] & ~(0xF0000000u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[14] = 0x100E2738u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2738u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x21Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100E2750u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2750u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100E2758u; afo_native_dispatch(cpu, 0x1006DC68u); }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100E2764u; afo_native_dispatch(cpu, 0x10096F30u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F48(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FDC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E303C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

