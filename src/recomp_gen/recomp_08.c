#include "recomp_gen/recomp_runtime.h"

void fn_10000968(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10000AC0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10000A50; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000099C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100009A4; }
  { goto L_10000AB0; }
L_1000099C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10000AB0; }
L_100009A4:
  { cpu->r[14] = 0x100009A8u; afo_native_dispatch(cpu, 0x1005D788u); }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10000A48; }
  { cpu->r[14] = 0x100009BCu; afo_native_dispatch(cpu, 0x10014044u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10000A1C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100009E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[14] = 0x100009E0u; afo_native_dispatch(cpu, 0x1001E008u); }
  { goto L_10000AB0; }
L_100009E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10000A18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10000A18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10000AB0; }
L_10000A1C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[14] = 0x10000A30u; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10000A48; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10000A44u; afo_native_dispatch(cpu, 0x10014034u); }
  { goto L_10000AB0; }
L_10000A48:
  { cpu->r[14] = 0x10000A4Cu; afo_native_dispatch(cpu, 0x1005F13Cu); }
  { goto L_10000AB0; }
L_10000A50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10000A7C; }
  { cpu->r[14] = 0x10000A60u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[0]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[3]); }
L_10000A7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10000AAC; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10000A94u; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10000AAC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10000AA8u; afo_native_dispatch(cpu, 0x10014034u); }
  { goto L_10000AB0; }
L_10000AAC:
  { cpu->r[14] = 0x10000AB0u; afo_native_dispatch(cpu, 0x1005F1CCu); }
L_10000AB0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
L_10000AC0:
  { cpu->r[14] = 0x10000AC4u; afo_native_dispatch(cpu, 0x1005E66Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003708(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003734; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10003730u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10003730u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10003740; }
L_10003734:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10003740u; afo_native_dispatch(cpu, 0x10002C84u); }
L_10003740:
  { cpu->r[14] = 0x10003744u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10003748u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000377C; }
  { cpu->r[14] = 0x1000375Cu; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[4] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[14] = 0x1000376Cu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[4]); }
  { cpu->r[3] = 0x00006666u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
L_1000377C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000290u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100037B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1CCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x208u)); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + 0x208u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[14] = 0x100037A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { goto L_100037B8; }
L_100037B0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
L_100037B8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003B64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB9C8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003B84u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10003B90u; afo_native_dispatch(cpu, 0x1002DDB8u); }
  { goto L_10003B98; }
L_10003B98:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003C14(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x12Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003CB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
L_10003CC8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10003D00; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x10003CE4u; afo_native_dispatch(cpu, 0x10003C14u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10003CECu; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003D04; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10003CC8; }
L_10003D00:
  { cpu->r[0] = 0x00000000u; }
L_10003D04:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003EBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000004u; }
  { goto L_10003EF8; }
L_10003ECC:
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x10003ED4u; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003EE0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10003EE8u; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[14] = 0x10003EECu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10003EF8u; afo_native_dispatch(cpu, 0x100E0B10u); }
L_10003EF8:
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x10003F00u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003ECC; }
  { cpu->r[5] = cpu->r[4] + 0x0000001Cu; }
  { goto L_10003F3C; }
L_10003F10:
  { cpu->r[0] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[14] = 0x10003F18u; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003F24u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10003F2Cu; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[14] = 0x10003F30u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10003F3Cu; afo_native_dispatch(cpu, 0x100E0B10u); }
L_10003F3C:
  { cpu->r[0] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[14] = 0x10003F44u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003F10; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100044E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[1] + (cpu->r[1] << 5u); }
  { cpu->r[4] = cpu->r[2] + (cpu->r[2] << 5u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10004500u; afo_native_dispatch(cpu, 0x100043F4u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000450Cu; afo_native_dispatch(cpu, 0x10004444u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000451Cu; afo_native_dispatch(cpu, 0x10004494u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004758(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10004764u; afo_native_dispatch(cpu, 0x1000471Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10004770u; afo_native_dispatch(cpu, 0x1000488Cu); }
  { cpu->r[14] = 0x10004774u; afo_native_dispatch(cpu, 0x100D488Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004C8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { cpu->r[14] = 0x10004C9Cu; afo_native_dispatch(cpu, 0x100D649Cu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004CCC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10004CB4u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x398u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000007u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004CCCu; afo_native_dispatch(cpu, 0x1001F0F0u); }
L_10004CCC:
  { cpu->r[3] = 0x00002712u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10004CE4; }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10004CF8; }
L_10004CE4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000012u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10004CF4u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[0] = 0x00000000u; }
L_10004CF8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005A00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000C70u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[6] + 0x000006A0u; }
  { cpu->r[5] = cpu->r[5] + 0x00000005u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005A30u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[4] = cpu->r[6] + 0x00000720u; }
  { cpu->r[4] = cpu->r[4] + 0x00000005u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005A48u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[6] + 0x000007A0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000005u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000800u; }
  { cpu->r[14] = 0x10005A5Cu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E3AD0u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x3D0u)); }
  { cpu->r[14] = 0x10005A6Cu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = 0x0000A1EFu; }
  { cpu->r[14] = 0x10005A7Cu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000070u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005A90u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000470u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005AA0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000870u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005AB0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E3B68u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10005AC4u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[13] + 0x00000470u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E3B94u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10005AD8u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { (void)rc_add_flags(cpu, cpu->r[10], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[13] + 0x00000870u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E3BC4u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10005AECu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[5] = cpu->r[6] + 0x000007A0u; }
  { cpu->r[5] = cpu->r[5] + 0x00000005u; }
  { cpu->r[4] = cpu->r[6] + 0x000003B0u; }
  { cpu->r[12] = 0x100E3A6Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000470u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000870u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E3BF0u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10005B2Cu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[3] = 0x100E3DC0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E3DD4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + 0x00000720u; }
  { cpu->r[3] = cpu->r[3] + 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[5]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005B94; }
  { cpu->r[4] = 0x00002711u; }
  { goto L_10005BC8; }
L_10005B94:
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10005BA0u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005BC4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x10005BC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10005BC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10005BC4u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10005BC4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
L_10005BC8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000000Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x390u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005BF4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000011u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10005BE8u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10005BF4u; afo_native_dispatch(cpu, 0x100064BCu); }
L_10005BF4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000C70u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10008BA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008C60; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008BC4; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008BE8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008BF8; }
  { goto L_10008CA4; }
L_10008BC4:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008C60; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008BDC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008C74; }
  { goto L_10008CA4; }
L_10008BDC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008C74; }
  { goto L_10008CA4; }
L_10008BE8:
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { goto L_10008C04; }
L_10008BF8:
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10008C04:
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[2]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x00000170u; }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x10008C3Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { goto L_10008CA4; }
L_10008C60:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000003u; }
  { goto L_10008C84; }
L_10008C74:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
L_10008C84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008CA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008CA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10008CA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000947C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100094B8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009494; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_10009524; }
L_10009494:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100094B8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100094AC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100094EC; }
  { goto L_10009524; }
L_100094AC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100094EC; }
  { goto L_10009524; }
L_100094B8:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100094E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100094E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_10009524; }
L_100094EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10009524u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009524u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10009524:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100099EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009A74; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009A08; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_10009A74; }
L_10009A08:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009A74; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009A20; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009A28; }
  { goto L_10009A74; }
L_10009A20:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009A74; }
L_10009A28:
  { cpu->r[0] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x10009A38u; afo_native_dispatch(cpu, 0x10060D44u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009A4C; }
  { cpu->r[5] = cpu->r[4]; }
  { goto L_10009A50; }
L_10009A4C:
  { cpu->r[5] = cpu->r[4] + 0x00000008u; }
L_10009A50:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009A70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009A70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10009A74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000A630(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A644u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000A64Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000014u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000019u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000A694u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[1] = cpu->r[4] + 0x000001F4u; }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000A6B4u; afo_native_dispatch(cpu, 0x1000A0A8u); }
  { cpu->r[1] = cpu->r[4] + 0x00000220u; }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000A6D4u; afo_native_dispatch(cpu, 0x1000A0A8u); }
  { cpu->r[14] = 0x1000A6D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x134u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000A6ECu; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000ACB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000ACC4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000ACCCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000AD14u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000AD18u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000AD2Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000AD34; }
L_1000AD34:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000B220(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xF8u)); }
  { cpu->r[14] = 0x1000B234u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[14] = 0x1000B23Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[6] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[6] + 0x00000014u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000016u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000B288u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000B28Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x78u)); }
  { cpu->r[14] = 0x1000B2BCu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = 0x00000000u; }
  { cpu->r[14] = 0x1000B2D4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000003Bu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6] + 0x000009B0u; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = 0x1000B310u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x104u)); }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[3] = 0x00000040u; }
  { cpu->r[14] = 0x1000B324u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[14] = 0x1000B32Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[2] = 0x000000A1u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[3] = 0x00000040u; }
  { cpu->r[14] = 0x1000B340u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1000B344u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x7Cu)); }
  { cpu->r[14] = 0x1000B374u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = 0x00000000u; }
  { cpu->r[14] = 0x1000B38Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000005Du; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6] + 0x00000A30u; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = 0x1000B3C8u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x104u)); }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[3] = 0x00000062u; }
  { cpu->r[14] = 0x1000B3DCu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[14] = 0x1000B3E4u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[2] = 0x000000A1u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[3] = 0x00000062u; }
  { cpu->r[14] = 0x1000B3F8u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1000B3FCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000006Eu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x80u)); }
  { cpu->r[14] = 0x1000B42Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = 0x00000000u; }
  { cpu->r[14] = 0x1000B444u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6] + 0x00000AB0u; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = 0x1000B47Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x104u)); }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[3] = 0x00000084u; }
  { cpu->r[14] = 0x1000B490u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[14] = 0x1000B498u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[2] = 0x000000A1u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[3] = 0x00000084u; }
  { cpu->r[14] = 0x1000B4ACu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1000B4B0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000090u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x84u)); }
  { cpu->r[14] = 0x1000B4E0u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = 0x00000000u; }
  { cpu->r[14] = 0x1000B4F8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x000000A1u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6] + 0x00000B30u; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = 0x1000B534u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x104u)); }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[3] = 0x000000A6u; }
  { cpu->r[14] = 0x1000B548u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[14] = 0x1000B550u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[2] = 0x000000A1u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x108u)); }
  { cpu->r[3] = 0x000000A6u; }
  { cpu->r[14] = 0x1000B564u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1000B568u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x124u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000B57Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000F764(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x328u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000F770(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000034u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F7A0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F7C0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1FCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F7E0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F800u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x210u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F820u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x214u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F840u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x218u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F860u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x21Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F880u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2E8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F8A0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2ECu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F8C0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1F8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F8E0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x344u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F900u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { cpu->r[1] = cpu->r[6] + cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5] + 0x000001B8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1000F930u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[13] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010D14(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB6C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB684u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010D3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10011108(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[3] = 0x100E9F04u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10011128u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x10011130u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 0u, 3u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 31u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 2u)) - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1001114Cu; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001115Cu; afo_native_dispatch(cpu, 0x1006B364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10011168u; afo_native_dispatch(cpu, 0x1006B35Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10011178; }
L_10011178:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011410(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000058u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x1001144Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x1B4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x10011474u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011474u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10011480u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E4564u; }
  { cpu->r[14] = 0x1001148Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2F0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E456Cu; }
  { cpu->r[14] = 0x1001149Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2FCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2F0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100114B4; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10011510; }
L_100114B4:
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100114C0u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2F0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100114F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2FCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100114EC; }
  { cpu->r[3] = 0x100E4564u; }
  { goto L_100114FC; }
L_100114EC:
  { cpu->r[3] = 0x100E4590u; }
  { goto L_100114FC; }
L_100114F8:
  { cpu->r[3] = 0x100E456Cu; }
L_100114FC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E4578u; }
  { cpu->r[14] = 0x10011508u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x10011510u; afo_native_dispatch(cpu, 0x100642DCu); }
L_10011510:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10011544; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10011528u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1D8u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10011538u; afo_native_dispatch(cpu, 0x10010424u); }
  { goto L_1001155C; }
L_10011544:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001154Cu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1D8u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1001155Cu; afo_native_dispatch(cpu, 0x100103B0u); }
L_1001155C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x10011574u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011574u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013ACC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x000000ACu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10013AE0u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013B6C; }
  { cpu->r[14] = 0x10013AF0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[3] = 0x100E43B4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013B14; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { goto L_10013B60; }
L_10013B14:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10013B40; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10013B4C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10013B4C; }
L_10013B40:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10013B4C:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10013B60:
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { goto L_10013BE8; }
L_10013B6C:
  { cpu->r[14] = 0x10013B70u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = 0x100E43B4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013B94; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { goto L_10013BE0; }
L_10013B94:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10013BC0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10013BCC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10013BCC; }
L_10013BC0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10013BCC:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10013BE0:
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
L_10013BE8:
  { cpu->r[14] = 0x10013BECu; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[14] = 0x10013BF0u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013C08; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000015u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000016u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013C10; }
L_10013C08:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x10013C10u; afo_native_dispatch(cpu, 0x10016780u); }
L_10013C10:
  { cpu->r[14] = 0x10013C14u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013C9C; }
  { cpu->r[0] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[14] = 0x10013C30u; afo_native_dispatch(cpu, 0x10015968u); }
  { cpu->r[14] = 0x10013C34u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x84u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[14] = 0x10013C9Cu; afo_native_dispatch(cpu, 0x1000BE0Cu); }
L_10013C9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x10013CB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10013CB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x000000ACu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014CF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014D08u; afo_native_dispatch(cpu, 0x100D9E74u); }
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[14] = 0x10014D10u; afo_native_dispatch(cpu, 0x100DD67Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { goto L_10014D50; }
L_10014D18:
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10014D28u; afo_native_dispatch(cpu, 0x100DDFA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014D48; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10014D40u; afo_native_dispatch(cpu, 0x100DDFA0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { goto L_10014D64; }
L_10014D48:
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014D50u; afo_native_dispatch(cpu, 0x100D8BD0u); }
L_10014D50:
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014D58u; afo_native_dispatch(cpu, 0x100DEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014D18; }
  { cpu->r[0] = ~(0x00000000u); }
L_10014D64:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100154E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015510; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015544; }
  { goto L_100156BC; }
L_10015510:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001553Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001553Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_100156BC; }
L_10015544:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015554; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100156BC; }
L_10015554:
  { cpu->r[14] = 0x10015558u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015600; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[14] = 0x1001557Cu; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000015u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100155A0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[14] = 0x10015598u; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000016u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100155CC; }
L_100155A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000001u; }
  { goto L_100156B0; }
L_100155CC:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000010u; }
  { goto L_100156B0; }
L_10015600:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015688; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001565C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x50u)); }
  { cpu->r[14] = 0x10015628u; afo_native_dispatch(cpu, 0x100143D4u); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x000000FFu, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015688; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000001Bu; }
  { goto L_100156B0; }
L_1001565C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000009u; }
  { goto L_100156B0; }
L_10015688:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000001Du; }
L_100156B0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x100156BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100156BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100156BC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10017B34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x4u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x8u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0xCu)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x10u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = 0x000004B8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0xA4u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x98u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x43u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[7] + 0x00000094u; }
L_10017BC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10017C08; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x94u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10017BDCu; afo_native_dispatch(cpu, 0x100619C4u); }
  { cpu->r[2] = cpu->r[0] + 0x00000001u; }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10017BECu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10017BF4u; afo_native_dispatch(cpu, 0x100619C4u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { goto L_10017BC0; }
L_10017C08:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017C20u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000038u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017C3Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017C58u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017C74u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017C90u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017CACu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017CC8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017CE4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D00u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D1Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D38u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D54u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D70u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017D8Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017DA8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10017DC4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x98u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10017DE8; }
  { cpu->r[0] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[7] + 0x000000B8u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10017DE4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000400u; }
L_10017DE8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B114(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[4] = cpu->r[5]; }
L_1001B130:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1001B168; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x1001B158u; afo_native_dispatch(cpu, 0x1001A468u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000001u; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_1001B130; }
L_1001B168:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B5C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001B5D4u; afo_native_dispatch(cpu, 0x1005DBC4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[0] = (cpu->r[3] << 16u); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1001B5F4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[0]); }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[2] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[2]); }
  { cpu->r[0] = 0x000000FAu; }
  { cpu->r[14] = 0x1001B620u; afo_native_dispatch(cpu, 0x10063C1Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B8E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[7] + 0x00000018u; }
L_1001B8F8:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B924; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001B91Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001B91Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_1001B924:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001B8F8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x34u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001BE2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9118u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E90DCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BE70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001BE68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001BE68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
L_1001BE70:
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001BEA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001BE90u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001BEA4; }
L_1001BEA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001C414(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000124u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1001C430u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001CA14; }
  { cpu->r[12] = cpu->r[13] + 0x00000090u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x154u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x158u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[14]); }
  { cpu->r[2] = cpu->r[13] + 0x00000088u; }
  { cpu->r[3] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[10] = 0x27100000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C4C0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C4C0; }
  { cpu->r[2] = cpu->r[7] + 0x0000014Cu; }
  { cpu->r[3] = 0xFC180000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
L_1001C4C0:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[8] = cpu->r[13] + 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[13] + 0x00000078u; }
  { cpu->r[9] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[10] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
L_1001C4E4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001C630; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1001C508u; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x144u)); }
  { cpu->r[14] = 0x1001C514u; afo_native_dispatch(cpu, 0x10032124u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C620; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1001C53Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C53Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[0] - 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x03E80000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C5CC; }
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
  { cpu->r[14] = 0x1001C57Cu; afo_native_dispatch(cpu, 0x1002A880u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x1001C590u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[14] = 0x1001C59Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = 0x1001C5ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001C620; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { goto L_1001C630; }
L_1001C5CC:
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
  { cpu->r[14] = 0x1001C604u; afo_native_dispatch(cpu, 0x1001AB3Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C620; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
L_1001C620:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { goto L_1001C4E4; }
L_1001C630:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x03E80000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C740; }
  { cpu->r[2] = 0x00000003u; }
L_1001C640:
  { cpu->r[3] = 0x00000003u; }
L_1001C644:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C644; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C640; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C6C8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[5] = cpu->r[13] + 0x000000E4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[14] = 0x1001C6A0u; afo_native_dispatch(cpu, 0x10066188u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1001C6B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C6B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001C6C0u; afo_native_dispatch(cpu, 0x10011F90u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x24u)); }
  { goto L_1001C9E0; }
L_1001C6C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x130u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000088u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1001C6DCu; afo_native_dispatch(cpu, 0x1001B114u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001CA14; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[5] = cpu->r[13] + 0x000000E4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[14] = 0x1001C71Cu; afo_native_dispatch(cpu, 0x10066188u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1001C734u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C734u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001C73Cu; afo_native_dispatch(cpu, 0x10011F90u); }
  { goto L_1001CA00; }
L_1001C740:
  { cpu->r[12] = cpu->r[7] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_1001C748:
  { cpu->r[3] = 0x00000003u; }
L_1001C74C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C74C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C748; }
  { cpu->r[14] = cpu->r[13] + 0x000000D8u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_1001C78C:
  { cpu->r[3] = 0x00000003u; }
L_1001C790:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C790; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C78C; }
  { cpu->r[1] = cpu->r[7] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[10] = 0x00000004u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[10])); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x130u)); }
  { cpu->r[14] = 0x1001C7D8u; afo_native_dispatch(cpu, 0x1001B22Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C968; }
  { cpu->r[5] = cpu->r[13] + 0x00000058u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[6] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x1001C814u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x1001C824u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x150u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[2]); }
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
  { cpu->r[14] = 0x1001C880u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001C890u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { cpu->r[14] = 0x1001C8C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001C8D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001C968; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[5] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[10])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000118u; }
  { cpu->r[14] = 0x1001C934u; afo_native_dispatch(cpu, 0x10066188u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1001C94Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C94Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001C954u; afo_native_dispatch(cpu, 0x10011F90u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD0u)); }
  { cpu->r[14] = 0x1001C968u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C968u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001C968:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001CA14; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x148u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[5] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000118u; }
  { cpu->r[14] = 0x1001C9BCu; afo_native_dispatch(cpu, 0x10066188u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x1001C9D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001C9D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001C9DCu; afo_native_dispatch(cpu, 0x10011F90u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x24u)); }
L_1001C9E0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x144u)); }
  { cpu->r[14] = 0x1001C9E8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = 0x00000064u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xD8u)); }
  { cpu->r[14] = 0x1001CA00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001CA00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001CA00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD0u)); }
  { cpu->r[14] = 0x1001CA14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001CA14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001CA14:
  { cpu->r[13] = cpu->r[13] + 0x00000124u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100224B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x100224C8u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[2] = 0x00000088u; }
  { cpu->r[3] = 0x00000019u; }
  { cpu->r[14] = 0x100224D8u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = ~(0x00000000u); }
  { cpu->r[14] = 0x100224ECu; afo_native_dispatch(cpu, 0x100226E0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[9] << 2u))); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[2]); }
  { cpu->r[2] = 0x00000002u; }
L_1002251C:
  { cpu->r[3] = 0x00000002u; }
L_10022520:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022520; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002251C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x1FCu)); }
  { cpu->r[0] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[1] = cpu->r[1] + 0x00032400u; }
  { cpu->r[1] = cpu->r[1] + 0x0000003Fu; }
  { cpu->r[14] = 0x1002254Cu; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[12] = cpu->r[13] + 0x00000014u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
L_10022560:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100226D4; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10022580u; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100226C8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[6] + 0x000001B8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100226C8; }
  { cpu->r[5] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xA8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100225F0u; afo_native_dispatch(cpu, 0x1002A880u); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10022608u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10022614u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[14] = 0x10022628u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00640000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100226C8; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10022648u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = 0x0000000Eu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[14] = 0x10022678u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[14] = 0x10022688u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10022694u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100226B4; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldrsh(cpu, (cpu->r[13] + 0xEu)); }
  { cpu->r[2] = rc_ldrsh(cpu, (cpu->r[4] + 0x6u)); }
  { cpu->r[3] = 0xFF00FF00u; }
  { goto L_100226C4; }
L_100226B4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldrsh(cpu, (cpu->r[13] + 0xEu)); }
  { cpu->r[2] = rc_ldrsh(cpu, (cpu->r[13] + 0x12u)); }
  { cpu->r[3] = 0xFFFF0000u; }
L_100226C4:
  { cpu->r[14] = 0x100226C8u; afo_native_dispatch(cpu, 0x100226E0u); }
L_100226C8:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { goto L_10022560; }
L_100226D4:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10024838(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBE74u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBE38u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1002486Cu; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10024874u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x1002487Cu; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10024884u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100248AC; }
L_100248AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10024D04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[14] = 0x10024D14u; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024D30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[14] = 0x10024D24u; afo_native_dispatch(cpu, 0x1002A628u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x60u), cpu->r[3]); }
L_10024D30:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[14] = 0x10024D38u; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10024D64; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { cpu->r[14] = 0x10024D48u; afo_native_dispatch(cpu, 0x1002A604u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024D6C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { cpu->r[14] = 0x10024D58u; afo_native_dispatch(cpu, 0x1002A628u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { goto L_10024D68; }
L_10024D64:
  { cpu->r[3] = 0x00000000u; }
L_10024D68:
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[3]); }
L_10024D6C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100253D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB7B8u; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB77Cu; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[7] + 0x00000018u; }
L_100253FC:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025428; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10025420u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025420u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_10025428:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100253FC; }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025468; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10025454u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10025468; }
L_10025468:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025B18(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB80Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB7D0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025B40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10025C3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025CC0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025C68; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025CC0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025C94; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025C94; }
  { goto L_10025E1C; }
L_10025C68:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025D88; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025C80; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025CEC; }
  { goto L_10025E1C; }
L_10025C80:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025CEC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025D88; }
  { goto L_10025E1C; }
L_10025C94:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10025E1C; }
  { cpu->r[14] = 0x10025CA4u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10025CB0u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { goto L_10025E1C; }
L_10025CC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025E1C; }
  { cpu->r[14] = 0x10025CD0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10025CDCu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { goto L_10025E1C; }
L_10025CEC:
  { cpu->r[14] = 0x10025CF0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10025CF4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10025E1C; }
  { cpu->r[14] = 0x10025D04u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10025D10u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025D44; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025D2C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025D38; }
  { goto L_10025D5C; }
L_10025D2C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025D50; }
  { goto L_10025D5C; }
L_10025D38:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10025D58; }
L_10025D44:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000002u; }
  { goto L_10025D58; }
L_10025D50:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
L_10025D58:
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
L_10025D5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000001Fu; }
  { goto L_10025E10; }
L_10025D88:
  { cpu->r[14] = 0x10025D8Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10025D90u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10025E1C; }
  { cpu->r[14] = 0x10025DA0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10025DACu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10025DE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000002u; }
  { goto L_10025E10; }
L_10025DE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000006u; }
L_10025E10:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10025E1Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025E1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10025E1C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027D8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027DA8; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027E00; }
  { goto L_10027E10; }
L_10027DA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027DF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10027DF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10027DF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10027DF0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { goto L_10027E10; }
L_10027E00:
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_10027E10:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10028124(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EA4DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA3CCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1000D7FCu); return; }
}

void fn_100284B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100284E8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100284E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100284E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
L_100284E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10029300(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED5C8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED4B8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1000D7FCu); return; }
}

void fn_10029A00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000354u; }
  { cpu->r[14] = 0x10029A10u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000318u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10029A20u; afo_native_dispatch(cpu, 0x100292B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x330u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x334u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x32Cu)); }
  { rc_str32(cpu, (cpu->r[0] + 0x32Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x330u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x334u), cpu->r[1]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A2F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1002A310u; afo_native_dispatch(cpu, 0x1002A2BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A358; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A348; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1002A33Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A33Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_1002A348:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002A350u; afo_native_dispatch(cpu, 0x1005A1C4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[0]); }
L_1002A358:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A760(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E6D54u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1002A774u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { goto L_1002A780; }
L_1002A780:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AA40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[14] = 0x1002AA4Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002AA54u; afo_native_dispatch(cpu, 0x1002A9DCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AB44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002AB50u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1002AB68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002AB68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1002AB80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002AB80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1002AB8Cu; afo_native_dispatch(cpu, 0x1002EE58u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B16C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EAB14u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1002B184u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002B18Cu; afo_native_dispatch(cpu, 0x100DA5E8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002B19C; }
L_1002B19C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B2D0(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B354(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B368u; afo_native_dispatch(cpu, 0x1002AE3Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B370u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1002B37Cu; afo_native_dispatch(cpu, 0x1002AF7Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B57C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002B588u; afo_native_dispatch(cpu, 0x1000D580u); }
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9B90u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9A80u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1ACu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002B5BC; }
L_1002B5BC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002BC74(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB4A0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002C08C(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x10000000u; }
  { afo_native_dispatch(cpu, 0x100D4B3Cu); return; }
}

void fn_1002C0B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[0] = 0x000002B0u; }
  { cpu->r[14] = 0x1002C0C4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C0D8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002C0D4u; afo_native_dispatch(cpu, 0x1002C188u); }
  { cpu->r[5] = cpu->r[0]; }
L_1002C0D8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C17C; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1002C11Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C124u; afo_native_dispatch(cpu, 0x100D9074u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[4]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2A0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x2A4u), cpu->r[3]); }
  { cpu->r[0] = 0x00001000u; }
  { cpu->r[14] = 0x1002C148u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = 0x00000400u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4]; }
L_1002C158:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1002C158; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
L_1002C17C:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CA94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002CAACu; afo_native_dispatch(cpu, 0x1005AC84u); }
  { cpu->r[6] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1002CAC0u; afo_native_dispatch(cpu, 0x100DCF64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002CAC8u; afo_native_dispatch(cpu, 0x100DEF2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002CADC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002CAD8u; afo_native_dispatch(cpu, 0x100DEC8Cu); }
  { goto L_1002CAE0; }
L_1002CADC:
  { cpu->r[0] = 0x00000000u; }
L_1002CAE0:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CC7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002CC94u; afo_native_dispatch(cpu, 0x10035510u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CDE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x1002CE00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CE00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D078(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D0A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002D0C8u; afo_native_dispatch(cpu, 0x1005EC8Cu); }
  { cpu->r[6] = ~(0x00000000u); }
L_1002D0CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1002D0E4u; afo_native_dispatch(cpu, 0x1005EC3Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1002D0CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002D100u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = 0x270F0000u; }
  { cpu->r[14] = 0x1002D110u; afo_native_dispatch(cpu, 0x1005EC6Cu); }
  { goto L_1002D118; }
L_1002D118:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1002D528u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D528u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002D644; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002D578; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[5] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1002D570u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[5] = cpu->r[0]; }
  { goto L_1002D57C; }
L_1002D578:
  { cpu->r[5] = 0x00000001u; }
L_1002D57C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D584u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D590u; afo_native_dispatch(cpu, 0x1002CC1Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D59Cu; afo_native_dispatch(cpu, 0x1002CC48u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[5] - 0x00000001u; }
  { goto L_1002D638; }
L_1002D5A8:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002D5C0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D5C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D5C8u; afo_native_dispatch(cpu, 0x1002C82Cu); }
  { cpu->r[12] = cpu->r[4] + 0x00000010u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D5E0u; afo_native_dispatch(cpu, 0x1002CF24u); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002D5F8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D5F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002D610u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D610u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1002D618u; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x1002D630u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D630u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
L_1002D638:
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1002D5A8; }
L_1002D644:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002EE48(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00004000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_1002EF50(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00008000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_1002EF60(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[1] = 0x00004000u; }
  { cpu->r[2] = 0x00008000u; }
  { afo_native_dispatch(cpu, 0x1002F1CCu); return; }
}

void fn_1002EFD8(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00040000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_1002F0C0(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x01000000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_1002F2D8(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00010000u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}

void fn_1002F310(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1002F31Cu; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1002F32Cu; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB0u)); }
  { cpu->r[14] = 0x1002F334u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1002F34Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F34Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F354u; afo_native_dispatch(cpu, 0x1002F974u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F3D4; }
L_1002F35C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F370u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F370u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F3C0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002F38Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F38Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F3C4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F3A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F3A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F3C4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = 0x1002F3BCu; afo_native_dispatch(cpu, 0x10039330u); }
  { goto L_1002F3C4; }
L_1002F3C0:
  { cpu->r[6] = 0x00000000u; }
L_1002F3C4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F3CCu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F35C; }
L_1002F3D4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F3DCu; afo_native_dispatch(cpu, 0x1002FA50u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F45C; }
L_1002F3E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F3F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F3F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F448; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002F414u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F414u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F44C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F430u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F44C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = 0x1002F444u; afo_native_dispatch(cpu, 0x10039330u); }
  { goto L_1002F44C; }
L_1002F448:
  { cpu->r[6] = 0x00000000u; }
L_1002F44C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F454u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F3E4; }
L_1002F45C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F464u; afo_native_dispatch(cpu, 0x1002FE24u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F4E4; }
L_1002F46C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F480u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F480u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F4D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002F49Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F49Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F4D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F4B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F4B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F4D4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = 0x1002F4CCu; afo_native_dispatch(cpu, 0x10039330u); }
  { goto L_1002F4D4; }
L_1002F4D0:
  { cpu->r[6] = 0x00000000u; }
L_1002F4D4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F4DCu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F46C; }
L_1002F4E4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F4ECu; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F584; }
L_1002F4F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F508u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F508u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F570; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002F524u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F524u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F574; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F540u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F540u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F574; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1002F554u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4] + 0x00000030u; }
  { cpu->r[14] = 0x1002F560u; afo_native_dispatch(cpu, 0x10039934u); }
  { cpu->r[0] = cpu->r[5] + 0x00000028u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1002F56Cu; afo_native_dispatch(cpu, 0x10038FECu); }
  { goto L_1002F574; }
L_1002F570:
  { cpu->r[6] = 0x00000000u; }
L_1002F574:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F57Cu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F4F4; }
L_1002F584:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F58Cu; afo_native_dispatch(cpu, 0x10030158u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F618; }
L_1002F594:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F5A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F5A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F604; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F5B8u; afo_native_dispatch(cpu, 0x1002F844u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F608; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F5D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F5D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F608; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1002F5E8u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = cpu->r[4] + 0x00000030u; }
  { cpu->r[14] = 0x1002F5F4u; afo_native_dispatch(cpu, 0x10039934u); }
  { cpu->r[0] = cpu->r[5] + 0x000000B0u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1002F600u; afo_native_dispatch(cpu, 0x10038FECu); }
  { goto L_1002F608; }
L_1002F604:
  { cpu->r[6] = 0x00000000u; }
L_1002F608:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F610u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F594; }
L_1002F618:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F620u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F70C; }
L_1002F628:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F630u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F64Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F64Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002F668u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F668u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002F684u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F684u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1002F698u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4] + 0x00000030u; }
  { cpu->r[14] = 0x1002F6A4u; afo_native_dispatch(cpu, 0x10039934u); }
  { cpu->r[0] = cpu->r[5] + 0x00000028u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1002F6B0u; afo_native_dispatch(cpu, 0x10038FECu); }
L_1002F6B0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F6B8u; afo_native_dispatch(cpu, 0x1002F844u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6FC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F6C8u; afo_native_dispatch(cpu, 0x1002F8B4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F6FC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xB0u)); }
  { cpu->r[14] = 0x1002F6DCu; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[1] = cpu->r[4] + 0x00000030u; }
  { cpu->r[14] = 0x1002F6E8u; afo_native_dispatch(cpu, 0x10039934u); }
  { cpu->r[0] = cpu->r[5] + 0x000000B0u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1002F6F4u; afo_native_dispatch(cpu, 0x10038FECu); }
  { goto L_1002F6FC; }
L_1002F6F8:
  { cpu->r[6] = 0x00000000u; }
L_1002F6FC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F704u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F628; }
L_1002F70C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002F718u; afo_native_dispatch(cpu, 0x1002F2E8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002F72Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002F72Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F764; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F764; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F764; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F760u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[14] = 0x1002F764u; afo_native_dispatch(cpu, 0x1002F310u); }
L_1002F764:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100336B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x98u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1C8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x9Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1B4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1D0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1B8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1D4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xACu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[14] = 0x100336F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1C4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xA8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[14] = 0x10033704u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[0]); }
  { cpu->r[2] = 0x00001999u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10033724; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[2]); }
  { goto L_10033724; }
L_10033724:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033E5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[4] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[5] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4] + 0x00000034u; }
  { cpu->r[14] = 0x10033EA0u; afo_native_dispatch(cpu, 0x10065094u); }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4] + 0x00000040u; }
  { cpu->r[14] = 0x10033EBCu; afo_native_dispatch(cpu, 0x10065094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10033ED4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10033ED4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034674(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003467C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { afo_native_dispatch(cpu, 0x1005AFFCu); return; }
}

void fn_100346F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10034708u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10034710u; afo_native_dispatch(cpu, 0x100D90CCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1003471Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10034724u; afo_native_dispatch(cpu, 0x100D917Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x00000003u; }
  { cpu->r[14] = 0x10034730u; afo_native_dispatch(cpu, 0x100DC36Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034754; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034754; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003475C; }
L_10034754:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10034760; }
L_1003475C:
  { cpu->r[0] = 0x00000001u; }
L_10034760:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034DF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034E04u; afo_native_dispatch(cpu, 0x10030158u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034E30; }
L_10034E0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x9Cu)); }
  { cpu->r[14] = 0x10034E20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034E20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034E28u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034E0C; }
L_10034E30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { cpu->r[14] = 0x10034E44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034E44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034E4Cu; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034E7C; }
L_10034E54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x10034E6Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034E6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034E74u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034E54; }
L_10034E7C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100354A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100354D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = 0x100E6F70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100354C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100354C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000001u; }
  { goto L_100354D8; }
L_100354D4:
  { cpu->r[3] = 0x00000000u; }
L_100354D8:
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035850(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC96Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000078u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035870u; afo_native_dispatch(cpu, 0x100437BCu); }
  { cpu->r[0] = cpu->r[4] + 0x00000074u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1003587Cu; afo_native_dispatch(cpu, 0x10043218u); }
  { cpu->r[0] = cpu->r[4] + 0x0000006Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035888u; afo_native_dispatch(cpu, 0x10042F8Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000064u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035894u; afo_native_dispatch(cpu, 0x1002BC88u); }
  { cpu->r[0] = cpu->r[4] + 0x00000060u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358A0u; afo_native_dispatch(cpu, 0x10042C1Cu); }
  { cpu->r[0] = cpu->r[4] + 0x0000005Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358ACu; afo_native_dispatch(cpu, 0x1004193Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000058u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358B8u; afo_native_dispatch(cpu, 0x100415BCu); }
  { cpu->r[0] = cpu->r[4] + 0x00000054u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358C4u; afo_native_dispatch(cpu, 0x10041470u); }
  { cpu->r[0] = cpu->r[4] + 0x00000050u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358D0u; afo_native_dispatch(cpu, 0x10040D64u); }
  { cpu->r[0] = cpu->r[4] + 0x0000004Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358DCu; afo_native_dispatch(cpu, 0x10040814u); }
  { cpu->r[0] = cpu->r[4] + 0x00000048u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358E8u; afo_native_dispatch(cpu, 0x10040080u); }
  { cpu->r[0] = cpu->r[4] + 0x00000044u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100358F4u; afo_native_dispatch(cpu, 0x1003FDDCu); }
  { cpu->r[0] = cpu->r[4] + 0x00000040u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035900u; afo_native_dispatch(cpu, 0x1003F700u); }
  { cpu->r[0] = cpu->r[4] + 0x0000003Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1003590Cu; afo_native_dispatch(cpu, 0x1003EF0Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035918u; afo_native_dispatch(cpu, 0x1003ECA4u); }
  { cpu->r[0] = cpu->r[4] + 0x00000034u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035924u; afo_native_dispatch(cpu, 0x1003E6C4u); }
  { cpu->r[0] = cpu->r[4] + 0x00000030u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035930u; afo_native_dispatch(cpu, 0x1003E104u); }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1003593Cu; afo_native_dispatch(cpu, 0x1003DF70u); }
  { cpu->r[0] = cpu->r[4] + 0x00000028u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035948u; afo_native_dispatch(cpu, 0x1003CB4Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000024u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10035954u; afo_native_dispatch(cpu, 0x1003C55Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10035960u; afo_native_dispatch(cpu, 0x10035C90u); }
  { goto L_10035968; }
L_10035968:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100367E4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003691C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037014(ArmCpu *cpu) {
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
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10037048u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037048u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100370E8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { cpu->r[14] = 0x10037080u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037080u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100370B8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xC4u)); }
  { cpu->r[14] = 0x100370B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100370B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100370E8; }
L_100370B8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { cpu->r[14] = 0x100370E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100370E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100370E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037BE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037C00; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x10043BF0u); return; }
L_10037C00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x54u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF4u)); }
  { cpu->r[14] = 0x10037C18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037C18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037F18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10037F5C; }
L_10037F30:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10037F3Cu; afo_native_dispatch(cpu, 0x100DEE50u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x10037F58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037F58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10037F5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10037F64u; afo_native_dispatch(cpu, 0x100E304Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037F30; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038868(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC010u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038A2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10038A4Cu; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10038D14_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10038D14u: goto L_10038D14;
    case 0x10038D4Cu: goto L_10038D4C;
    case 0x10038E60u: goto L_10038E60;
    case 0x10038F7Cu: goto L_10038F7C;
    case 0x10038F94u: goto L_10038F94;
    default: afo_native_bad_jump(cpu, 0x10038D14u, _entry); return;
  }
L_10038D14:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10038D3Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10038D4Cu: goto L_10038D4C; case 0x10038E60u: goto L_10038E60; case 0x10038F7Cu: goto L_10038F7C; case 0x10038F94u: goto L_10038F94; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10038FCC; }
L_10038D4C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[5] = 0x00020000u; }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038DA0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038DB0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038DC0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13] + 0x00000034u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { goto L_10038F68; }
L_10038E60:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[5] = 0x00020000u; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038EB0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038EC0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038ED0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13] + 0x00000034u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
L_10038F68:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10038F74u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { goto L_10038FCC; }
L_10038F7C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { goto L_10038FC0; }
L_10038F94:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000018u; }
  { cpu->r[14] = 0x10038FA4u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[14] = 0x10038FB0u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
L_10038FC0:
  { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10038FCC:
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10038FE0u; afo_native_dispatch(cpu, 0x1003ACDCu); }
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10038D14(ArmCpu *cpu) { fn_10038D14_impl(cpu, 0x10038D14u); }
void fn_10038D4C(ArmCpu *cpu) { fn_10038D14_impl(cpu, 0x10038D4Cu); }
void fn_10038E60(ArmCpu *cpu) { fn_10038D14_impl(cpu, 0x10038E60u); }
void fn_10038F7C(ArmCpu *cpu) { fn_10038D14_impl(cpu, 0x10038F7Cu); }
void fn_10038F94(ArmCpu *cpu) { fn_10038D14_impl(cpu, 0x10038F94u); }

void fn_1003C464(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0xB4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C49C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC288u; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C4ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003C510(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C54C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB470u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C55C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C56Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003CB3C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBF74u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003CB64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x1003CB94u; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003CBA0u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003CBB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CBB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003CC28; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003CBC8u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003CBD0u; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CC10; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1003CBF0; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CBF8; }
  { goto L_1003CD5C; }
L_1003CBF0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000065u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003CD5C; }
L_1003CBF8:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CC04u; afo_native_dispatch(cpu, 0x1003BB00u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003CDB8; }
L_1003CC10:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CC1Cu; afo_native_dispatch(cpu, 0x1004DEF4u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003CDB8; }
L_1003CC28:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003CDB4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003CC3Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003CC48u; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CCB4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1003CC68; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CC74; }
  { goto L_1003CD3C; }
L_1003CC68:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000065u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CCF4; }
  { goto L_1003CD3C; }
L_1003CC74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CC8Cu; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x1003CCB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CCB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1003CD30; }
L_1003CCB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CCCCu; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1003CCF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CCF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1003CD30; }
L_1003CCF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CD0Cu; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[14] = 0x1003CD30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CD30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003CD30:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003CD64; }
  { goto L_1003CDB8; }
L_1003CD3C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[1] - 0x00000006u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1003CD5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CD5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003CD5C:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003CDB8; }
L_1003CD64:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1003CD88u; afo_native_dispatch(cpu, 0x1003645Cu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CDAC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003CD98u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1003CDACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003CDACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003CDAC:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1003CDB8; }
L_1003CDB4:
  { cpu->r[0] = 0x00000000u; }
L_1003CDB8:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10041460(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC9A0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10041470(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10041480u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10041488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100414A4u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100414B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100414B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100414C8; }
L_100414C0:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10041598; }
L_100414C8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10041594; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100414D8u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100414E4u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10041508; }
L_100414EC:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x000003F1u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10041500u; afo_native_dispatch(cpu, 0x10036140u); }
  { goto L_10041594; }
L_10041508:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100414EC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10041520u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10041528u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10041580; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10041550u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10041550u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1004156Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004156Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100414C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004157Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_100414C0; }
L_10041580:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x000003F1u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10041594u; afo_native_dispatch(cpu, 0x100361CCu); }
L_10041594:
  { cpu->r[0] = 0x00000000u; }
L_10041598:
  { goto L_100415A0; }
L_100415A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10042C0C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB490u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10042C1C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10042C2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10042C34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[5] = rc_ldrh(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042C54u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10042C64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10042C64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10042C78; }
L_10042C70:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10042F68; }
L_10042C78:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10042F64; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042C88u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042C94u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042CA4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042D00; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042CE0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042CEC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042CEC; }
L_10042CE0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042CEC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042D00:
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042D0Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042D68; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042D48; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042D54; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042D54; }
L_10042D48:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042D54:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042D68:
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042D74u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042DD0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042DB0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042DBC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042DBC; }
L_10042DB0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042DBC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042DD0:
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10042EC0; }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042DF0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042E4C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042E2C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042E38; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042E38; }
L_10042E2C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042E38:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042E4C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10042E5Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042EB8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10042E98; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10042EA4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10042EA4; }
L_10042E98:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10042EA4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10042EB8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
L_10042EC0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10042ECCu; afo_native_dispatch(cpu, 0x1002DA58u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10042EEC; }
L_10042ED4:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = 0x0000000Du; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10042EE8u; afo_native_dispatch(cpu, 0x10036140u); }
  { goto L_10042F64; }
L_10042EEC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042ED4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10042F08u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042ED4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042ED4; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10042F28u; afo_native_dispatch(cpu, 0x1002CC48u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10042C70; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10042F60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10042F60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10042C70; }
L_10042F64:
  { cpu->r[0] = 0x00000000u; }
L_10042F68:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100441D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[7] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10044290; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044290; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10044290; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044290; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10044290:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100442D8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100442A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100442B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100442C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { goto L_100442DC; }
L_100442D8:
  { cpu->r[4] = ~(0x80000000u); }
L_100442DC:
  { cpu->r[0] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100442E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044300; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_100443A4; }
L_10044300:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10044308u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1004431Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[0] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044330u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044344u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044354u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044364u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[6]); }
L_100443A4:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004817C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x100481D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = 0x100481E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[14] = 0x100481F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004820Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004821Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004822Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048240u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048254u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048264u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048274u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100482D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100482D4; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100482D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100482D4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_100482D4:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10048498; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100482E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100482F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048308u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048318u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004834C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10048344; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10048498; }
L_10048344:
  { cpu->r[0] = ~(0x00000000u); }
  { goto L_10048498; }
L_1004834C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10048494; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10048360u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048374u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048384u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10048394u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100483B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100483C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100483D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x10048424u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x10048434u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x10048444u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[9] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[9] + 0x18u), cpu->r[3]); }
L_10048494:
  { cpu->r[0] = 0x00000001u; }
L_10048498:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D3A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004D3B8u; afo_native_dispatch(cpu, 0x1004D3C4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D524(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x00000084u; }
  { cpu->r[14] = 0x1004D53Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D550; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1004D54Cu; afo_native_dispatch(cpu, 0x1004D614u); }
  { cpu->r[5] = cpu->r[0]; }
L_1004D550:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x0000000Au; }
  { cpu->r[14] = 0x1004D564u; afo_native_dispatch(cpu, 0x10030870u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004D590; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004D588u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004D588u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1004D5FC; }
L_1004D590:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1004D5BCu; afo_native_dispatch(cpu, 0x1004DB64u); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[4]); }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x7Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x70u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004D5F8u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[5]; }
L_1004D5FC:
  { goto L_1004D608; }
L_1004D608:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DC7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[3] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x58u)); }
  { cpu->r[14] = 0x1004DCA8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DCA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DE2C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB99Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DEF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000148u; }
  { cpu->r[14] = 0x1004DF08u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DF1C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004DF18u; afo_native_dispatch(cpu, 0x1004DFB4u); }
  { cpu->r[4] = cpu->r[0]; }
L_1004DF1C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DF50; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x0000000Cu; }
  { cpu->r[14] = 0x1004DF38u; afo_native_dispatch(cpu, 0x1004E06Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DF50; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004DF4Cu; afo_native_dispatch(cpu, 0x1002C294u); }
  { goto L_1004DF74; }
L_1004DF50:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004DF6Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DF6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1004DFAC; }
L_1004DF74:
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0xBCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x120u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x124u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xD0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xD4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xDCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
L_1004DFAC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004FB74(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004FB80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100505DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000009Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[10] + 0x000000E0u; }
  { cpu->r[2] = cpu->r[13] + 0x00000090u; }
  { cpu->r[14] = 0x100505F8u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10050AA8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10050AA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x120u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10050AA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x128u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10050AA8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x124u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10050AA8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x138u)); }
  { cpu->r[14] = 0x10050644u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x140u)); }
  { cpu->r[14] = 0x10050654u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x86u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = rc_ldrsh(cpu, (cpu->r[13] + 0x86u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x8Eu)); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldrsh(cpu, (cpu->r[13] + 0x8Eu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0xB8u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[12] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[14] = cpu->r[2] + 0x00000001u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[0] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[7] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xC0u)); }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[1] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[8] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xC0u)); }
  { cpu->r[14] = (cpu->r[14] << 1u); }
  { cpu->r[2] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[4] | (cpu->r[0] << 8u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x144u)); }
  { cpu->r[14] = 0x10050704u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x144u)); }
  { cpu->r[14] = 0x10050714u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x144u)); }
  { cpu->r[14] = 0x10050724u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x144u)); }
  { cpu->r[14] = 0x10050734u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005075C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005075C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005075C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10050AA8; }
L_1005075C:
  { cpu->r[5] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[5] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[5] = cpu->r[5] + cpu->r[6]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x134u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10050788u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100507B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100507D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100507E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100507F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100507FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10050AA8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10050AA0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x10050828u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x10050838u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] - cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x10050848u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10050858u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0] - cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x10050868u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[14] = 0x10050878u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x138u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x140u)); }
  { cpu->r[14] = 0x10050898u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100508ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100508BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100508CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[5] = cpu->r[10] + 0x00000070u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000060u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1005091Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000090u; }
  { cpu->r[2] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x1005092Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10050940u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[12] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[9] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100509C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = 0x100509D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x100509E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100509F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10050A00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10050A10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10050A20u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x18u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10050A38u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10050A48u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10050A58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10050AA0:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10050AAC; }
L_10050AA8:
  { cpu->r[0] = 0x00000000u; }
L_10050AAC:
  { cpu->r[13] = cpu->r[13] + 0x0000009Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005610C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = (cpu->r[1] >> 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[1], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[1] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10056140; }
  { cpu->r[3] = 0x0000016Cu; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10056144; }
L_10056140:
  { cpu->r[0] = 0x00000000u; }
L_10056144:
  { cpu->r[1] = 0x00000390u; }
  { cpu->r[2] = (cpu->r[0] << 16u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[3] = cpu->r[2] - 0x00000001u; }
  { rc_strh(cpu, (cpu->r[7] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1] + 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x168u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_strh(cpu, (cpu->r[7] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[7] + cpu->r[0])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000170u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x168u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_strh(cpu, (cpu->r[7] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[3] = 0x00000394u; }
  { cpu->r[9] = 0x00000400u; }
  { rc_strh(cpu, (cpu->r[7] + cpu->r[3]), cpu->r[9]); }
  { cpu->r[2] = 0x000003A8u; }
  { cpu->r[5] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[2]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = cpu->r[2] + 0x00000001u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = cpu->r[2] + 0x00000002u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[3]), (uint8_t)cpu->r[5]); }
  { cpu->r[6] = 0x000003ACu; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[6]), (uint8_t)cpu->r[5]); }
  { cpu->r[2] = cpu->r[2] + 0x00000003u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = 0x00000178u; }
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[7] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x100561F4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100561FCu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x40A00000u; }
  { cpu->r[14] = 0x10056204u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x3A0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x10056214u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[14] = 0x10056218u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[7] + 0x398u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = 0x00000176u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[6]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x398u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x39Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x3B0u), cpu->r[5]); }
  { cpu->r[4] = cpu->r[4] + 0x00000002u; }
  { cpu->r[3] = 0x00000040u; }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000170u; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100564DC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x00000730u; }
  { cpu->r[12] = 0x00000760u; }
  { cpu->r[8] = 0x00000778u; }
  { cpu->r[6] = 0x00000776u; }
  { cpu->r[4] = 0x00000777u; }
L_10056284:
  { cpu->r[3] = (cpu->r[5] << 4u) - cpu->r[5]; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x188u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[2] + 0x714u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x718u), cpu->r[0]); }
  { cpu->r[3] = 0x0000071Cu; }
  { cpu->r[9] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[2] + 0x720u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x788u), cpu->r[0]); }
  { cpu->r[3] = 0x00000724u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x728u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x72Cu), cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[14]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000074Cu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000074Du; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x754u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x758u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x00000001u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[1] = cpu->r[14] + 0x00000003u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = cpu->r[14] + 0x00000004u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x00000006u; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x00000008u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x0000000Au; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x0000000Cu; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[14] + 0x0000000Eu; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x740u), cpu->r[0]); }
  { cpu->r[3] = 0x0000075Cu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000075Eu; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[12]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x00000002u; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x00000004u; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x00000006u; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x00000008u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x744u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x748u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Cu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Du; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Eu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = cpu->r[12] + 0x0000000Fu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000772u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000773u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[8]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[6]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000774u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000775u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[6]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[0]); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[8]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000779u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000077Au; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000077Bu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000077Cu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000077Du; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x780u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x784u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x788u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x794u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x78Cu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[2] + 0x790u), cpu->r[0]); }
  { cpu->r[3] = 0x00000798u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Au; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x00000799u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Bu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Cu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Eu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Du; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x0000079Fu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = 0x000007A0u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = cpu->r[10] + 0x00000002u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  { goto L_100564D8; }
L_100564D8:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10056284; }
L_100564DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005B1B4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005B1B4u: goto L_1005B1B4;
    case 0x1005B224u: goto L_1005B224;
    case 0x1005B23Cu: goto L_1005B23C;
    case 0x1005B254u: goto L_1005B254;
    case 0x1005B278u: goto L_1005B278;
    case 0x1005B2A0u: goto L_1005B2A0;
    default: afo_native_bad_jump(cpu, 0x1005B1B4u, _entry); return;
  }
L_1005B1B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B2F0; }
  { cpu->r[0] = (cpu->r[1] << 6u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005B1F4; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[14] = 0x1005B1E0u; afo_native_dispatch(cpu, 0x1005AEC8u); }
  { cpu->r[0] = (cpu->r[0] << 19u); }
  { cpu->r[0] = (cpu->r[0] >> 19u); }
  { cpu->r[0] = cpu->r[0] - 0x00001000u; }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { goto L_1005B2E0; }
L_1005B1F4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x1005B1FCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1005B210u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1005B224u: goto L_1005B224; case 0x1005B23Cu: goto L_1005B23C; case 0x1005B254u: goto L_1005B254; case 0x1005B278u: goto L_1005B278; case 0x1005B2A0u: goto L_1005B2A0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1005B2EC; }
L_1005B224:
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x1005B22Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[14] = 0x1005B234u; afo_native_dispatch(cpu, 0x100699D4u); }
  { goto L_1005B2E0; }
L_1005B23C:
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x1005B244u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[14] = 0x1005B24Cu; afo_native_dispatch(cpu, 0x10069A30u); }
  { goto L_1005B2E0; }
L_1005B254:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 4u)); }
  { cpu->r[3] = (cpu->r[0] << 20u); }
  { cpu->r[3] = (cpu->r[3] >> 20u); }
  { cpu->r[0] = cpu->r[3] - 0x00000800u; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] - 0x00001000u; }
  { goto L_1005B2E0; }
L_1005B278:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 4u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000400u; }
  { cpu->r[3] = (cpu->r[0] << 20u); }
  { cpu->r[3] = (cpu->r[3] >> 20u); }
  { cpu->r[0] = cpu->r[3] - 0x00000800u; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] - 0x00001000u; }
  { goto L_1005B2E0; }
L_1005B2A0:
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 4u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[6] = (cpu->r[6] << 20u); }
  { cpu->r[6] = (cpu->r[6] >> 20u); }
  { cpu->r[4] = 0x00001000u - cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005B2C0u; afo_native_dispatch(cpu, 0x1005AEFCu); }
  { uint32_t _r = (cpu->r[0] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 14u)); }
  { cpu->r[0] = cpu->r[5] + 0x00000001u; }
  { cpu->r[14] = 0x1005B2D0u; afo_native_dispatch(cpu, 0x1005AEFCu); }
  { uint32_t _r = (cpu->r[6] * cpu->r[0]); cpu->r[3] = _r; }
  { cpu->r[4] = cpu->r[4] + ((uint32_t)((int32_t)cpu->r[3] >> 14u)); }
  { cpu->r[4] = cpu->r[4] - 0x00001000u; }
  { cpu->r[0] = (cpu->r[4] << 4u); }
L_1005B2E0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x1005B2E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { goto L_1005B2F0; }
L_1005B2EC:
  { cpu->r[0] = 0x00000000u; }
L_1005B2F0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005B1B4(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B1B4u); }
void fn_1005B224(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B224u); }
void fn_1005B23C(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B23Cu); }
void fn_1005B254(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B254u); }
void fn_1005B278(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B278u); }
void fn_1005B2A0(ArmCpu *cpu) { fn_1005B1B4_impl(cpu, 0x1005B2A0u); }

void fn_1005D5EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1005D5FCu; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D658(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x100D497Cu); return; }
}

void fn_1005D6A8(ArmCpu *cpu) {
  goto L_1005D6A8;
L_1005D660:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x0000023Cu; }
  { cpu->r[14] = 0x1005D674u; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D68C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005D684u; afo_native_dispatch(cpu, 0x100D583Cu); }
  { cpu->r[3] = 0x100EAED8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D68C:
  { rc_str32(cpu, (cpu->r[4] + 0x230u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x234u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005D6A0; }
L_1005D6A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005D6A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005D6A8:
  { cpu->r[0] = 0x10000088u; }
  { cpu->r[1] = 0x1000005Cu; }
  { goto L_1005D660; }
}

void fn_1005D788(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = 0x1005D790u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D798u; afo_native_dispatch(cpu, 0x1005D710u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x11Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D7D0(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x10072910u); return; }
}

void fn_1005D7D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D7E0u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[0] + 0x12Cu), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D818(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[14] = 0x1005D828u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1005D834u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005D840u; afo_native_dispatch(cpu, 0x1006CDD0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D864; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x110u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[7]); }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x110u), cpu->r[4]); }
L_1005D864:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DA8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005DA98u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1005DAA4u; afo_native_dispatch(cpu, 0x100738CCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DAF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005DB04u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DB20u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DB20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DB3Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DB3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DC4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005DC58u; afo_native_dispatch(cpu, 0x1007BA80u); }
  { cpu->r[3] = 0x100ECB88u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[1] = 0x00000000u; }
L_1005DC74:
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[2] = _wb; }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DC74; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005DC90; }
L_1005DC90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DEE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000002u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005DEFCu; afo_native_dispatch(cpu, 0x1006FFE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DF14; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DF1C; }
  { cpu->r[0] = cpu->r[6] + 0x00000008u; }
  { goto L_1005DF20; }
L_1005DF14:
  { cpu->r[0] = cpu->r[6] + 0x0000000Cu; }
  { goto L_1005DF20; }
L_1005DF1C:
  { cpu->r[0] = 0x00000000u; }
L_1005DF20:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005DF2Cu; afo_native_dispatch(cpu, 0x1006FFE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DF50; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DF60; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1005DF48u; afo_native_dispatch(cpu, 0x1006FE38u); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_1005DF60; }
L_1005DF50:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[14] = 0x1005DF5Cu; afo_native_dispatch(cpu, 0x1006FE38u); }
  { cpu->r[5] = 0x00000001u; }
L_1005DF60:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E23C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x1005E24Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E2AC; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005E28C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x1005E28Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E28Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005E28C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1005E2A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E2A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E2ACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005E2AC:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xE0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E2C0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E66C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1005E678u; afo_native_dispatch(cpu, 0x100641F4u); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E9D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x1005E9E4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005EA40; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005EA00u; afo_native_dispatch(cpu, 0x1005E848u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005EA40; }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x1005EA10u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EA18u; afo_native_dispatch(cpu, 0x1005EB04u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005EA48; }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EA40u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EA40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005EA40:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005EA50; }
L_1005EA48:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[4]); }
L_1005EA50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EB94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[14] = 0x1005EBACu; afo_native_dispatch(cpu, 0x1007CAA8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EC3C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_10088CC8; }
L_10088CC8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[0] = ~(0x00000002u); }
  if (rc_cond(cpu->cpsr, 8u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10088CD4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[0] + 0x000004A0u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[0] + 0x000004A0u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0xA0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005EC74_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005EC74u: goto L_1005EC74;
    case 0x1008970Cu: goto L_1008970C;
    case 0x10089720u: goto L_10089720;
    case 0x10089728u: goto L_10089728;
    case 0x10089730u: goto L_10089730;
    case 0x10089738u: goto L_10089738;
    case 0x10089740u: goto L_10089740;
    case 0x10089748u: goto L_10089748;
    case 0x10089750u: goto L_10089750;
    case 0x10089758u: goto L_10089758;
    case 0x10089760u: goto L_10089760;
    case 0x10089768u: goto L_10089768;
    case 0x10089770u: goto L_10089770;
    case 0x10089778u: goto L_10089778;
    case 0x10089794u: goto L_10089794;
    case 0x100897A0u: goto L_100897A0;
    default: afo_native_bad_jump(cpu, 0x1005EC74u, _entry); return;
  }
L_1005EC74:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100896B4; }
L_100896B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100896C8u + (cpu->r[1] << 2u))) & ~3u; switch (_sw) { case 0x1008970Cu: goto L_1008970C; case 0x10089720u: goto L_10089720; case 0x10089728u: goto L_10089728; case 0x10089730u: goto L_10089730; case 0x10089738u: goto L_10089738; case 0x10089740u: goto L_10089740; case 0x10089748u: goto L_10089748; case 0x10089750u: goto L_10089750; case 0x10089758u: goto L_10089758; case 0x10089760u: goto L_10089760; case 0x10089768u: goto L_10089768; case 0x10089770u: goto L_10089770; case 0x10089778u: goto L_10089778; case 0x10089794u: goto L_10089794; case 0x100897A0u: goto L_100897A0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100897A0; }
L_1008970C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4C4u)); }
L_10089710:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10089720u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10089720:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4C8u)); }
  { goto L_10089710; }
L_10089728:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4CCu)); }
  { goto L_10089710; }
L_10089730:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4E0u)); }
  { goto L_10089710; }
L_10089738:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4D0u)); }
  { goto L_10089710; }
L_10089740:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4ECu)); }
  { goto L_10089710; }
L_10089748:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4E8u)); }
  { goto L_10089710; }
L_10089750:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4E4u)); }
  { goto L_10089710; }
L_10089758:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4D4u)); }
  { goto L_10089710; }
L_10089760:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4D8u)); }
  { goto L_10089710; }
L_10089768:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4DCu)); }
  { goto L_10089710; }
L_10089770:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4F0u)); }
  { goto L_10089710; }
L_10089778:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x4F4u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 14u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[1] >> 31u)); }
  { goto L_10089710; }
L_10089794:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x738u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { goto L_10089710; }
L_100897A0:
  { cpu->r[0] = ~(0x00000002u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005EC74(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x1005EC74u); }
void fn_1008970C(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x1008970Cu); }
void fn_10089720(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089720u); }
void fn_10089728(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089728u); }
void fn_10089730(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089730u); }
void fn_10089738(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089738u); }
void fn_10089740(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089740u); }
void fn_10089748(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089748u); }
void fn_10089750(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089750u); }
void fn_10089758(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089758u); }
void fn_10089760(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089760u); }
void fn_10089768(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089768u); }
void fn_10089770(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089770u); }
void fn_10089778(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089778u); }
void fn_10089794(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x10089794u); }
void fn_100897A0(ArmCpu *cpu) { fn_1005EC74_impl(cpu, 0x100897A0u); }

void fn_1005ECFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); }
  { cpu->r[8] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[14] = 0x1005ED40u; afo_native_dispatch(cpu, 0x1008A9B0u); }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EE2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1005EE44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EE44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EEC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005EECCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EEE8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EEE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F04C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F058u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F074u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F074u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F13C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005F144u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F154u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1005F164u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F164u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F294(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F2A0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F2BCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F2BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F444(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F450u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005F468; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005F47C; }
L_1005F468:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x1005F47Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F47Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005F47C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F634(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F640u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F65Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F65Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F854(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F860u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F87Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F87Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FB58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1005FB6Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005FB94; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xF8u)); }
  { cpu->r[14] = 0x1005FB94u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FB94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005FB94:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10060C8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); cpu->r[13] = _b - 8u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10060CA0u; afo_native_dispatch(cpu, 0x10060D68u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10060CCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x10060CE0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060D38; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10060CFCu; afo_native_dispatch(cpu, 0x10060D68u); }
  { cpu->r[5] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10060D0Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10060D14u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060D38; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10060D30u; afo_native_dispatch(cpu, 0x10060D68u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10060D3C; }
L_10060D38:
  { cpu->r[0] = 0x00000000u; }
L_10060D3C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100614D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[4]; }
  { cpu->r[14] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006156C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006156C; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006156C; }
L_10061514:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[2] = cpu->r[2] - 0x00000020u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = cpu->r[1] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[1] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061560; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = cpu->r[4]; }
L_10061560:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061514; }
L_1006156C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100617D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061818; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061804; }
L_100617F4:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { uint32_t _a = (cpu->r[1] + 0x1u); uint32_t _wb = (cpu->r[1] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[1] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100617F4; }
L_10061804:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[14] = 0x10061810u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061820; }
L_10061818:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10061860; }
L_10061820:
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061850; }
L_10061834:
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[12]), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { uint32_t _a = (cpu->r[1] + 0x1u); uint32_t _wb = (cpu->r[1] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[1] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061834; }
L_10061850:
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { cpu->r[5] = 0x00000000u; }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[12]), cpu->r[5]); }
  { cpu->r[0] = cpu->r[12]; }
L_10061860:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006204C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[0] = 0x0000011Cu; }
  { cpu->r[14] = 0x10062058u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[6] = cpu->r[0] + 0x0000002Cu; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[0] + 0x00000054u; }
  { cpu->r[14] = ~(0x00000000u); }
  { cpu->r[4] = cpu->r[0] + 0x000000F4u; }
L_10062070:
  { cpu->r[2] = (cpu->r[1] << 2u); }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[2]), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[2]), cpu->r[14]); }
  { cpu->r[3] = cpu->r[0] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[2]), cpu->r[14]); }
  { cpu->r[3] = cpu->r[0] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[2]), cpu->r[12]); }
  { cpu->r[3] = cpu->r[0] + 0x000000CCu; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[2]), cpu->r[12]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10062070; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100621AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100621B8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xE4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100621C4u; afo_native_dispatch(cpu, 0x10062924u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062270(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x100E8820u; }
  { cpu->r[14] = 0x10062280u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x1006228Cu; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000049u; }
  { cpu->r[14] = 0x10062298u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8854u; }
  { cpu->r[14] = 0x100622A4u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x100622B0u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000044u; }
  { cpu->r[14] = 0x100622BCu; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8868u; }
  { cpu->r[14] = 0x100622C8u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x100622D4u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000046u; }
  { cpu->r[14] = 0x100622E0u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E887Cu; }
  { cpu->r[14] = 0x100622ECu; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x100622F8u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000045u; }
  { cpu->r[14] = 0x10062304u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8894u; }
  { cpu->r[14] = 0x10062310u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x1006231Cu; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000057u; }
  { cpu->r[14] = 0x10062328u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E88A0u; }
  { cpu->r[14] = 0x10062334u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000005Bu; }
  { cpu->r[14] = 0x10062340u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000021u; }
  { cpu->r[14] = 0x1006234Cu; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E88ACu; }
  { cpu->r[14] = 0x10062358u; afo_native_dispatch(cpu, 0x10063660u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000000Du; }
  { cpu->r[14] = 0x10062364u; afo_native_dispatch(cpu, 0x10063A90u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x10062370u; afo_native_dispatch(cpu, 0x10063A90u); }
  { goto L_10062390; }
L_10062390:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062D94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000218u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062DC0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062DC0; }
  { cpu->r[0] = cpu->r[0] + 0x00000002u; }
  { cpu->r[14] = 0x10062DBCu; afo_native_dispatch(cpu, 0x10061628u); }
  { goto L_10062DC4; }
L_10062DC0:
  { cpu->r[14] = 0x10062DC4u; afo_native_dispatch(cpu, 0x1008C028u); }
L_10062DC4:
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062E48; }
  { cpu->r[14] = 0x10062DD8u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x0000020Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062DECu; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062DF8u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10062E0Cu; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10062E18u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10062E28u; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10062E34u; afo_native_dispatch(cpu, 0x100D5C8Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062E44u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
L_10062E48:
  { cpu->r[13] = cpu->r[13] + 0x00000218u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100632A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x100632B4u; afo_native_dispatch(cpu, 0x100D530Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100632D4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100632D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100633A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100633D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100633D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063574(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10063590u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063590u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = 0x00000001u; }
  { rc_strh(cpu, (cpu->r[13] + 0x2u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[13] + 0x00000002u; }
L_100635A4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100635C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100635C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100635A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100635FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100635FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5] + 0x00000001u; }
  { cpu->r[14] = 0x10063604u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[4] = cpu->r[13] + 0x00000002u; }
L_10063610:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063630u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063630u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063610; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006464C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[13]; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[14] = 0x10064670u; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
L_10064680:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1006468Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1006469Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100646ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100646EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_10064720; }
L_100646EC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006471C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_10064720; }
L_1006471C:
  { cpu->r[8] = 0x00000010u; }
L_10064720:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10064680; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064738u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x1006473Cu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10064748u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10064758u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10064768u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064778u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x1006477Cu; afo_native_dispatch(cpu, 0x100698E0u); }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100659B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100659CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100659DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100659ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100659FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = 0x00020000u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065A0Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[10] = 0x00010000u; }
  { cpu->r[6] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065A24u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065A34u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065A44u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[6]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10065A54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10065A64u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065A74u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10065A84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10065A94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065AA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10065AB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10065AC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065AD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065AECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065AFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065B0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[6]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10065B1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x10065B2Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065B3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10065B54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10065B64u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065B74u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10065B80u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x10065B90u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065BA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x24u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065BB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10065BC4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065BD4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x28u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x3Cu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066E90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000070u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = 0x00000003u; }
L_10066EA0:
  { cpu->r[3] = 0x00000003u; }
L_10066EA4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066EA4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066EA0; }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066ECCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10066F98u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10066FA8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x10066FB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10066FD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x10066FE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10066FF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10067008u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10067018u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10067028u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000070u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10068438(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = 0x00000002u; }
L_10068448:
  { cpu->r[3] = 0x00000002u; }
L_1006844C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006844C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068448; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10068474u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10068CF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000054u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = 0x00000002u; }
L_10068D54:
  { cpu->r[3] = 0x00000002u; }
L_10068D58:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068D58; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068D54; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10068D80u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = cpu->r[4]; }
  { cpu->r[14] = cpu->r[13]; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100695AC(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[2]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[12]); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[12]); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[12]); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 16u); }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 3u, 2u, 0u, 1u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A69C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x1006A6D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A6D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006A6F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A6F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006A7A8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006A7A8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1006A720u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006A854; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1006A750u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A750u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000400u; }
  { cpu->r[14] = 0x1006A758u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006A778; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006A7B0; }
L_1006A778:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A784u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A790u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A79Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A7A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1006A7A8:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1006A858; }
L_1006A7B0:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[14] = 0x00000002u; }
L_1006A7C0:
  { cpu->r[3] = cpu->r[0] + (cpu->r[0] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[5])); }
  { cpu->r[3] = (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 16u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[14])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] + 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[0] << 2u)), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006A7C0; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006A830; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
L_1006A818:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[0])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[3] << 2u))); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[0] << 2u)), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006A818; }
L_1006A830:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A83Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A848u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006A854u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1006A854:
  { cpu->r[0] = cpu->r[7]; }
L_1006A858:
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006BC38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BC54u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006BC9C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BC90u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006BC9Cu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006BC9C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C124(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C140u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C194; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C188u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C194u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C194:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C720(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x1006C740u; afo_native_dispatch(cpu, 0x1006B46Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C770; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1006C768u; afo_native_dispatch(cpu, 0x10095520u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006C770u; afo_native_dispatch(cpu, 0x1006B4C8u); }
L_1006C770:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CBD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CD84; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CCF4; }
  { cpu->r[1] = 0x100E8D14u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[2] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 2u))); }
  { cpu->r[0] = cpu->r[4] + 0x00000010u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[5]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[14] = 0x1006CC20u; afo_native_dispatch(cpu, 0x1006AC04u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CCE8; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[4] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CCE8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x1006CC48u; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[10] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x1006CC60u; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[8] = (cpu->r[0] >> 16u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[7]; }
  { cpu->r[14] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1006CCE8; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[7] = cpu->r[3]; }
L_1006CC8C:
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1006CCCC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
L_1006CCA0:
  { cpu->r[1] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[5]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_strh(cpu, (cpu->r[1] + cpu->r[5]), cpu->r[8]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1006CCA0; }
L_1006CCCC:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[9] - cpu->r[3]; }
  { cpu->r[14] = cpu->r[14] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1006CC8C; }
L_1006CCE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { goto L_1006CD84; }
L_1006CCF4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7] - 0x00000001u; }
  { cpu->r[14] = 0x1006CD00u; afo_native_dispatch(cpu, 0x10096A18u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CD30; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[4] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CD24; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006CD20u; afo_native_dispatch(cpu, 0x1006D268u); }
  { goto L_1006CD74; }
L_1006CD24:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006CD2Cu; afo_native_dispatch(cpu, 0x1006D348u); }
  { goto L_1006CD74; }
L_1006CD30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CD54; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[4] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CD74; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006CD50u; afo_native_dispatch(cpu, 0x1006D5ACu); }
  { goto L_1006CD74; }
L_1006CD54:
  { cpu->r[9] = arm_r8(cpu, (cpu->r[4] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CD6C; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006CD68u; afo_native_dispatch(cpu, 0x1006CF74u); }
  { goto L_1006CD74; }
L_1006CD6C:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006CD74u; afo_native_dispatch(cpu, 0x1006D054u); }
L_1006CD74:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7] - 0x00000001u; }
  { cpu->r[14] = 0x1006CD80u; afo_native_dispatch(cpu, 0x10096A7Cu); }
  { cpu->r[0] = 0x00000001u; }
L_1006CD84:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E4C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000028u; }
  { cpu->r[14] = 0x1006E4D8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E514; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006E4F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E4F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[0]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
L_1006E514:
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E540; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000028u; }
  { cpu->r[14] = 0x1006E530u; afo_native_dispatch(cpu, 0x10070BB4u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x1006E53Cu; afo_native_dispatch(cpu, 0x10070BC4u); }
  { cpu->r[0] = 0x00000001u; }
L_1006E540:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EBB0(ArmCpu *cpu) {
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = (cpu->r[1] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EBF0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EC08(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EC80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x1006EC90u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EDD8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EE14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1006EE1Cu; afo_native_dispatch(cpu, 0x1006EDE8u); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EFB8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F644(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1006F65Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F65Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FA24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006FA30u; afo_native_dispatch(cpu, 0x1006FA14u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006FA40u; afo_native_dispatch(cpu, 0x10097F00u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FD20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FD54; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FD54; }
  { cpu->r[1] = 0x000003E9u; }
  { cpu->r[14] = 0x1006FD4Cu; afo_native_dispatch(cpu, 0x1006FFF0u); }
  { goto L_1006FD94; }
L_1006FD54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006FD7C; }
  { cpu->r[1] = 0x000003EAu; }
  { cpu->r[14] = 0x1006FD74u; afo_native_dispatch(cpu, 0x1006FFF0u); }
  { goto L_1006FD94; }
L_1006FD7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 2u))); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[3] << 2u)), cpu->r[2]); }
L_1006FD94:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100703D4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100703D4u: goto L_100703D4;
    case 0x100703FCu: goto L_100703FC;
    case 0x10070408u: goto L_10070408;
    case 0x10070414u: goto L_10070414;
    default: afo_native_bad_jump(cpu, 0x100703D4u, _entry); return;
  }
L_100703D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000003u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100703E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000005u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = ~(0x00000005u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100703FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100703FC:
  { cpu->r[3] = ~(0x00000001u); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070408u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10070408:
  { cpu->r[3] = ~(0x00000003u); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070414u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10070414:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100703D4(ArmCpu *cpu) { fn_100703D4_impl(cpu, 0x100703D4u); }
void fn_100703FC(ArmCpu *cpu) { fn_100703D4_impl(cpu, 0x100703FCu); }
void fn_10070408(ArmCpu *cpu) { fn_100703D4_impl(cpu, 0x10070408u); }
void fn_10070414(ArmCpu *cpu) { fn_100703D4_impl(cpu, 0x10070414u); }

static void fn_100707BC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100707BCu: goto L_100707BC;
    case 0x100707C4u: goto L_100707C4;
    case 0x100707CCu: goto L_100707CC;
    default: afo_native_bad_jump(cpu, 0x100707BCu, _entry); return;
  }
L_100707BC:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100707C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100707C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100707CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100707CC:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100707BC(ArmCpu *cpu) { fn_100707BC_impl(cpu, 0x100707BCu); }
void fn_100707C4(ArmCpu *cpu) { fn_100707BC_impl(cpu, 0x100707C4u); }
void fn_100707CC(ArmCpu *cpu) { fn_100707BC_impl(cpu, 0x100707CCu); }

void fn_1007086C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100708A0(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070A5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x10070A74u; afo_native_dispatch(cpu, 0x10099818u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10070A80u; afo_native_dispatch(cpu, 0x10099820u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070BC4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070C04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10070C10u; afo_native_dispatch(cpu, 0x100998A4u); }
  { cpu->r[3] = 0x100EBFC0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10070C2C; }
L_10070C2C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070E80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000200u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10070ECC; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10070EA0u; afo_native_dispatch(cpu, 0x1009A25Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070ECC; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070EC4; }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10070EC0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
L_10070EC4:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10070ED0; }
L_10070ECC:
  { cpu->r[0] = 0x00000000u; }
L_10070ED0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100711B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { cpu->r[7] = rc_ldrh(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100711D8u; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x10071204u; afo_native_dispatch(cpu, 0x1009AE6Cu); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071698(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAB5Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[14] = 0x100716B0u; afo_native_dispatch(cpu, 0x1005F07Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100716BCu; afo_native_dispatch(cpu, 0x1009AE00u); }
  { goto L_100716C4; }
L_100716C4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071B5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = 0x100E8A98u; }
  { cpu->r[14] = 0x10071B74u; afo_native_dispatch(cpu, 0x10071A94u); }
L_10071B74:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071BAC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x10071B8Cu; afo_native_dispatch(cpu, 0x10071AB0u); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + 0xDu)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[0] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x100E8AD0u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10071BACu; afo_native_dispatch(cpu, 0x10071A94u); }
L_10071BAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { uint32_t _a = (cpu->r[4] + (cpu->r[3] << 2u)); uint32_t _wb = (cpu->r[4] + (cpu->r[3] << 2u)); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[3] = _v; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071B74; }
  { cpu->r[0] = 0x100E8B0Cu; }
  { cpu->r[14] = 0x10071BC8u; afo_native_dispatch(cpu, 0x10071A94u); }
  { goto L_10071BD8; }
L_10071BD8:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100729A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100729ACu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] + 0x00000008u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[2] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072D04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10072D30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10072D30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10072D50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10072D50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100732E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x100732ECu; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073304u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073304u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100733F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10073418u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10073434u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10073450u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_strh(cpu, (cpu->r[13] + 0x2u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[14] = cpu->r[13] + 0x00000002u; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100734D4; }
  { cpu->r[7] = 0x00000002u; }
L_10073484:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[14]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[7]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_strh(cpu, (cpu->r[13] + 0x2u), cpu->r[3]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073484; }
L_100734D4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000002u; }
  { cpu->r[0] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100734ECu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[2]); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007489C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100748C8; }
  { cpu->r[14] = 0x100748C4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { goto L_100748E0; }
L_100748C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[3] & 0x00000001u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 1u); }
  { cpu->r[14] = 0x100748D8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100748E0u; afo_native_dispatch(cpu, 0x100D47ECu); }
L_100748E0:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x3F8147AEu; }
  { cpu->r[14] = 0x100748F0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x100748F4u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x10074900u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074918; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { goto L_100749A0; }
L_10074918:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1007492Cu; afo_native_dispatch(cpu, 0x100D5C4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10074988; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[14] = 0x10074940u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074974; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10074960u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10074974u; afo_native_dispatch(cpu, 0x100D476Cu); }
L_10074974:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100749A0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10074984u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_100749A0; }
L_10074988:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10074994u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
L_100749A0:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076700(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x10076744u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076744u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100767B4; }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[14] = 0x10076764u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10076770u; afo_native_dispatch(cpu, 0x1007508Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100767B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007679C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { goto L_100767B4; }
L_1007679C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100767A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100767B4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_100767B4:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100796C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x100796E0u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + 0x00000034u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[14] = 0x100796F8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007976C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007976C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007972Cu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10079738u; afo_native_dispatch(cpu, 0x10076DECu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x10079740u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2] + cpu->r[3]); cpu->r[2] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[2]); }
  { goto L_10079780; }
L_1007976C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10079780u; afo_native_dispatch(cpu, 0x10076C44u); }
L_10079780:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x10079788u; afo_native_dispatch(cpu, 0x1006D900u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A25C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A2AC; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A2AC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A284u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { goto L_1007A298; }
L_1007A288:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1007A294u; afo_native_dispatch(cpu, 0x100768B8u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1007A298:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007A288; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A2ACu; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007A2AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A588(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A65C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A65C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A5B4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[6] = cpu->r[4]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A64C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007A64C; }
  { cpu->r[8] = 0x00000018u; }
L_1007A5D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = (cpu->r[4] << 6u); }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[8])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A63C; }
  { cpu->r[2] = 0x0000002Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A63C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[8])); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007A638u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007A638u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = 0x00000001u; }
L_1007A63C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007A5D8; }
L_1007A64C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A654u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_1007A660; }
L_1007A65C:
  { cpu->r[0] = 0x00000000u; }
L_1007A660:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007ADC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AE44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AE44; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007ADF4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AE00u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AE3C; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007AE20; }
  { cpu->r[3] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[3]; }
L_1007AE20:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AE2Cu; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { rc_str32(cpu, (cpu->r[3] + 0x20u), cpu->r[6]); }
  { cpu->r[5] = 0x00000001u; }
L_1007AE3C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AE44u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007AE44:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B8C4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC7C8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BCB4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BD10(ArmCpu *cpu) {
  { cpu->r[3] = 0x0014E790u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BD5C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BD8C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007C45C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED6DCu; }
  { rc_str32(cpu, (cpu->r[5] + 0x73Cu), cpu->r[3]); }
  { cpu->r[14] = 0x1007C474u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C4A8; }
L_1007C480:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1007C48Cu; afo_native_dispatch(cpu, 0x1008BDF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1007C498u; afo_native_dispatch(cpu, 0x1006D858u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007C4A0u; afo_native_dispatch(cpu, 0x1006D860u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C480; }
L_1007C4A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4B4u; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4C0u; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4CCu; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4D8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4E4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4F0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C4FCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C508u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[5] + 0x00000044u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1007C514u; afo_native_dispatch(cpu, 0x100D8180u); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C52C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1007C524u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1007C52C; }
L_1007C52C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007D1A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[0] = (cpu->r[0] << 3u) - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[0] << 3u)), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x730u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x734u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 3u); }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x34u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[2]); }
  { cpu->r[0] = 0x00000003u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4F4u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[0] + cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[3] = cpu->r[3] - 0x80000001u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007D38C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[5] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1007D270u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007D2B4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1007D2B0; }
L_1007D284:
  { cpu->r[3] = 0x00000002u; }
L_1007D288:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007D288; }
  { cpu->r[3] = 0x00000002u; }
L_1007D298:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007D298; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007D284; }
L_1007D2B0:
  { cpu->r[6] = cpu->r[0]; }
L_1007D2B4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1007D2CCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007D2D8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007D2F0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007D308u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007D320u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007D338u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007D34Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007D358u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007D364u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007D370u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x80u), cpu->r[3]); }
L_1007D38C:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008143C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[0] = cpu->r[2] + (cpu->r[2] << 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x714u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x718u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x70Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x710u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[14] + (cpu->r[0] << 2u); }
  { cpu->r[1] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[12] + 0x000005F0u; }
  { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[14] = 0x10081498u; afo_native_dispatch(cpu, 0x1009CFC4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10081510(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[12] = cpu->r[2] + (cpu->r[2] << 1u); }
  { cpu->r[1] = cpu->r[0] + 0x000005F0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x714u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x718u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] >> 31u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x70Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x710u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[14] + (cpu->r[12] << 2u); }
  { cpu->r[1] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10081574u; afo_native_dispatch(cpu, 0x1009D780u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100818B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[8] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[6] = cpu->r[9]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[6] + cpu->r[3]); cpu->r[6] = _r; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[2]; }
  { goto L_10081B58; }
L_100818F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8] + 0x000005F0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[2] = cpu->r[13] + 0x00000018u; }
  { cpu->r[14] = 0x1008191Cu; afo_native_dispatch(cpu, 0x100695ACu); }
  { cpu->r[3] = (cpu->r[4] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[5] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[14] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x18u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[14] + 0x1Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[14] + 0x20u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[14] + 0x24u), cpu->r[3]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[14] + 0x28u), cpu->r[9]); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[14] + 0x28u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100819DC; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000080u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_100819DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10081A08; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000010u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081A08:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081A30; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000020u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081A30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10081A54; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081A54:
  { cpu->r[2] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081A7C; }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000008u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081A7C:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[7]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10081B34; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0xFFFF0218u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0xFFFF0000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = 0x0000FDE8u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[1]); }
L_10081B34:
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[7] + (cpu->r[3] << 2u); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x2Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
L_10081B58:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[9], 1u); }
  { goto L_10081B70; }
L_10081B70:
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100818F0; }
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10088AF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10088B1Cu; afo_native_dispatch(cpu, 0x1007D060u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10088B24u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088BA4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088B6C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10088B44; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088B50; }
  { goto L_10088C24; }
L_10088B44:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088B88; }
  { goto L_10088C24; }
L_10088B50:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10088B68u; afo_native_dispatch(cpu, 0x1007FAA4u); }
  { goto L_10088C28; }
L_10088B6C:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10088B84u; afo_native_dispatch(cpu, 0x100800ECu); }
  { goto L_10088C28; }
L_10088B88:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10088BA0u; afo_native_dispatch(cpu, 0x10080760u); }
  { goto L_10088C28; }
L_10088BA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10088BB4u; afo_native_dispatch(cpu, 0x1007CAB0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10088C24; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10088BD0; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088C00; }
  { goto L_10088C24; }
L_10088BD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10088BFCu; afo_native_dispatch(cpu, 0x10081D84u); }
  { goto L_10088C28; }
L_10088C00:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10088C20u; afo_native_dispatch(cpu, 0x100883FCu); }
  { goto L_10088C28; }
L_10088C24:
  { cpu->r[0] = ~(0x00000002u); }
L_10088C28:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008B734(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000120u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x140u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x144u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x150u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x154u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008B8EC; }
  { cpu->r[9] = cpu->r[13] + 0x000000E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[0] + 0x000004F0u; }
  { cpu->r[9] = cpu->r[9] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { cpu->r[9] = cpu->r[0] + 0x00000530u; }
  { cpu->r[9] = cpu->r[9] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[2] = 0x00000003u; }
L_1008B7B0:
  { cpu->r[3] = 0x00000003u; }
L_1008B7B4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B7B4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B7B0; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_1008B7D4:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_1008B7E8:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x1008B810u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x1008B820u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x1008B830u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x1008B840u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B7E8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B7D4; }
  { cpu->r[0] = cpu->r[13] + 0x000000E0u; }
  { cpu->r[2] = 0x00000003u; }
L_1008B870:
  { cpu->r[3] = 0x00000003u; }
L_1008B874:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B874; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B870; }
  { cpu->r[1] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1008B898u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = cpu->r[9] + 0x00000670u; }
  { cpu->r[14] = cpu->r[14] + 0x00000008u; }
  { cpu->r[12] = cpu->r[13] + 0x000000E0u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[9] + 0x00000670u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x1008B8D4u; afo_native_dispatch(cpu, 0x10066E90u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[9] + 0x6A8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[9] + 0x6ACu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[9] + 0x6B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x8Cu)); }
  { rc_str32(cpu, (cpu->r[9] + 0xA8u), cpu->r[3]); }
L_1008B8EC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[9] + 0x00000670u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[2] = 0x00000003u; }
L_1008B8FC:
  { cpu->r[3] = 0x00000003u; }
L_1008B900:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B900; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B8FC; }
  { cpu->r[0] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1008B924u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x158u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BA50; }
  { cpu->r[9] = cpu->r[13] + 0x000000A0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
  { cpu->r[2] = 0x00000003u; }
L_1008B940:
  { cpu->r[3] = 0x00000003u; }
L_1008B944:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B944; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B940; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_1008B964:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_1008B978:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x158u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x1008B9A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x1008B9B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x1008B9C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x1008B9D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B978; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B964; }
  { cpu->r[0] = cpu->r[13] + 0x000000E0u; }
  { cpu->r[2] = 0x00000003u; }
L_1008BA00:
  { cpu->r[3] = 0x00000003u; }
L_1008BA04:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BA04; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BA00; }
  { cpu->r[1] = cpu->r[13] + 0x00000060u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1008BA28u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[12] = cpu->r[13] + 0x000000E0u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_1008BA50:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[13] + 0x000000A0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x15Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x1008BAA4u; afo_native_dispatch(cpu, 0x1008AA3Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000120u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D404(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x64u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D428(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000006Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[14] = 0x1008D43Cu; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[0] = cpu->r[0] + 0x00000020u; }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1008D458u; afo_native_dispatch(cpu, 0x100D51BCu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D5C8; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1008D468u; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D480; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1008D47Cu; afo_native_dispatch(cpu, 0x100D4F8Cu); }
  { cpu->r[7] = cpu->r[0]; }
L_1008D480:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008D488u; afo_native_dispatch(cpu, 0x100D487Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1008D49Cu; afo_native_dispatch(cpu, 0x100D51CCu); }
  { cpu->r[14] = 0x1008D4A0u; afo_native_dispatch(cpu, 0x100D4F9Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D4A8u; afo_native_dispatch(cpu, 0x100D5D8Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D4B8u; afo_native_dispatch(cpu, 0x100D5D9Cu); }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008D578; }
L_1008D4C4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D4D0u; afo_native_dispatch(cpu, 0x100D4DCCu); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1008D4E0u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D4F8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008D4F4u; afo_native_dispatch(cpu, 0x100D5DACu); }
  { cpu->r[14] = 0x1008D4F8u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_1008D4F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D56C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D50Cu; afo_native_dispatch(cpu, 0x100D5DBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D56C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D51Cu; afo_native_dispatch(cpu, 0x100D5DCCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D56C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D52Cu; afo_native_dispatch(cpu, 0x100D5DDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D56C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D53Cu; afo_native_dispatch(cpu, 0x100D5DECu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[10] + 0x000000C4u; }
  { cpu->r[14] = 0x1008D54Cu; afo_native_dispatch(cpu, 0x100D4FACu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D56C; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008D560u; afo_native_dispatch(cpu, 0x100D5DFCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1008D56Cu; afo_native_dispatch(cpu, 0x100D5E0Cu); }
L_1008D56C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008D4C4; }
L_1008D578:
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[5] = 0x0000C350u; }
  { cpu->r[6] = 0x004C4B3Fu; }
L_1008D588:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D590u; afo_native_dispatch(cpu, 0x100D49ACu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1008D5A0u; afo_native_dispatch(cpu, 0x100D5C5Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008D5B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008D588; }
L_1008D5B4:
  { cpu->r[0] = 0x00000002u; }
  { cpu->r[14] = 0x1008D5BCu; afo_native_dispatch(cpu, 0x100D4FBCu); }
  { goto L_1008D5C8; }
L_1008D5C8:
  { cpu->r[13] = cpu->r[13] + 0x0000006Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E3D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[14] = 0x1008E3E8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { cpu->r[0] = 0x00000000u; }
L_1008E3F0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[0], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[14] = _o2; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[0], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[1] = _o2; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[0] << 2u))); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[2] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = cpu->r[2] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000001Du, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008E3F0; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E73C(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] >> 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E818(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x000003E0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 17u); }
  { cpu->r[3] = cpu->r[0] & 0x00000200u; }
  { cpu->r[3] = (cpu->r[3] << 12u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E89C(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0]; }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E8E0; }
  { cpu->r[0] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[2] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 3u); }
  { cpu->r[3] = cpu->r[2] & 0x000003E0u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[2] & 0x00000380u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[2] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 9u); }
  { cpu->r[3] = cpu->r[2] & 0x00007000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 4u); }
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008E8E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008E8E0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EAB8(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x03E00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 15u); }
  { cpu->r[3] = cpu->r[0] & 0x02000000u; }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EBD0(ArmCpu *cpu) {
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008EC10; }
  { cpu->r[0] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[2] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 3u); }
  { cpu->r[3] = cpu->r[2] & 0x03E00000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 10u); }
  { cpu->r[3] = cpu->r[2] & 0x03800000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 15u); }
  { cpu->r[3] = cpu->r[2] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 9u); }
  { cpu->r[3] = cpu->r[2] & 0x00007000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 4u); }
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008EC10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008EC10:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EF3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { uint32_t _r = cpu->r[4] & 0xFF000000u; cpu->r[8] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008EFC4; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008EFC4; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[8] >> 24u); }
  { cpu->r[14] = 0x1008EF6Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EF8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EF9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EFACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[8] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_1008EFC4:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F2EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F330; }
L_1008F308:
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[6])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F320u; afo_native_dispatch(cpu, 0x1008E670u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F308; }
L_1008F330:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F598(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F5DC; }
L_1008F5B4:
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[6])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F5CCu; afo_native_dispatch(cpu, 0x1008E780u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F5B4; }
L_1008F5DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F8C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F8F4; }
L_1008F8DC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F8E4u; afo_native_dispatch(cpu, 0x1008E914u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F8DC; }
L_1008F8F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FB54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FB8C; }
L_1008FB70:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FB78u; afo_native_dispatch(cpu, 0x1008EA7Cu); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FB70; }
L_1008FB8C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FDB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FE28; }
L_1008FDD0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[14] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FE14; }
  { cpu->r[2] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[12] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[12] & 0x03E00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 10u); }
  { cpu->r[2] = cpu->r[12] & 0x03800000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 15u); }
  { cpu->r[2] = cpu->r[12] & 0x00007C00u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 9u); }
  { cpu->r[2] = cpu->r[12] & 0x00007000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 4u); }
  { cpu->r[3] = cpu->r[3] | 0xFF000000u; }
  { goto L_1008FE18; }
L_1008FE14:
  { cpu->r[3] = 0x00000000u; }
L_1008FE18:
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[14] << 2u)), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FDD0; }
L_1008FE28:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009030C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090384; }
L_10090328:
  { cpu->r[3] = (cpu->r[14] << 1u); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[4])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10090370; }
  { cpu->r[2] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[12] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 5u); }
  { cpu->r[2] = cpu->r[12] & 0x00000700u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[2] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[12] & 0x0000E000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[3] | 0xFF000000u; }
  { goto L_10090374; }
L_10090370:
  { cpu->r[3] = 0x00000000u; }
L_10090374:
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[14] << 2u)), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090328; }
L_10090384:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100915B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x0000003Cu; }
  { cpu->r[14] = 0x100915D0u; afo_native_dispatch(cpu, 0x100642BCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x100915DCu; afo_native_dispatch(cpu, 0x10072A70u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009164C; }
  { cpu->r[14] = 0x100915F4u; afo_native_dispatch(cpu, 0x100642BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091604; }
  { cpu->r[14] = 0x10091600u; afo_native_dispatch(cpu, 0x100642C0u); }
  { goto L_1009164C; }
L_10091604:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091644; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[2] + 0x000003FCu; }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8E48u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 10u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[3] >> 10u)); }
  { cpu->r[14] = 0x10091638u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10091648; }
L_10091644:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
L_10091648:
  { cpu->r[14] = 0x1009164Cu; afo_native_dispatch(cpu, 0x100642DCu); }
L_1009164C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10091654u; afo_native_dispatch(cpu, 0x1009EFF0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[1] = cpu->r[5] + 0x00000040u; }
  { cpu->r[14] = 0x1009166Cu; afo_native_dispatch(cpu, 0x1008E460u); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[14] = 0x10091674u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10091680u; afo_native_dispatch(cpu, 0x10091A98u); }
  { cpu->r[0] = 0x00000044u; }
  { cpu->r[14] = 0x10091688u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10091694u; afo_native_dispatch(cpu, 0x10091B14u); }
  { cpu->r[0] = 0x00000050u; }
  { cpu->r[14] = 0x1009169Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100916B4; }
  { cpu->r[3] = 0x00000013u; }
L_100916A8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100916A8; }
L_100916B4:
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000050u; }
  { cpu->r[14] = 0x100916C0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100916D8; }
  { cpu->r[3] = 0x00000013u; }
L_100916CC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100916CC; }
L_100916D8:
  { rc_str32(cpu, (cpu->r[5] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100916E4u; afo_native_dispatch(cpu, 0x10091BE8u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x12Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x130u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x70u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x78u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x7Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xC8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xE8u), cpu->r[3]); }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10091724u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009172Cu; afo_native_dispatch(cpu, 0x100737E4u); }
  { rc_str32(cpu, (cpu->r[5] + 0xECu), cpu->r[0]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xF0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x104u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x108u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xF4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xE0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x58u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x110u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x114u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x134u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xF8u), cpu->r[4]); }
  { cpu->r[14] = 0x10091778u; afo_native_dispatch(cpu, 0x100716FCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x118u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x11Cu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5] + 0x00000120u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009178Cu; afo_native_dispatch(cpu, 0x100D4EBCu); }
  { cpu->r[14] = 0x10091790u; afo_native_dispatch(cpu, 0x1006204Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0xE4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0xFCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x100u), cpu->r[4]); }
  { cpu->r[6] = cpu->r[4]; }
  { cpu->r[8] = cpu->r[5] + 0x00000080u; }
L_100917A4:
  { cpu->r[4] = 0x00000000u; }
L_100917A8:
  { cpu->r[3] = (cpu->r[6] << 4u); }
  { cpu->r[7] = cpu->r[3] + (cpu->r[4] << 2u); }
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x100917B8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100917C0u; afo_native_dispatch(cpu, 0x1009F158u); }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[7]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100917A8; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100917A4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100917E4u; afo_native_dispatch(cpu, 0x10091800u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xC0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xC4u), cpu->r[3]); }
  { cpu->r[14] = 0x100917F4u; afo_native_dispatch(cpu, 0x1005DA54u); }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10094C44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10095514; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[8] = cpu->r[4]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[5] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[14] = 0x10094C8Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[4] = (cpu->r[0] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x10094C9Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x10094CB0u; afo_native_dispatch(cpu, 0x10092234u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094D2C; }
  { cpu->r[1] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095514; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095514; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094D00; }
  { cpu->r[0] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[14] = 0x10094CECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[14] = 0x10094CF8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { cpu->r[7] = 0x00000000u; }
L_10094D00:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094D98; }
  { cpu->r[0] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[9] - cpu->r[4]; }
  { cpu->r[14] = 0x10094D18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[14] = 0x10094D20u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[8] = cpu->r[8] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { goto L_10094D98; }
L_10094D2C:
  { cpu->r[2] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095514; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095514; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094D70; }
  { cpu->r[0] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[5] - cpu->r[3]; }
  { cpu->r[14] = 0x10094D58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[14] = 0x10094D64u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[8] = cpu->r[8] + cpu->r[0]; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
L_10094D70:
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094D98; }
  { cpu->r[0] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[7] - cpu->r[4]; }
  { cpu->r[14] = 0x10094D84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[14] = 0x10094D90u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[7] = cpu->r[4]; }
L_10094D98:
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094E1C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095514; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095514; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094DE8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] - cpu->r[6]; }
  { cpu->r[14] = 0x10094DD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[14] = 0x10094DE0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[7] + cpu->r[0]; }
  { cpu->r[6] = 0x00000000u; }
L_10094DE8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094E90; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[14] = 0x10094E04u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[14] = 0x10094E0Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[10] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { goto L_10094E90; }
L_10094E1C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10095514; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10095514; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094E64; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[2] - cpu->r[8]; }
  { cpu->r[14] = 0x10094E50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[14] = 0x10094E58u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[10] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[8] = 0x00000000u; }
L_10094E64:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094E90; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[14] = 0x10094E80u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[14] = 0x10094E88u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
L_10094E90:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { cpu->r[5] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = cpu->r[9] & 0x000000F8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[10] & 0x0000FC00u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[9] = cpu->r[3] | (cpu->r[9] >> 3u); }
  { cpu->r[3] = cpu->r[10] & 0x00F80000u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[3] >> 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[3] = (cpu->r[10] >> 24u); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { cpu->r[2] = 0x80808081u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 9u, 2u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 7u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x10094EF8u; afo_native_dispatch(cpu, 0x10069A98u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10094F04u; afo_native_dispatch(cpu, 0x10069A98u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095214; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10094F40; }
  { cpu->r[7] = cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[6] = cpu->r[8]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[8] - cpu->r[6]; }
L_10094F40:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x10094F4Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[4] = 0x00008000u; }
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3] - cpu->r[7]; }
  { cpu->r[14] = 0x10094F6Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[6]); }
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[7] = 0x00010000u - cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[5] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = 0x00010000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10094FB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10094FC0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10094FD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10094FE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[10]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[10] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[10] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[1] + cpu->r[9]); cpu->r[1] = _r; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[9]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[10] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[10] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[9] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[9]; }
  { cpu->r[14] = 0x100950C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[7] = (cpu->r[4] >> 16u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[0] = cpu->r[8] + cpu->r[0]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[5] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = 0x00010000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100950F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10095104u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10095114u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10095124u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[1] + cpu->r[4]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[9] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[10] = cpu->r[1]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[1] + cpu->r[10]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + cpu->r[4]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[9] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[9] + 0x00000001u; }
  { cpu->r[1] = cpu->r[4] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095514; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[9] + (cpu->r[3] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1009520Cu; afo_native_dispatch(cpu, 0x100A1B7Cu); }
  { goto L_10095514; }
L_10095214:
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095244; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[6] = cpu->r[8]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { cpu->r[5] = cpu->r[8] - cpu->r[6]; }
L_10095244:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10095258u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[4] = 0x00008000u; }
  { cpu->r[3] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3] - cpu->r[6]; }
  { cpu->r[14] = 0x10095278u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[7] = 0x00010000u - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[5] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = 0x00010000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100952BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100952CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100952DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100952ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[0] = cpu->r[1] + cpu->r[10]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[9] + cpu->r[0])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[0]), cpu->r[2]); }
  { cpu->r[3] = cpu->r[10] + 0x00000001u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[9] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { cpu->r[3] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[8]; }
  { cpu->r[14] = 0x100953C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[7] = (cpu->r[4] >> 16u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[10] + cpu->r[0]; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[5] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = 0x00010000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100953F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10095408u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10095418u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10095428u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[0] = cpu->r[1] + cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[10] + cpu->r[0])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[10] + cpu->r[0]), cpu->r[2]); }
  { cpu->r[3] = cpu->r[4] + 0x00000001u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[10] + cpu->r[1])); }
  { cpu->r[12] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 5u); }
  { cpu->r[2] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = (cpu->r[12] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[10] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[9] + 0x00000001u; }
  { cpu->r[1] = cpu->r[8] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10095514; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[9] + (cpu->r[0] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x10095514u; afo_native_dispatch(cpu, 0x100A1C34u); }
L_10095514:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AF38(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC214u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AF48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1009AFEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000740u; }
  { cpu->r[14] = 0x1009AFFCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009B008u; afo_native_dispatch(cpu, 0x1009B030u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B024; }
  { cpu->r[14] = 0x1009B014u; afo_native_dispatch(cpu, 0x1007C184u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1009B01Cu; afo_native_dispatch(cpu, 0x100A2A14u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1009B028; }
L_1009B024:
  { cpu->r[0] = 0x00000000u; }
L_1009B028:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B1B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009B1DCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009B1DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009B1E8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B2DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
L_1009B2F4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[6] << 2u))); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[2]; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[2]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[4]); cpu->r[4] = _r; }
  { uint32_t _r = (cpu->r[9] * cpu->r[5]); cpu->r[5] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[1]; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { rc_strh(cpu, (cpu->r[3] + 0x0u), cpu->r[4]); }
  { rc_strh(cpu, (cpu->r[3] + 0x2u), cpu->r[5]); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] >> 16u); }
  { cpu->r[5] = 0x000000FFu; }
  { cpu->r[5] = cpu->r[5] | 0x0000FF00u; }
  { cpu->r[7] = cpu->r[7] & cpu->r[5]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009B374; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _r = cpu->r[4] & 0x00000104u; cpu->r[4] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B37C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[4]; }
L_1009B374:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B2F4; }
L_1009B37C:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[7]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); uint32_t _pc = arm_r32(cpu, _a + 24u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009BCAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
L_1009BCCC:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[6] = rc_ldrsb(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[14] = cpu->r[11] + cpu->r[9]; }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[7] ^ cpu->r[2]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[14] = 0x00010000u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[14]); cpu->r[14] = _r; }
  { uint32_t _r = (cpu->r[8] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[14] >> 16u)); }
  { cpu->r[6] = cpu->r[6] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = ~(0x0000007Fu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = 0x0000007Fu; }
  { (void)rc_add_flags(cpu, cpu->r[6], 0x00000080u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = ~(0x0000007Fu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = 0x0000007Fu; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { arm_w8(cpu, (cpu->r[14] + 0x0u), (uint8_t)cpu->r[5]); }
  { arm_w8(cpu, (cpu->r[14] + 0x1u), (uint8_t)cpu->r[6]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009BD90; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009BD98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009BD90:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009BCCC; }
L_1009BD98:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x45FA0000u; }
  { cpu->r[2] = 0x00000A00u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[14] = 0x1009C4A0u; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1009C4AC; }
L_1009C4AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C594(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1009C5A0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C5B4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009C5B0u; afo_native_dispatch(cpu, 0x1009C6E4u); }
  { cpu->r[4] = cpu->r[0]; }
L_1009C5B4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C5D0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009C5C4u; afo_native_dispatch(cpu, 0x1009C5F8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009C5F0; }
L_1009C5D0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009C5ECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009C5ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1009C5F0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009CFC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[11] = cpu->r[2]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[4]); }
L_1009CFF0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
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
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1009D198; }
  { cpu->r[0] = rc_sub_flags(cpu, 0x00000000u, cpu->r[0], 1u); }
  { cpu->r[2] = 0x00000000u + (~cpu->r[2]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1009D198:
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
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], cpu->r[0], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { rc_mull(cpu, 1, 0, 0, 6u, 5u, 0u, 7u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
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
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009CFF0; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FAB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
  { cpu->r[3] = 0x08010020u; }
L_1009FAD0:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009FADC:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[2] << 16u); }
  { cpu->r[6] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[6] = cpu->r[6] | (cpu->r[2] << 16u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[12]; }
  { cpu->r[12] = cpu->r[6] & cpu->r[3]; }
  { cpu->r[10] = cpu->r[12] - (cpu->r[12] >> 5u); }
  { cpu->r[6] = cpu->r[6] | cpu->r[10]; }
  { cpu->r[2] = cpu->r[6] & cpu->r[11]; }
  { cpu->r[12] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 16u); }
  { uint32_t _a = cpu->r[8]; uint32_t _wb = (cpu->r[8] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[8] = _wb; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FADC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FAD0; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A0170(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = 0x000000FFu; }
  { cpu->r[2] = (cpu->r[0] >> 24u); }
  { uint32_t _r = (cpu->r[4] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = cpu->r[2] + 0x00000080u; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 8u); }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { cpu->r[2] = cpu->r[4] - cpu->r[2]; }
  { cpu->r[3] = cpu->r[4] - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[12] = _r; }
  { cpu->r[12] = cpu->r[12] + 0x00000080u; }
  { cpu->r[12] = cpu->r[12] + (cpu->r[12] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[12] = cpu->r[4] - cpu->r[12]; }
  { cpu->r[3] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[5] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[3] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[14] = (cpu->r[3] >> 8u); }
  { cpu->r[14] = cpu->r[14] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[5] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[5] = (cpu->r[5] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x0000FF00u; }
  { cpu->r[0] = cpu->r[1] & ~(0xFF000000u); }
  { cpu->r[0] = cpu->r[0] & ~(0x0000FF00u); }
  { cpu->r[4] = cpu->r[1] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = cpu->r[0] + 0x00000080u; }
  { cpu->r[1] = cpu->r[1] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[0] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[0] >> 8u); }
  { cpu->r[1] = cpu->r[1] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[4] = (cpu->r[4] >> 8u); }
  { cpu->r[4] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[14] = cpu->r[14] + cpu->r[1]; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[12] << 24u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[0] = cpu->r[14] | cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0AC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[14] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0B74; }
L_100A0AE8:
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
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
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
  { rc_strh(cpu, (cpu->r[12] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0AE8; }
L_100A0B74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A14E0(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A10D0u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1558(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A09A4u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1594(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0E34u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1970(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A1A0C; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1A0C; }
  { cpu->r[3] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[4] = (cpu->r[3] << 16u); }
L_100A1994:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | cpu->r[4]; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[1]; uint32_t _wb = (cpu->r[1] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[1] = _wb; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1994; }
L_100A1A0C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1EB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A20A0; }
  { cpu->r[14] = 0x100A1EE0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] + 0x000000C4u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1F08; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A1F08; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { goto L_100A1F0C; }
L_100A1F08:
  { cpu->r[2] = ~(0x00000000u); }
L_100A1F0C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1F2C; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A1F2C; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { goto L_100A1F30; }
L_100A1F2C:
  { cpu->r[12] = ~(0x00000000u); }
L_100A1F30:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1F50; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A1F50; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { goto L_100A1F54; }
L_100A1F50:
  { cpu->r[3] = ~(0x00000000u); }
L_100A1F54:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x15Cu)); }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x100A1F64u; afo_native_dispatch(cpu, 0x100D5ECCu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x0000000Eu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A1F8C; }
  { cpu->r[4] = cpu->r[6] + 0x000000C4u; }
  { cpu->r[14] = 0x100A1F78u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x15Cu)); }
  { cpu->r[14] = 0x100A1F88u; afo_native_dispatch(cpu, 0x100D5FCCu); }
  { cpu->r[4] = cpu->r[0]; }
L_100A1F8C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2014; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2014; }
  { cpu->r[14] = 0x100A1FA4u; afo_native_dispatch(cpu, 0x100A2DA8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x6Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2014; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1FD0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A1FD0; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { goto L_100A1FD4; }
L_100A1FD0:
  { cpu->r[1] = ~(0x00000000u); }
L_100A1FD4:
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1FF8; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A1FF8; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { goto L_100A1FFC; }
L_100A1FF8:
  { cpu->r[2] = ~(0x00000000u); }
L_100A1FFC:
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A208C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A207C; }
  { goto L_100A208C; }
L_100A2014:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A20A0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A203C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A203C; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { goto L_100A2040; }
L_100A203C:
  { cpu->r[1] = ~(0x00000000u); }
L_100A2040:
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A2064; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A2064; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { goto L_100A2068; }
L_100A2064:
  { cpu->r[2] = ~(0x00000000u); }
L_100A2068:
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A208C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A208C; }
L_100A207C:
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { goto L_100A2090; }
L_100A208C:
  { cpu->r[3] = ~(0x00000000u); }
L_100A2090:
  { rc_str32(cpu, (cpu->r[6] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0xC0u), cpu->r[0]); }
  { goto L_100A20A4; }
L_100A20A0:
  { cpu->r[0] = ~(0x00000000u); }
L_100A20A4:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A44DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A44E4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { cpu->r[2] = 0x100A41C4u; }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A5544(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A554Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { cpu->r[2] = 0x100A4FF4u; }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A5D8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000124u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] + 0x00000024u; }
  { cpu->r[8] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6268; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A5E78u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A5E8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6268; }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5F50; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A5F10u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5F34; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5F28u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6268; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_100A5F34:
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5F44u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { goto L_100A5FB4; }
L_100A5F50:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A5F74u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5F98; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5F8Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6268; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
L_100A5F98:
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5FA8u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[3]; }
L_100A5FB4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100A5FE0u; afo_native_dispatch(cpu, 0x100D01ACu); }
  { cpu->r[14] = 0x100A5FE4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A6008u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6008u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6268; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A6028u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6028u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
L_100A6044:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A614C; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A607Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A6094u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[5] << 1u); }
  { cpu->r[5] = 0x0000F81Fu; }
L_100A60A8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[1] = (cpu->r[3] << 6u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[4] >> 19u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[0] = cpu->r[3] & cpu->r[5]; }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 16u); }
  { cpu->r[2] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[12]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[1] = _r; }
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
  { uint32_t _a = cpu->r[14]; uint32_t _wb = (cpu->r[14] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[14] = _wb; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A60A8; }
L_100A614C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A6198; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6250; }
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6184u; afo_native_dispatch(cpu, 0x100CE418u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6250; }
  { goto L_100A61E8; }
L_100A6198:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x98u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x9Cu), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x000000B4u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
L_100A61E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A622C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6250; }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6220u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6250; }
  { goto L_100A623C; }
L_100A622C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
L_100A623C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { goto L_100A6044; }
L_100A6250:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A6268u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6268u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A6268:
  { cpu->r[13] = cpu->r[13] + 0x00000124u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AA120(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000174u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x168u), cpu->r[3]); }
  { cpu->r[14] = 0x100AA1C0u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AA1E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AA1E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000108u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AA27Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AA298u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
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
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000118u; }
  { cpu->r[6] = cpu->r[13] + 0x0000011Cu; }
L_100AA304:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100AA310u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100AA32Cu; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA304; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA3B0; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AA370u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AA394; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AA388u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
L_100AA394:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AA3A4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100AA414; }
L_100AA3B0:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100AA3D4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AA3F8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AA3ECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
L_100AA3F8:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AA408u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100AA414:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[5] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[5] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[3] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[3] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[3] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[6] = (cpu->r[4] >> 16u); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[7] = (cpu->r[4] >> 8u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA4A0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AA4BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA4D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AA4F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA514u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100AA52Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA544u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100AA55Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA574u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100AA588u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA59Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100AA5B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100AA5CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AA61C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100AA61C:
  { cpu->r[14] = 0x100AA620u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100AA630u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AA658; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100AA648u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { goto L_100AA674; }
L_100AA658:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
L_100AA674:
  { cpu->r[14] = 0x100AA678u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AA688u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AA694u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000078u; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { cpu->r[14] = 0x100AA6B0u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000070u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AA6D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AA6D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AAA4C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AA700u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
L_100AA704:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA918; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA740u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA75Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA774u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA788u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA7A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AA7B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x104u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100AA7C4:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[10] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[8] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[4] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[8] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[14] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { uint32_t _r = (cpu->r[4] * cpu->r[3]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[5]; uint32_t _wb = (cpu->r[5] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[5] = _wb; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AA7C4; }
L_100AA918:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AA95C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAA34; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AA950u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAA34; }
  { goto L_100AA9CC; }
L_100AA95C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
L_100AA9CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AAA10; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAA34; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AAA04u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AAA34; }
  { goto L_100AAA20; }
L_100AAA10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100AAA20:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[8] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { goto L_100AA704; }
L_100AAA34:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AAA4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AAA4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AAA4C:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B582C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B5834u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100B4BB4u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B5850(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000168u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100B5908u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B5920u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[14] = 0x100B592Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B5948u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5948u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000FCu; }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B59CCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B59E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10]; }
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
  { cpu->r[14] = 0x100B5AB8u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
  { cpu->r[7] = cpu->r[13] + 0x0000010Cu; }
  { cpu->r[12] = cpu->r[13] + 0x00000110u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
L_100B5B10:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100B5B18u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100B5B34u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5B10; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B5BC4; }
  { cpu->r[7] = 0x00000002u; }
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B5B7Cu; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B5BA0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5B94u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
L_100B5BA0:
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5BB0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[12] = 0x00010000u; }
  { goto L_100B5C2C; }
L_100B5BC4:
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B5BE4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B5C08; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5BFCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
L_100B5C08:
  { cpu->r[0] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5C18u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[12] = cpu->r[3]; }
L_100B5C2C:
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = (cpu->r[12] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000006Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = (cpu->r[6] << 5u); }
  { cpu->r[14] = 0x100B5C6Cu; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100B5C74u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100B5C80u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000060u; }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[14] = 0x100B5C9Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000058u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100B5CC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5CC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B5DB0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100B5CD0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100B5D18u; afo_native_dispatch(cpu, 0x100D01ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x100B5D90u; afo_native_dispatch(cpu, 0x100D3790u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B5DA8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B5DA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100B5DB0; }
L_100B5DB0:
  { cpu->r[13] = cpu->r[13] + 0x00000168u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B90C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B90D0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB8u)); }
  { cpu->r[3] = 0x100B8C04u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B90EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000016Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[14] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
  { cpu->r[12] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[13] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100B9190u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B91A8u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { cpu->r[14] = 0x100B91B4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B91D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B91D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000100u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B9264u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B9278u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[9] + 0xCu), cpu->r[3]); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B9360u; afo_native_dispatch(cpu, 0x100CEFD0u); }
  { cpu->r[2] = cpu->r[8]; }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000110u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x00000114u; }
L_100B93B8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B93C0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B93E0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B93B8; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B9468; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000BCu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100B9424u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B9448; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B943Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
L_100B9448:
  { cpu->r[0] = cpu->r[13] + 0x00000078u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B9458u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100B94CC; }
L_100B9468:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000078u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100B948Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B94B0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B94A4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
L_100B94B0:
  { cpu->r[0] = cpu->r[13] + 0x000000BCu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B94C0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100B94CC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000006Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = (cpu->r[10] << 5u); }
  { cpu->r[14] = 0x100B9504u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B950Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B9518u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000064u; }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { cpu->r[14] = 0x100B9534u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100B953Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B9564u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B9564u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B98F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[2]); }
L_100B9584:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B97F0; }
  { cpu->r[12] = (cpu->r[14] << 16u) - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[12] << 5u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[14] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[14]); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[2], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100B9634u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 9u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[5] = cpu->r[9] & 0x0000000Fu; }
L_100B9674:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100B9698u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B971C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 9u)); }
  { goto L_100B974C; }
L_100B971C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[8] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B9734u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B974Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
L_100B974C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[8]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B97E4; }
L_100B976C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[7] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] & ~(0x00000020u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_strh(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B976C; }
L_100B97E4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B9674; }
L_100B97F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B9834; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B98DC; }
  { cpu->r[0] = cpu->r[13] + 0x000000BCu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B9828u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B98DC; }
  { goto L_100B9874; }
L_100B9834:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD0u), cpu->r[3]); }
L_100B9874:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B98B8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B98DC; }
  { cpu->r[0] = cpu->r[13] + 0x00000078u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x100B98ACu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B98DC; }
  { goto L_100B98C8; }
L_100B98B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[3]); }
L_100B98C8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { goto L_100B9584; }
L_100B98DC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B98F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B98F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B98F4:
  { cpu->r[13] = cpu->r[13] + 0x0000016Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C1728(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C1730u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100C0FB0u; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C174C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000168u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x144u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100C17ECu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C1810u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C1810u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000FCu; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C18A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C18C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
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
  { cpu->r[7] = cpu->r[13] + 0x0000010Cu; }
  { cpu->r[6] = cpu->r[13] + 0x00000110u; }
L_100C1930:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100C193Cu; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100C1958u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1930; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C19DC; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C199Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C19C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C19B4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
L_100C19C0:
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C19D0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100C1A40; }
L_100C19DC:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C1A00u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C1A24; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C1A18u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[8]); }
L_100C1A24:
  { cpu->r[0] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C1A34u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100C1A40:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[5] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[5] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[3] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[9]); }
  { cpu->r[8] = (cpu->r[3] >> 16u); }
  { cpu->r[8] = cpu->r[8] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[8]); }
  { cpu->r[9] = (cpu->r[3] >> 8u); }
  { cpu->r[9] = cpu->r[9] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[9] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[6] = (cpu->r[4] >> 16u); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[7] = (cpu->r[4] >> 8u); }
  { cpu->r[7] = cpu->r[7] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1ACCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C1AE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1B04u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C1B24u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1B40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100C1B58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1B70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100C1B88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1BA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C1BB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1BC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C1BE4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C1BF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C1C48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100C1C48:
  { cpu->r[14] = 0x100C1C4Cu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100C1C5Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C1C84; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100C1C74u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { goto L_100C1CA0; }
L_100C1C84:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[9]); }
L_100C1CA0:
  { cpu->r[14] = 0x100C1CA4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C1CB4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C1CC0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100C1CDCu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C1D00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C1D00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C2004; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C1D2Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
L_100C1D30:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1EF0; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1D68u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1D80u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1D98u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1DA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1DB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1DC4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = cpu->r[9] + (cpu->r[5] << 1u); }
  { cpu->r[5] = 0x00000200u; }
L_100C1DD8:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[4] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[8] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[3] & 0x0000003Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & 0x000007E0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[2] >> 5u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[14]; uint32_t _wb = (cpu->r[14] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[14] = _wb; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[8]; }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C1DD8; }
L_100C1EF0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C1F34; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1FEC; }
  { cpu->r[0] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C1F28u; afo_native_dispatch(cpu, 0x100D19E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1FEC; }
  { goto L_100C1F84; }
L_100C1F34:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[13] + 0x000000F8u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
L_100C1F84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C1FC8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1FEC; }
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C1FBCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1FEC; }
  { goto L_100C1FD8; }
L_100C1FC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
L_100C1FD8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { goto L_100C1D30; }
L_100C1FEC:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C2004u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C2004u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C2004:
  { cpu->r[13] = cpu->r[13] + 0x00000168u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CB738(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100CB740u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100CAE38u; }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CB75C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100CB818u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100CB830u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { cpu->r[14] = 0x100CB83Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100CB858u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CB858u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100CB8ECu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100CB900u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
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
  { cpu->r[14] = 0x100CB9E8u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100CBA40:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100CBA48u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100CBA68u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CBA40; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CBAF0; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100CBAACu; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CBAD0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CBAC4u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
L_100CBAD0:
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CBAE0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100CBB54; }
L_100CBAF0:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100CBB14u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CBB38; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CBB2Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[7]); }
L_100CBB38:
  { cpu->r[0] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CBB48u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100CBB54:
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
  { cpu->r[14] = 0x100CBB8Cu; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100CBB94u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100CBBA0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000078u; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { cpu->r[14] = 0x100CBBBCu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000070u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100CBBE0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CBBE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CC0FC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100CBBF0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { cpu->r[14] = 0x100CBC40u; afo_native_dispatch(cpu, 0x100D01ACu); }
L_100CBC40:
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
  { cpu->r[14] = 0x100CBC74u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CBC8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CBFD8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100CBD28u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100CBD6C:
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
  { cpu->r[14] = 0x100CBD9Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CBE2C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100CBE64; }
L_100CBE2C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CBE48u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CBE60u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100CBE64:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CBFCC; }
  { cpu->r[4] = 0x00000200u; }
L_100CBE88:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[7] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CBE88; }
L_100CBFCC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CBD6C; }
L_100CBFD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CC01C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CC0E4; }
  { cpu->r[0] = cpu->r[13] + 0x000000D0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CC010u; afo_native_dispatch(cpu, 0x100CEC20u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CC0E4; }
  { goto L_100CC07C; }
L_100CC01C:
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
L_100CC07C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CC0C0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CC0E4; }
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100CC0B4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CC0E4; }
  { goto L_100CC0D0; }
L_100CC0C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[3]); }
L_100CC0D0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[9]); }
  { goto L_100CBC40; }
L_100CC0E4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100CC0FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CC0FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100CC0FC:
  { cpu->r[13] = cpu->r[13] + 0x00000180u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D21F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
L_100D220C:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2458; }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D22F8; }
  { cpu->r[11] = cpu->r[6] & (cpu->r[7] >> 15u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[12] = cpu->r[8] & cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[1] << 1u); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | 0x0000001Fu; }
  { cpu->r[9] = cpu->r[12] & cpu->r[2]; }
  { cpu->r[14] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[14] << 16u); }
  { cpu->r[14] = cpu->r[3] & cpu->r[2]; }
  { cpu->r[10] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[10] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[14]; }
  { cpu->r[14] = 0x08010020u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[10] = cpu->r[9] & cpu->r[14]; }
  { cpu->r[14] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[14] = cpu->r[9] | cpu->r[14]; }
  { cpu->r[10] = cpu->r[14] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[14] & cpu->r[2]; }
  { cpu->r[3] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100D22F8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000003u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D23F4; }
L_100D230C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[11] = cpu->r[6] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = 0x0000F800u; }
  { cpu->r[1] = cpu->r[1] | 0x0000001Fu; }
  { cpu->r[9] = cpu->r[12] & cpu->r[1]; }
  { cpu->r[14] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[14] << 16u); }
  { cpu->r[14] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[10] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[10] << 16u); }
  { cpu->r[3] = 0x08010020u; }
  { cpu->r[9] = cpu->r[9] + cpu->r[14]; }
  { cpu->r[10] = cpu->r[9] & cpu->r[3]; }
  { cpu->r[3] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[3] = cpu->r[9] | cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[11] = cpu->r[6] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x2u)); }
  { cpu->r[1] = 0x0000F800u; }
  { cpu->r[1] = cpu->r[1] | 0x0000001Fu; }
  { cpu->r[14] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[12] & cpu->r[1]; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[14] << 16u); }
  { cpu->r[14] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[11] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[11] << 16u); }
  { cpu->r[3] = 0x08010020u; }
  { cpu->r[9] = cpu->r[9] + cpu->r[14]; }
  { cpu->r[11] = cpu->r[9] & cpu->r[3]; }
  { cpu->r[3] = cpu->r[11] - (cpu->r[11] >> 5u); }
  { cpu->r[3] = cpu->r[9] | cpu->r[3]; }
  { cpu->r[11] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[11] = cpu->r[9] | (cpu->r[11] >> 16u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[11] = cpu->r[10] | (cpu->r[11] << 16u); }
  { cpu->r[8] = cpu->r[8] + cpu->r[1]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[11]); cpu->r[2] = _wb; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D230C; }
L_100D23F4:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D2458; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[11] = cpu->r[6] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[0], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = 0x0000F800u; }
  { cpu->r[1] = cpu->r[1] | 0x0000001Fu; }
  { cpu->r[9] = cpu->r[12] & cpu->r[1]; }
  { cpu->r[14] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[9] = cpu->r[9] | (cpu->r[14] << 16u); }
  { cpu->r[14] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[10] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[14] = cpu->r[14] | (cpu->r[10] << 16u); }
  { cpu->r[3] = 0x08010020u; }
  { cpu->r[9] = cpu->r[9] + cpu->r[14]; }
  { cpu->r[10] = cpu->r[9] & cpu->r[3]; }
  { cpu->r[3] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[3] = cpu->r[9] | cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[10] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[10]); }
L_100D2458:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2498; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D252C; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D248Cu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D252C; }
  { goto L_100D24C8; }
L_100D2498:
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
L_100D24C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2508; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D252C; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D24FCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D252C; }
  { goto L_100D2518; }
L_100D2508:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D2518:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D220C; }
L_100D252C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D52EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCD0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D538C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9C4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D542C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9B4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D54CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAC4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D556C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAECu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D560C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDABCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA84u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D574C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA88u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D57EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA9Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D588C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB2Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D592C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D59DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB34u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBF8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED948u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5CCC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED928u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC20u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5FEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC54u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D60BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D618C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9E0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D625C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE044u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D632C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE014u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D63FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD0Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D64EC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D657C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100D68F8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D68F8u: goto L_100D68F8;
    case 0x100D68FCu: goto L_100D68FC;
    default: afo_native_bad_jump(cpu, 0x100D68F8u, _entry); return;
  }
L_100D68F8:
  { afo_native_dispatch(cpu, 0x100D59BCu); return; }
L_100D68FC:
  { cpu->r[3] = 0x100EA574u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D690Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_100D68F8(ArmCpu *cpu) { fn_100D68F8_impl(cpu, 0x100D68F8u); }
void fn_100D68FC(ArmCpu *cpu) { fn_100D68F8_impl(cpu, 0x100D68FCu); }

void fn_100D6974(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D59ACu); return; }
}

void fn_100D69FC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6A0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

static void fn_100D6AA4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D6AA4u: goto L_100D6AA4;
    case 0x100D6AA8u: goto L_100D6AA8;
    case 0x100D6AACu: goto L_100D6AAC;
    default: afo_native_bad_jump(cpu, 0x100D6AA4u, _entry); return;
  }
L_100D6AA4:
  { afo_native_dispatch(cpu, 0x10072DCCu); return; }
L_100D6AA8:
  { afo_native_dispatch(cpu, 0x10072DCCu); return; }
L_100D6AAC:
  { afo_native_dispatch(cpu, 0x1007C45Cu); return; }
}
void fn_100D6AA4(ArmCpu *cpu) { fn_100D6AA4_impl(cpu, 0x100D6AA4u); }
void fn_100D6AA8(ArmCpu *cpu) { fn_100D6AA4_impl(cpu, 0x100D6AA8u); }
void fn_100D6AAC(ArmCpu *cpu) { fn_100D6AA4_impl(cpu, 0x100D6AACu); }

void fn_100D6C70(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC200u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6C80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

static void fn_100D6D44_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D6D44u: goto L_100D6D44;
    case 0x100D6D48u: goto L_100D6D48;
    default: afo_native_bad_jump(cpu, 0x100D6D44u, _entry); return;
  }
L_100D6D44:
  { afo_native_dispatch(cpu, 0x1009AF38u); return; }
L_100D6D48:
  { cpu->r[3] = 0x100ECA64u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6D58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_100D6D44(ArmCpu *cpu) { fn_100D6D44_impl(cpu, 0x100D6D44u); }
void fn_100D6D48(ArmCpu *cpu) { fn_100D6D44_impl(cpu, 0x100D6D48u); }

void fn_100D6E08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D6ED0; }
L_100D6E20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6ECC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6E38u; afo_native_dispatch(cpu, 0x100DA094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D6E44u; afo_native_dispatch(cpu, 0x100DD80Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_100D6E7C; }
L_100D6E50:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6E58u; afo_native_dispatch(cpu, 0x100DE02Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6E74; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D6E6Cu; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D6E74u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100D6E74:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6E7Cu; afo_native_dispatch(cpu, 0x100D8D78u); }
L_100D6E7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D6E88u; afo_native_dispatch(cpu, 0x100DDAC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D6E98u; afo_native_dispatch(cpu, 0x100D87E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D6E50; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6ECC; }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6EC0u; afo_native_dispatch(cpu, 0x100D7B50u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_100D6ECC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D6ED0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D6E20; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6EE8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6EF4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7B50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7B78; }
L_100D7B68:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7B70u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7B78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7B68; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7BA0; }
L_100D7B90:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7B98u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7BA0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7B90; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7BB8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D80A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D80C4; }
  { cpu->r[14] = 0x100D80BCu; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100D80C4:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D80D0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D82B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8CCu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D82D0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D82E8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D82E0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D82E8; }
L_100D82E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D851C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = 0x00000003u; }
L_100D8534:
  { cpu->r[3] = 0x00000003u; }
L_100D8538:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D8538; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D8534; }
  { cpu->r[9] = 0x00000000u; }
L_100D8554:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[12]; }
L_100D8564:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[12] = cpu->r[3] + cpu->r[13]; }
  { cpu->r[6] = cpu->r[12] + 0x0000004Cu; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[12])); }
  { cpu->r[14] = 0x100D858Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x100D859Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x100D85ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100D85BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D8564; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D8554; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = 0x00000003u; }
L_100D85E4:
  { cpu->r[3] = 0x00000003u; }
L_100D85E8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D85E8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D85E4; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x100D860Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D93DC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D945C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D959C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9710(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x100D9728u; afo_native_dispatch(cpu, 0x1005AC64u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D9734u; afo_native_dispatch(cpu, 0x1005ACD8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D9748u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9CD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9CF4u; afo_native_dispatch(cpu, 0x100DA254u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9D04u; afo_native_dispatch(cpu, 0x100DF014u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9D20; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9D14u; afo_native_dispatch(cpu, 0x100DE064u); }
  { cpu->r[14] = 0x100D9D18u; afo_native_dispatch(cpu, 0x100DDE68u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9D28; }
L_100D9D20:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9D28:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9FF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA004u; afo_native_dispatch(cpu, 0x100DA3B4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA194(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA1A0u; afo_native_dispatch(cpu, 0x100DA41Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA364(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA384(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3F8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA568(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100DA588u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA5A0; }
L_100DA5A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DAA10(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000020u; }
  { afo_native_dispatch(cpu, 0x1000491Cu); return; }
}

void fn_100DAB38(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100D6AB0u); return; }
}

void fn_100DAC40(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000034u; }
  { afo_native_dispatch(cpu, 0x1008D5D8u); return; }
}

void fn_100DAC80(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x1001261Cu); return; }
}

static void fn_100DACC0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DACC0u: goto L_100DACC0;
    case 0x100DACC8u: goto L_100DACC8;
    case 0x100DACD0u: goto L_100DACD0;
    case 0x100DACD8u: goto L_100DACD8;
    default: afo_native_bad_jump(cpu, 0x100DACC0u, _entry); return;
  }
L_100DACC0:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100199D4u); return; }
L_100DACC8:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100199A0u); return; }
L_100DACD0:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x1001B5BCu); return; }
L_100DACD8:
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x1001B544u); return; }
}
void fn_100DACC0(ArmCpu *cpu) { fn_100DACC0_impl(cpu, 0x100DACC0u); }
void fn_100DACC8(ArmCpu *cpu) { fn_100DACC0_impl(cpu, 0x100DACC8u); }
void fn_100DACD0(ArmCpu *cpu) { fn_100DACC0_impl(cpu, 0x100DACD0u); }
void fn_100DACD8(ArmCpu *cpu) { fn_100DACC0_impl(cpu, 0x100DACD8u); }

void fn_100DB228(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB238u; afo_native_dispatch(cpu, 0x100DE498u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB29C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB24Cu; afo_native_dispatch(cpu, 0x100E2E6Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DB26C; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DB288; }
L_100DB26C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
L_100DB288:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB2A0; }
L_100DB29C:
  { cpu->r[0] = 0x00000000u; }
L_100DB2A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB55C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB56Cu; afo_native_dispatch(cpu, 0x100DE2C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB5C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB580u; afo_native_dispatch(cpu, 0x100E2E3Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB5B0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB5B0:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB5CC; }
L_100DB5C8:
  { cpu->r[0] = 0x00000000u; }
L_100DB5CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBB74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DBB84u; afo_native_dispatch(cpu, 0x100DE920u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBBE0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBB98u; afo_native_dispatch(cpu, 0x100E2EE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBBC8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DBBC8:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DBBE4; }
L_100DBBE0:
  { cpu->r[0] = 0x00000000u; }
L_100DBBE4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC504(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[0] + 0x4u), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[1] + cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC524u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC530(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100DC55Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[5])); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[13] + 0x3u)); }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10] + 0x00000010u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC584u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[6] = 0x00000000u; }
L_100DC58C:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[7] = cpu->r[10] + (cpu->r[6] << 4u); }
L_100DC594:
  { cpu->r[0] = cpu->r[7] + (cpu->r[4] << 2u); }
  { cpu->r[0] = cpu->r[0] + 0x00000014u; }
  { cpu->r[1] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100DC5A8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[5] = cpu->r[5] + 0x00000004u; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DC594; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DC58C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD4D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD4F4u; afo_native_dispatch(cpu, 0x1006EC08u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DD4FCu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD58C; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD518u; afo_native_dispatch(cpu, 0x100DA294u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD520u; afo_native_dispatch(cpu, 0x100DD94Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DD56C; }
L_100DD52C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD534u; afo_native_dispatch(cpu, 0x100DE06Cu); }
  { cpu->r[14] = 0x100DD538u; afo_native_dispatch(cpu, 0x100DEA98u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD548u; afo_native_dispatch(cpu, 0x1006EC10u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD564; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DD560u; afo_native_dispatch(cpu, 0x100D9D78u); }
  { goto L_100DD598; }
L_100DD564:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD56Cu; afo_native_dispatch(cpu, 0x100D8F10u); }
L_100DD56C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD574u; afo_native_dispatch(cpu, 0x100DDBE0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DD584u; afo_native_dispatch(cpu, 0x100D88A8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DD52C; }
L_100DD58C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DD598u; afo_native_dispatch(cpu, 0x100DCA8Cu); }
L_100DD598:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDA54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDA68u; afo_native_dispatch(cpu, 0x100D9FF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDC04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDC18u; afo_native_dispatch(cpu, 0x100DA2F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE014(ArmCpu *cpu) {
  goto L_100DE014;
L_100DDF30:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE014:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF30; }
}

void fn_100DE044(ArmCpu *cpu) {
  goto L_100DE044;
L_100DDF60:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE044:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF60; }
}

void fn_100DE1E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE1FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE21C; }
L_100DE1FC:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE204u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE248; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE214u; afo_native_dispatch(cpu, 0x100D9868u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE248; }
L_100DE21C:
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
L_100DE248:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE838(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE854; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE874; }
L_100DE854:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE85Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE8A0; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE86Cu; afo_native_dispatch(cpu, 0x100D9948u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE8A0; }
L_100DE874:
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
L_100DE8A0:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEE38(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DEEB0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DEEB0u: goto L_100DEEB0;
    case 0x100DEEB4u: goto L_100DEEB4;
    case 0x100DEEB8u: goto L_100DEEB8;
    case 0x100DEEBCu: goto L_100DEEBC;
    case 0x100DEEC0u: goto L_100DEEC0;
    case 0x100DEEC4u: goto L_100DEEC4;
    default: afo_native_bad_jump(cpu, 0x100DEEB0u, _entry); return;
  }
L_100DEEB0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEB4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEB8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEBC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEC0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DEEC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DEEC4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100DEEB0(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEB0u); }
void fn_100DEEB4(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEB4u); }
void fn_100DEEB8(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEB8u); }
void fn_100DEEBC(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEBCu); }
void fn_100DEEC0(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEC0u); }
void fn_100DEEC4(ArmCpu *cpu) { fn_100DEEB0_impl(cpu, 0x100DEEC4u); }

void fn_100DF034(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E001C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[14] = 0x100E0034u; afo_native_dispatch(cpu, 0x1006EBF0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100E003Cu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E00BC; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100E005Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E0064u; afo_native_dispatch(cpu, 0x100D957Cu); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[6] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100E0070u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0090; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100E008Cu; afo_native_dispatch(cpu, 0x100D97F0u); }
  { cpu->r[1] = cpu->r[0]; }
L_100E0090:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { goto L_100E0164; }
L_100E009C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100E00A4u; afo_native_dispatch(cpu, 0x100DEC38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100E00B4u; afo_native_dispatch(cpu, 0x100E2F68u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100E0178; }
L_100E00BC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E00C4u; afo_native_dispatch(cpu, 0x100DA1D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100E00D0u; afo_native_dispatch(cpu, 0x100DD8D4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100E010C; }
L_100E00DC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E00E4u; afo_native_dispatch(cpu, 0x100DE054u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100E00ECu; afo_native_dispatch(cpu, 0x100DEA78u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100E00FCu; afo_native_dispatch(cpu, 0x1006EBF8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E009C; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E010Cu; afo_native_dispatch(cpu, 0x100D8E6Cu); }
L_100E010C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100E0118u; afo_native_dispatch(cpu, 0x100DDB74u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100E0128u; afo_native_dispatch(cpu, 0x100D8860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E00DC; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100E0138u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0158; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100E0154u; afo_native_dispatch(cpu, 0x100D97F0u); }
  { cpu->r[5] = cpu->r[0]; }
L_100E0158:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
L_100E0164:
  { cpu->r[14] = 0x100E0168u; afo_native_dispatch(cpu, 0x100DB994u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
L_100E0178:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1008(ArmCpu *cpu) {
  goto L_100E1008;
L_100DF530:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF558; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF558:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1008:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E1010u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E103C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1070; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E106C; }
L_100E103C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E105C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E1070; }
L_100E105C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E106C:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E1070:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E108C; }
  { goto L_100DF530; }
L_100E108C:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E17B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000B0u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100E17D4u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100E17E0u; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x100E17E8u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100E17F4u; afo_native_dispatch(cpu, 0x100DA094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E190C; }
  { cpu->r[14] = 0x100E1808u; afo_native_dispatch(cpu, 0x100DD80Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[10] = cpu->r[13] + 0x00000060u; }
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { goto L_100E18B0; }
L_100E1820:
  { cpu->r[6] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100E182Cu; afo_native_dispatch(cpu, 0x100DE02Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100E183Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100E1848u; afo_native_dispatch(cpu, 0x100DEA20u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100E1858u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E18A8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100E1874u; afo_native_dispatch(cpu, 0x100E22D4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1890; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100E1888u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100E1890u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100E1890:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { goto L_100E18D4; }
L_100E18A8:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100E18B0u; afo_native_dispatch(cpu, 0x100D8D78u); }
L_100E18B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[14] = 0x100E18BCu; afo_native_dispatch(cpu, 0x100DDAC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100E18CCu; afo_native_dispatch(cpu, 0x100D87E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1820; }
L_100E18D4:
  { cpu->r[4] = (cpu->r[8] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[14] = 0x100E18E4u; afo_native_dispatch(cpu, 0x100E2FF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E190C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E1900u; afo_native_dispatch(cpu, 0x100D7B50u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[8] << 2u)), cpu->r[3]); }
L_100E190C:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100E1918u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[13] = cpu->r[13] + 0x000000B0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F14(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FCC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E302C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

