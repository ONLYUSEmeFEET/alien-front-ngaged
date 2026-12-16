#include "recomp_gen/recomp_runtime.h"

void fn_10000948(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10000960u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10000960u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001ADC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10001AE8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10001AF4u; afo_native_dispatch(cpu, 0x1002A4B8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001BEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001BF4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C94u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_10051910; }
L_10051910:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = 0x0000015Eu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100519F4; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[0] = 0x000000AFu; }
  { cpu->r[5] = 0x0000015Cu; }
  { cpu->r[10] = 0xFFFFE000u; }
  { cpu->r[7] = 0x00000004u; }
  { cpu->r[8] = 0x0007FFFFu; }
  { cpu->r[6] = cpu->r[3]; }
L_10051944:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[14] << 2u))); }
  { cpu->r[2] = cpu->r[2] & cpu->r[10]; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[14] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = cpu->r[3] & cpu->r[8]; }
  { cpu->r[12] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[0] << 2u))); }
  { cpu->r[2] = cpu->r[2] ^ (cpu->r[12] >> 1u); }
  { cpu->r[3] = cpu->r[12] & 0x00000001u; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] & ~(0x1000000Au); }
  { cpu->r[3] = cpu->r[3] & ~(0x05400000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00028800u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000200u); }
  { cpu->r[2] = cpu->r[2] ^ cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[14] << 2u)), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[3] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10051944; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x578u)); }
  { cpu->r[12] = cpu->r[3] & ~(0x00001FC0u); }
  { cpu->r[12] = cpu->r[12] & ~(0x0000003Fu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00F80000u); }
  { cpu->r[12] = cpu->r[12] | cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x2B8u)); }
  { cpu->r[2] = cpu->r[2] ^ (cpu->r[12] >> 1u); }
  { cpu->r[3] = cpu->r[12] & 0x00000001u; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] & ~(0x1000000Au); }
  { cpu->r[3] = cpu->r[3] & ~(0x05400000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00028800u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000200u); }
  { cpu->r[2] = cpu->r[2] ^ cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + 0x578u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100519F4:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] ^ (cpu->r[12] >> 11u); }
  { cpu->r[3] = (cpu->r[12] << 7u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0001AC00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000017Cu); }
  { cpu->r[3] = cpu->r[3] & ~(0x98000003u); }
  { cpu->r[3] = cpu->r[3] & ~(0x02A00000u); }
  { cpu->r[12] = cpu->r[12] ^ cpu->r[3]; }
  { cpu->r[3] = (cpu->r[12] << 15u); }
  { cpu->r[3] = cpu->r[3] & ~(0x002A4000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00003FC0u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000003Fu); }
  { cpu->r[12] = cpu->r[12] ^ cpu->r[3]; }
  { cpu->r[0] = cpu->r[12] ^ (cpu->r[12] >> 17u); }
  { goto L_10051A48; }
L_10051A48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10003958_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10003958u: goto L_10003958;
    case 0x1000396Cu: goto L_1000396C;
    default: afo_native_bad_jump(cpu, 0x10003958u, _entry); return;
  }
L_10003958:
  { cpu->r[14] = 0x1000395Cu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x204u)); }
  { cpu->r[14] = 0x10003968u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[0]); }
L_1000396C:
  { cpu->r[1] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x01000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { afo_native_dispatch(cpu, 0x10003990u); return; }
  { cpu->r[0] = cpu->r[5]; }
  { afo_native_dispatch(cpu, 0x10003998u); return; }
}
void fn_10003958(ArmCpu *cpu) { fn_10003958_impl(cpu, 0x10003958u); }
void fn_1000396C(ArmCpu *cpu) { fn_10003958_impl(cpu, 0x1000396Cu); }

static void fn_10003AE8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10003AE8u: goto L_10003AE8;
    case 0x10003AF4u: goto L_10003AF4;
    default: afo_native_bad_jump(cpu, 0x10003AE8u, _entry); return;
  }
L_10003AE8:
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10003AF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10003AF4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10003AE8(ArmCpu *cpu) { fn_10003AE8_impl(cpu, 0x10003AE8u); }
void fn_10003AF4(ArmCpu *cpu) { fn_10003AE8_impl(cpu, 0x10003AF4u); }

void fn_10003AFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10003B0Cu; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100EB9C8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10003B18u; afo_native_dispatch(cpu, 0x10001C50u); }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[0]); }
  { cpu->r[14] = 0x10003B20u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[1]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x000007D6u; }
  { cpu->r[14] = 0x10003B40u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10003B4Cu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10003B5C; }
L_10003B5C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003BA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x100E3948u; }
  { cpu->r[14] = 0x10003BB4u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003C00; }
  { cpu->r[0] = 0x100E3958u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10003BC8u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003C00; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x12Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003BDCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E3968u; }
  { cpu->r[14] = 0x10003BE4u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x10003BECu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[5] + 0x12Cu), cpu->r[0]); }
  { goto L_10003C00; }
L_10003C00:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003D0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = 0x00000000u; }
L_10003D1C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10003DA8; }
  { cpu->r[6] = (cpu->r[7] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[14] = 0x10003D3Cu; afo_native_dispatch(cpu, 0x10003C14u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10003D44u; afo_native_dispatch(cpu, 0x10061868u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003DA0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x10003D78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10003D78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xA8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x1B4u), cpu->r[3]); }
L_10003DA0:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { goto L_10003D1C; }
L_10003DA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004444(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000448C; }
  { cpu->r[6] = cpu->r[5] + 0x0000012Cu; }
L_10004464:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1000447Cu; afo_native_dispatch(cpu, 0x10031A88u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10004464; }
L_1000448C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000471C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000FA8u; }
  { cpu->r[14] = 0x10004728u; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000473C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10004738u; afo_native_dispatch(cpu, 0x100045C0u); }
  { cpu->r[4] = cpu->r[0]; }
L_1000473C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10004744u; afo_native_dispatch(cpu, 0x100D487Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10004750; }
L_10004750:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004F2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000021u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004F58; }
  { cpu->r[0] = cpu->r[6] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10004F50u; afo_native_dispatch(cpu, 0x100D5EECu); }
L_10004F50:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10004FF0; }
L_10004F58:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004F50; }
  { cpu->r[0] = cpu->r[6] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10004F6Cu; afo_native_dispatch(cpu, 0x100D5EFCu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[6] + 0x00000560u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[6] + 0x000003B0u; }
  { cpu->r[1] = cpu->r[6] + 0x000003C0u; }
  { cpu->r[2] = cpu->r[6] + 0x00000500u; }
  { cpu->r[14] = 0x10004F90u; afo_native_dispatch(cpu, 0x100D64BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004F50; }
  { cpu->r[0] = cpu->r[6] + 0x00000560u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[6] + 0x00000560u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004FB4u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[1] = 0x0000000Bu; }
  { rc_str32(cpu, (cpu->r[6] + 0x574u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[6] + 0x00000570u; }
  { cpu->r[4] = cpu->r[4] + 0x00000008u; }
  { cpu->r[5] = cpu->r[6] + 0x00000560u; }
  { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x308u)); }
  { cpu->r[2] = 0x01C9C380u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x304u)); }
  { cpu->r[14] = 0x10004FDCu; afo_native_dispatch(cpu, 0x1001F0B8u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10004FECu; afo_native_dispatch(cpu, 0x100D5F0Cu); }
  { cpu->r[0] = 0x00000000u; }
L_10004FF0:
  { goto L_10004FF8; }
L_10004FF8:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10006264(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x3D0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000007u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006320; }
  { cpu->r[0] = cpu->r[5] + 0x00000024u; }
  { cpu->r[1] = 0x100E3FA4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x10006298u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100062B4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000007u; }
  { goto L_10006320; }
L_100062B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000016u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100062D4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = 0x100E3FC4u; }
  { goto L_10006320; }
L_100062D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100062F4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = 0x100E3FD8u; }
  { goto L_10006320; }
L_100062F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000014u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10006314; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = 0x100E3FF4u; }
  { goto L_10006320; }
L_10006314:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
L_10006320:
  { cpu->r[14] = 0x10006324u; afo_native_dispatch(cpu, 0x10006418u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10007F0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E96ACu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E96D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E96C4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9670u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007F60; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10007F58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10007F58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x364u), cpu->r[3]); }
L_10007F60:
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007F9C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10007F80u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10007F9C; }
L_10007F9C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10008334_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10008334u: goto L_10008334;
    case 0x10008454u: goto L_10008454;
    case 0x10008464u: goto L_10008464;
    case 0x10008474u: goto L_10008474;
    case 0x10008484u: goto L_10008484;
    case 0x10008494u: goto L_10008494;
    case 0x100084A4u: goto L_100084A4;
    case 0x100084B4u: goto L_100084B4;
    case 0x100084C4u: goto L_100084C4;
    case 0x100084D4u: goto L_100084D4;
    case 0x100084E4u: goto L_100084E4;
    case 0x100084F4u: goto L_100084F4;
    case 0x10008504u: goto L_10008504;
    case 0x10008514u: goto L_10008514;
    case 0x10008524u: goto L_10008524;
    case 0x10008534u: goto L_10008534;
    case 0x10008544u: goto L_10008544;
    case 0x10008554u: goto L_10008554;
    case 0x10008564u: goto L_10008564;
    case 0x10008574u: goto L_10008574;
    case 0x10008584u: goto L_10008584;
    case 0x10008594u: goto L_10008594;
    case 0x100085A4u: goto L_100085A4;
    case 0x100085B4u: goto L_100085B4;
    case 0x100085C4u: goto L_100085C4;
    case 0x100085D4u: goto L_100085D4;
    default: afo_native_bad_jump(cpu, 0x10008334u, _entry); return;
  }
L_10008334:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10008344u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10008348u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x358u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10008388; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008368; }
  { cpu->r[14] = 0x10008360u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { goto L_10008380; }
L_10008368:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008388; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10008388; }
  { cpu->r[14] = 0x1000837Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
L_10008380:
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10008388u; afo_native_dispatch(cpu, 0x10026568u); }
L_10008388:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10008390u; afo_native_dispatch(cpu, 0x1000BCC0u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100083AC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100083A4u; afo_native_dispatch(cpu, 0x10006A74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100085E0; }
L_100083AC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000007Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100083D4; }
  { cpu->r[2] = 0x0000035Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[2])); }
  { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[2])); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[3]); }
  { goto L_100085E0; }
L_100083D4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000018u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100083F0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10008454u: goto L_10008454; case 0x10008464u: goto L_10008464; case 0x10008474u: goto L_10008474; case 0x10008484u: goto L_10008484; case 0x10008494u: goto L_10008494; case 0x100084A4u: goto L_100084A4; case 0x100084B4u: goto L_100084B4; case 0x100084C4u: goto L_100084C4; case 0x100084D4u: goto L_100084D4; case 0x100084E4u: goto L_100084E4; case 0x100084F4u: goto L_100084F4; case 0x10008504u: goto L_10008504; case 0x10008514u: goto L_10008514; case 0x10008524u: goto L_10008524; case 0x10008534u: goto L_10008534; case 0x10008544u: goto L_10008544; case 0x10008554u: goto L_10008554; case 0x10008564u: goto L_10008564; case 0x10008574u: goto L_10008574; case 0x10008584u: goto L_10008584; case 0x10008594u: goto L_10008594; case 0x100085A4u: goto L_100085A4; case 0x100085B4u: goto L_100085B4; case 0x100085C4u: goto L_100085C4; case 0x100085D4u: goto L_100085D4; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100085E0; }
L_10008454:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008460u; afo_native_dispatch(cpu, 0x100085E8u); }
  { goto L_100085E0; }
L_10008464:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008470u; afo_native_dispatch(cpu, 0x10008B18u); }
  { goto L_100085E0; }
L_10008474:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008480u; afo_native_dispatch(cpu, 0x10008BA0u); }
  { goto L_100085E0; }
L_10008484:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008490u; afo_native_dispatch(cpu, 0x10008CACu); }
  { goto L_100085E0; }
L_10008494:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084A0u; afo_native_dispatch(cpu, 0x10008DBCu); }
  { goto L_100085E0; }
L_100084A4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084B0u; afo_native_dispatch(cpu, 0x10008EE0u); }
  { goto L_100085E0; }
L_100084B4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084C0u; afo_native_dispatch(cpu, 0x10008FF8u); }
  { goto L_100085E0; }
L_100084C4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084D0u; afo_native_dispatch(cpu, 0x100090A0u); }
  { goto L_100085E0; }
L_100084D4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084E0u; afo_native_dispatch(cpu, 0x100092D0u); }
  { goto L_100085E0; }
L_100084E4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100084F0u; afo_native_dispatch(cpu, 0x100093F0u); }
  { goto L_100085E0; }
L_100084F4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008500u; afo_native_dispatch(cpu, 0x1000947Cu); }
  { goto L_100085E0; }
L_10008504:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008510u; afo_native_dispatch(cpu, 0x1000952Cu); }
  { goto L_100085E0; }
L_10008514:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008520u; afo_native_dispatch(cpu, 0x100095DCu); }
  { goto L_100085E0; }
L_10008524:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008530u; afo_native_dispatch(cpu, 0x1000964Cu); }
  { goto L_100085E0; }
L_10008534:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008540u; afo_native_dispatch(cpu, 0x100096C8u); }
  { goto L_100085E0; }
L_10008544:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008550u; afo_native_dispatch(cpu, 0x1000978Cu); }
  { goto L_100085E0; }
L_10008554:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008560u; afo_native_dispatch(cpu, 0x100097FCu); }
  { goto L_100085E0; }
L_10008564:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008570u; afo_native_dispatch(cpu, 0x1000986Cu); }
  { goto L_100085E0; }
L_10008574:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008580u; afo_native_dispatch(cpu, 0x100098FCu); }
  { goto L_100085E0; }
L_10008584:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10008590u; afo_native_dispatch(cpu, 0x1000996Cu); }
  { goto L_100085E0; }
L_10008594:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100085A0u; afo_native_dispatch(cpu, 0x100099ECu); }
  { goto L_100085E0; }
L_100085A4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100085B0u; afo_native_dispatch(cpu, 0x10009A7Cu); }
  { goto L_100085E0; }
L_100085B4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100085C0u; afo_native_dispatch(cpu, 0x10009D60u); }
  { goto L_100085E0; }
L_100085C4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100085D0u; afo_native_dispatch(cpu, 0x10009DD0u); }
  { goto L_100085E0; }
L_100085D4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100085E0u; afo_native_dispatch(cpu, 0x10009E50u); }
L_100085E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10008334(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008334u); }
void fn_10008454(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008454u); }
void fn_10008464(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008464u); }
void fn_10008474(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008474u); }
void fn_10008484(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008484u); }
void fn_10008494(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008494u); }
void fn_100084A4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084A4u); }
void fn_100084B4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084B4u); }
void fn_100084C4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084C4u); }
void fn_100084D4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084D4u); }
void fn_100084E4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084E4u); }
void fn_100084F4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100084F4u); }
void fn_10008504(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008504u); }
void fn_10008514(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008514u); }
void fn_10008524(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008524u); }
void fn_10008534(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008534u); }
void fn_10008544(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008544u); }
void fn_10008554(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008554u); }
void fn_10008564(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008564u); }
void fn_10008574(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008574u); }
void fn_10008584(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008584u); }
void fn_10008594(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x10008594u); }
void fn_100085A4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100085A4u); }
void fn_100085B4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100085B4u); }
void fn_100085C4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100085C4u); }
void fn_100085D4(ArmCpu *cpu) { fn_10008334_impl(cpu, 0x100085D4u); }

void fn_1000A334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A348u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000A350u; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000A398u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[1] = cpu->r[4] + 0x00000118u; }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000A3B8u; afo_native_dispatch(cpu, 0x1000A0A8u); }
  { cpu->r[1] = cpu->r[4] + 0x00000144u; }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000A3D8u; afo_native_dispatch(cpu, 0x1000A0A8u); }
  { cpu->r[14] = 0x1000A3DCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[3] = 0x00000354u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = 0x00000234u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = 0x00000238u; }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000087u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + cpu->r[12])); }
  { cpu->r[14] = 0x1000A438u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000A43Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x000000A0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1BCu)); }
  { cpu->r[14] = 0x1000A488u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = 0x0000035Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000A4D4; }
  { cpu->r[14] = 0x1000A49Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000A4BC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x140u)); }
  { goto L_1000A4C4; }
L_1000A4BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x124u)); }
L_1000A4C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x148u)); }
  { goto L_1000A500; }
L_1000A4D4:
  { cpu->r[14] = 0x1000A4D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x140u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x144u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
L_1000A500:
  { cpu->r[14] = 0x1000A504u; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1000BCC0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1000BCC0u: goto L_1000BCC0;
    case 0x1000BD34u: goto L_1000BD34;
    case 0x1000BD58u: goto L_1000BD58;
    case 0x1000BD74u: goto L_1000BD74;
    case 0x1000BD90u: goto L_1000BD90;
    case 0x1000BDACu: goto L_1000BDAC;
    case 0x1000BDC8u: goto L_1000BDC8;
    default: afo_native_bad_jump(cpu, 0x1000BCC0u, _entry); return;
  }
L_1000BCC0:
  { cpu->r[1] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000014u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1000BCE0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1000BD34u: goto L_1000BD34; case 0x1000BD58u: goto L_1000BD58; case 0x1000BD74u: goto L_1000BD74; case 0x1000BD90u: goto L_1000BD90; case 0x1000BDACu: goto L_1000BDAC; case 0x1000BDC8u: goto L_1000BDC8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1000BDC8; }
L_1000BD34:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1000BDC8; }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x00000118u; }
  { goto L_1000BDC4; }
L_1000BD58:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x00000170u; }
  { goto L_1000BDC4; }
L_1000BD74:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x000001F4u; }
  { goto L_1000BDC4; }
L_1000BD90:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x0000024Cu; }
  { goto L_1000BDC4; }
L_1000BDAC:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x000002D0u; }
L_1000BDC4:
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
L_1000BDC8:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1000BCC0(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BCC0u); }
void fn_1000BD34(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BD34u); }
void fn_1000BD58(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BD58u); }
void fn_1000BD74(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BD74u); }
void fn_1000BD90(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BD90u); }
void fn_1000BDAC(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BDACu); }
void fn_1000BDC8(ArmCpu *cpu) { fn_1000BCC0_impl(cpu, 0x1000BDC8u); }

void fn_1000CCF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1000CCF8u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { cpu->r[3] = 0x000007D8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000CD24; }
  { cpu->r[3] = 0x000007D7u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1000CD24; }
  { cpu->r[0] = 0x000C0000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_1000CD24:
  { cpu->r[0] = 0x00060000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000D3F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0xFC180000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x150u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000D418u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D418u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1000D430u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000D430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000D43Cu; afo_native_dispatch(cpu, 0x1002EE58u); }
  { goto L_1000D444; }
L_1000D444:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000DAE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1D8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1000DAF8u; afo_native_dispatch(cpu, 0x10032124u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000DB5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x2FCu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1000DB70u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x1000DB7Cu; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000DB84u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2FCu)); }
  { cpu->r[14] = 0x1000DB90u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000DBA0u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000E3DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x210u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x214u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x218u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x21Cu), cpu->r[1]); }
  { cpu->r[2] = cpu->r[6] + 0x000001B0u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[7]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[6] + 0x1FCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x208u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x22Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x230u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x20Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x234u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x200u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2D4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x23Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x238u), cpu->r[4]); }
  { cpu->r[3] = 0x100E4420u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x1F8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x33Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2E8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2ECu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2E4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E494; }
  { rc_str32(cpu, (cpu->r[3] + 0x144u), cpu->r[4]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2E4u)); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[2] + 0x148u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1DCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x2E4u)); }
  { cpu->r[14] = 0x1000E490u; afo_native_dispatch(cpu, 0x1001F684u); }
  { rc_str32(cpu, (cpu->r[6] + 0x2E4u), cpu->r[4]); }
L_1000E494:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2DCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x1000E4A8u; afo_native_dispatch(cpu, 0x1000D3F0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000E4CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E4CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2FCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000E4E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E4E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x304u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000E500u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E500u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2FCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000E518u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E518u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x2F0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000E530u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E530u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x300u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000E54Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E54Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x338u), cpu->r[3]); }
  { cpu->r[14] = 0x1000E558u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000E55Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1000E564u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[5] = 0xD1B71759u; }
  { rc_mull(cpu, 0, 0, 0, 2u, 8u, 5u, 0u); }
  { cpu->r[2] = (cpu->r[2] >> 12u); }
  { cpu->r[3] = (cpu->r[2] << 5u) - cpu->r[2]; }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 3u); }
  { cpu->r[0] = cpu->r[0] + 0x000007D0u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1C4u), cpu->r[4]); }
  { cpu->r[14] = 0x1000E590u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000E594u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1000E59Cu; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { rc_mull(cpu, 0, 0, 0, 2u, 7u, 5u, 0u); }
  { cpu->r[2] = (cpu->r[2] >> 12u); }
  { cpu->r[3] = (cpu->r[2] << 5u) - cpu->r[2]; }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 3u); }
  { cpu->r[0] = cpu->r[0] + 0x000007D0u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1C8u), cpu->r[4]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x1CCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000E5E0; }
  { cpu->r[5] = cpu->r[6]; }
  { goto L_1000E5E4; }
L_1000E5E0:
  { cpu->r[5] = cpu->r[6] + 0x000001B8u; }
L_1000E5E4:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000E604u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E604u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010310(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EB678u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[14] = 0x10010324u; afo_native_dispatch(cpu, 0x10001B10u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x1001032Cu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[14] = 0x10010334u; afo_native_dispatch(cpu, 0x10001B4Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] + 0x00000010u; }
  { cpu->r[14] = 0x10010340u; afo_native_dispatch(cpu, 0x100DA728u); }
  { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x10010348u; afo_native_dispatch(cpu, 0x100DA728u); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + 0x30u), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001035C; }
L_1001035C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010528(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[7] = cpu->r[5] + 0x00000010u; }
L_10010544:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100105B0; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[4] << 2u))); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100105A4; }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[14] = 0x10010580u; afo_native_dispatch(cpu, 0x10001C14u); }
  { cpu->r[1] = 0x100E4384u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1001058Cu; afo_native_dispatch(cpu, 0x1002B1F4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x100105A4u; afo_native_dispatch(cpu, 0x1001F684u); }
L_100105A4:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10010544; }
L_100105B0:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100105CC; }
  { cpu->r[0] = cpu->r[5] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
L_100105CC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010E18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010EB8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010E40; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010E64; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010E80; }
  { goto L_10010FE4; }
L_10010E40:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010EB8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010E58; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010F60; }
  { goto L_10010FE4; }
L_10010E58:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010F60; }
  { goto L_10010FE4; }
L_10010E64:
  { cpu->r[14] = 0x10010E68u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10010E74u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { goto L_10010E98; }
L_10010E80:
  { cpu->r[14] = 0x10010E84u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10010E90u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10010E98:
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[2]); }
  { goto L_10010FE4; }
L_10010EB8:
  { cpu->r[14] = 0x10010EBCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10010EC0u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10010FE4; }
  { cpu->r[14] = 0x10010ED0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10010EDCu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010F34; }
  { cpu->r[3] = 0x00000008u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0xB0u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Au; }
  { goto L_10010FD8; }
L_10010F34:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000009u; }
  { goto L_10010FD8; }
L_10010F60:
  { cpu->r[14] = 0x10010F64u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10010F68u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10010FE4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010FB0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000007u; }
  { goto L_10010FD8; }
L_10010FB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000008u; }
L_10010FD8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10010FE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010FE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10010FE4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100138F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[14] = 0x10013908u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10013914u; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x88u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Bu; }
  { rc_str32(cpu, (cpu->r[6] + 0xB0u), cpu->r[3]); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[14] = 0x10013930u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013954; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Au; }
  { rc_str32(cpu, (cpu->r[6] + 0xB4u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + cpu->r[5]; }
L_10013954:
  { cpu->r[2] = (cpu->r[5] << 2u); }
  { cpu->r[4] = cpu->r[6] + 0x00000088u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[1] = cpu->r[6] + 0x000000B0u; }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[2] = (cpu->r[5] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[3] = 0x00000013u; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[14] = 0x10013998u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x110u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Au; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0xD4u)); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x100139E0u; afo_native_dispatch(cpu, 0x1001387Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014034(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x1D0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014044(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[14] = 0x1001405Cu; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000000Bu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014074; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { cpu->r[14] = 0x1001406Cu; afo_native_dispatch(cpu, 0x100171B4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = 0x00000001u; }
L_10014074:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100142CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100142E0u; afo_native_dispatch(cpu, 0x1002D894u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000012u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001430C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001430C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = 0x00000012u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10014308u; afo_native_dispatch(cpu, 0x1002D900u); }
  { goto L_1001432C; }
L_1001430C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x19Cu)); }
  { cpu->r[2] = 0x000005DCu; }
  { cpu->r[3] = 0x00000016u; }
  { cpu->r[14] = 0x10014324u; afo_native_dispatch(cpu, 0x1001379Cu); }
  { goto L_1001432C; }
L_1001432C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100145DC(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000034u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014658(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100E987Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E986Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10014678u; afo_native_dispatch(cpu, 0x100149B8u); }
  { cpu->r[0] = cpu->r[5] + 0x00000038u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10014684u; afo_native_dispatch(cpu, 0x100D76F0u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10014690u; afo_native_dispatch(cpu, 0x1006CE08u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100146AC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100146A0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100146AC; }
L_100146AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014A88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[5]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10014AB4u; afo_native_dispatch(cpu, 0x100DB328u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x50u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014BB8; }
  { cpu->r[3] = 0x00000009u; }
  { cpu->r[2] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { arm_w8(cpu, (cpu->r[13] + 0x10u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x100EC16Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10014AE4:
  { cpu->r[3] = 0x00000003u; }
L_10014AE8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014AE8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014AE4; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10014B14u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10014B2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014B2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = cpu->r[13] + 0x00000020u; }
  { cpu->r[12] = cpu->r[6] + 0x00000070u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = 0x10014B58u; afo_native_dispatch(cpu, 0x10001B38u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x1CCu)); }
  { cpu->r[14] = 0x10014B60u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[14] = 0x10014B64u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014B80; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { goto L_10014B84; }
L_10014B80:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
L_10014B84:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x000003E9u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x10014BA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10014BA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { goto L_10014BB8; }
L_10014BB8:
  { cpu->r[13] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100164F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10016504u; afo_native_dispatch(cpu, 0x10001C64u); }
  { cpu->r[14] = 0x10016508u; afo_native_dispatch(cpu, 0x1002204Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[14] = 0x10016510u; afo_native_dispatch(cpu, 0x10021548u); }
  { cpu->r[6] = 0x00000000u; }
L_10016514:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10016564; }
  { cpu->r[14] = 0x10016530u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10016540u; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x1001655Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001655Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { goto L_10016514; }
L_10016564:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016630; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[14] = 0x1001657Cu; afo_native_dispatch(cpu, 0x100149B8u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00002712u; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x10016590u; afo_native_dispatch(cpu, 0x10015FF4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100165B0; }
  { cpu->r[1] = 0x00002717u; }
  { goto L_100165B4; }
L_100165B0:
  { cpu->r[1] = 0x00002721u; }
L_100165B4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000064u; }
  { cpu->r[14] = 0x100165C4u; afo_native_dispatch(cpu, 0x10015FF4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x2B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x58u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x2B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016604; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x000001B0u; }
  { cpu->r[14] = 0x100165F4u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { goto L_1001661C; }
L_10016604:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[2] + 0x000001B0u; }
  { cpu->r[14] = 0x10016614u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000001u; }
L_1001661C:
  { cpu->r[2] = cpu->r[6] + 0x000001B0u; }
  { cpu->r[14] = 0x10016624u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[14] = 0x1001662Cu; afo_native_dispatch(cpu, 0x10015058u); }
  { goto L_10016748; }
L_10016630:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001664C; }
  { cpu->r[1] = 0x00002714u; }
  { goto L_10016650; }
L_1001664C:
  { cpu->r[1] = 0x00002715u; }
L_10016650:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x10016660u; afo_native_dispatch(cpu, 0x10015FF4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00002712u; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x10016674u; afo_native_dispatch(cpu, 0x10015FF4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016698; }
  { cpu->r[1] = 0x00002713u; }
  { goto L_1001669C; }
L_10016698:
  { cpu->r[1] = 0x0000271Du; }
L_1001669C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x100166ACu; afo_native_dispatch(cpu, 0x10015FF4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016704; }
  { cpu->r[4] = cpu->r[3]; }
L_100166C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10016748; }
  { cpu->r[14] = 0x100166D4u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x000001B0u; }
  { cpu->r[14] = 0x100166F8u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_100166C0; }
L_10016704:
  { cpu->r[4] = 0x00000000u; }
L_10016708:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10016748; }
  { cpu->r[14] = 0x1001671Cu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x000001B0u; }
  { cpu->r[14] = 0x10016740u; afo_native_dispatch(cpu, 0x10021848u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10016708; }
L_10016748:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[14] = 0x10016750u; afo_native_dispatch(cpu, 0x1001472Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001675Cu; afo_native_dispatch(cpu, 0x100146FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x24u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019810(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9D24u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB054u; }
  { rc_str32(cpu, (cpu->r[0] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100EB018u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10036E04u); return; }
}

void fn_10019838(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E48F8u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10019850u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019868; }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001986C; }
L_10019868:
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
L_1001986C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = 0x100E4914u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x9Cu)); }
  { cpu->r[14] = 0x10019890u; afo_native_dispatch(cpu, 0x10037400u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x98u)); }
  { cpu->r[3] = cpu->r[4] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100198B0; }
  { cpu->r[3] = cpu->r[4]; }
  { goto L_100198B4; }
L_100198B0:
  { cpu->r[3] = cpu->r[4] + 0x00000008u; }
L_100198B4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x98u)); }
  { cpu->r[3] = cpu->r[4] + 0x00000070u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[14] = 0x100198DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100198DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x98u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x98u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019BE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10019BFCu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019CF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x10019D04u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x10019D10u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[14] = 0x10019D14u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x118u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x10019D28u; afo_native_dispatch(cpu, 0x100019C8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001A468(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000006Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[7]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001A4E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001A4E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001A4E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A4E8; }
L_1001A4E4:
  { cpu->r[1] = 0x00000001u; }
L_1001A4E8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A8F4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[9] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001A6D4; }
  { cpu->r[8] = cpu->r[13] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[12] = cpu->r[13] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
  { cpu->r[7] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
L_1001A524:
  { cpu->r[6] = (cpu->r[9] << 3u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = cpu->r[6] + cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1001A564u; afo_native_dispatch(cpu, 0x1002A880u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[5] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x1001A578u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x1001A588u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A6C4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[9] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001A6C4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[5] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x1001A5B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x1001A5C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[8]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A5F4; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[1] = cpu->r[3]; }
L_1001A5F4:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A6C4; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A6C4; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A660; }
  { cpu->r[2] = (cpu->r[9] << 3u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[6] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[4] = cpu->r[8] - cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001A638u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001A648u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { goto L_1001A6AC; }
L_1001A660:
  { cpu->r[2] = (cpu->r[9] << 3u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[6] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[4] = 0x00000000u - cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001A688u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001A698u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[5]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
L_1001A6AC:
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
L_1001A6C4:
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001A524; }
L_1001A6D4:
  { cpu->r[9] = 0x00000000u; }
  { cpu->r[8] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[12] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[7] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[8] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
L_1001A6F8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001A8F4; }
  { cpu->r[1] = (cpu->r[9] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[5] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[2])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001A744u; afo_native_dispatch(cpu, 0x1002A880u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[7]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[0] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x1001A75Cu; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x1001A768u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = 0x1001A77Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001A8EC; }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A8EC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[7]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[0] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x1001A7B4u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x1001A7C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = 0x1001A7D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[4] = cpu->r[12] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001A7ECu; afo_native_dispatch(cpu, 0x100DF2C8u); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
L_1001A800:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001A80Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001A81Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A854; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1001A88C; }
L_1001A854:
  { cpu->r[7] = 0x0000FF00u; }
  { cpu->r[7] = cpu->r[7] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001A884; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1001A88C; }
L_1001A884:
  { cpu->r[12] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
L_1001A88C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A800; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1001A8ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1001A8C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[3]); }
L_1001A8EC:
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { goto L_1001A6F8; }
L_1001A8F4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[13] = cpu->r[13] + 0x0000006Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E7E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x17u), (uint8_t)cpu->r[1]); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[13] + 0x17u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1001EBF4; }
  { cpu->r[3] = cpu->r[2] - 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001E8F0; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[4]); }
  { cpu->r[3] = 0x100EAB00u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[1]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001E84Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[1] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001E860u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { cpu->r[14] = 0x1001E868u; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1001E87Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E87Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001E8B4; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1001E8A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E8A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0] + cpu->r[6]; }
  { goto L_1001E8D8; }
L_1001E8B4:
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001EAE8; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1001E8D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E8D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = cpu->r[7] - cpu->r[8]; }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
L_1001E8D8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[14] = 0x1001E8ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E8ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001EAE8; }
L_1001E8F0:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EA58; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Cu), (uint8_t)cpu->r[3]); }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[0] = cpu->r[6] + 0x00000080u; }
  { cpu->r[1] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001E914u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[8] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6] + 0x00000084u; }
  { cpu->r[1] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001E928u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6] + 0x00000088u; }
  { cpu->r[1] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001E93Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[10] = cpu->r[6] + 0x0000008Cu; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1001E954u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { cpu->r[14] = 0x1001E95Cu; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1001E970u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E970u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1001E978u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x80u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[14] = 0x1001E994u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E994u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = 0x00000003u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[4]); }
  { cpu->r[3] = 0x100EC5E4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0xCu), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EA00; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EA00; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1001E9ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E9ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { arm_w8(cpu, (cpu->r[13] + 0xCu), (uint8_t)cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[7]); }
  { goto L_1001EA24; }
L_1001EA00:
  { cpu->r[4] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0xCu), (uint8_t)cpu->r[4]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[14] = 0x1001EA14u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = cpu->r[0] + 0x00000BB0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001EA24u; afo_native_dispatch(cpu, 0x100E26DCu); }
L_1001EA24:
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[2] = 0x000056CEu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x1001EA50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EA50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001EAE8; }
L_1001EA58:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EAF8; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[7]); }
  { cpu->r[3] = 0x100EC5E4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0xCu), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[13] + 0xCu), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001EAC8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[6] + 0x0000008Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1001EAB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EAB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[4]); }
  { goto L_1001EAE8; }
L_1001EAC8:
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[14] = 0x1001EAD4u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001EAE0u; afo_native_dispatch(cpu, 0x100E26DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
L_1001EAE8:
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_1001EBF4; }
L_1001EAF8:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EB0C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001EB08u; afo_native_dispatch(cpu, 0x1001EC00u); }
  { goto L_1001EBF4; }
L_1001EB0C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EB2C; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EBF4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001EB28u; afo_native_dispatch(cpu, 0x1001E74Cu); }
  { goto L_1001EBF4; }
L_1001EB2C:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EB90; }
  { cpu->r[4] = 0x100EB5E0u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[7]); }
  { cpu->r[3] = 0x100EB004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[5] + 0x00000001u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1001EB64u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1001EB7Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EB7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { goto L_1001EBF4; }
L_1001EB90:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EBC4; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EBF4; }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001EBC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EBC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001EBF4; }
L_1001EBC4:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EBF4; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EBF4; }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x1001EBF4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EBF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001EBF4:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10022A94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000134u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[14] = 0x10022AA8u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[14] = 0x10022AB4u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[5] = 0x00000046u; }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[0] = cpu->r[10] + 0x00000020u; }
  { cpu->r[14] = 0x10022AC4u; afo_native_dispatch(cpu, 0x100DD7E4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10] + 0x00000038u; }
  { cpu->r[14] = 0x10022AD0u; afo_native_dispatch(cpu, 0x100DD99Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[13] + 0x00000030u; }
  { cpu->r[7] = cpu->r[13] + 0x00000034u; }
L_10022ADC:
  { cpu->r[0] = cpu->r[10] + 0x00000020u; }
  { cpu->r[14] = 0x10022AE4u; afo_native_dispatch(cpu, 0x100DDA9Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[14] = 0x10022AF4u; afo_native_dispatch(cpu, 0x100D87D0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022BF4; }
  { cpu->r[14] = 0x10022B00u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10022B0Cu; afo_native_dispatch(cpu, 0x100DE024u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { cpu->r[14] = 0x10022B28u; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000B2u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10022BD8; }
  { cpu->r[14] = 0x10022B3Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10022B48u; afo_native_dispatch(cpu, 0x100DE024u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = 0x00000006u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[2] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[12] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x10022B7Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[14] = 0x10022B84u; afo_native_dispatch(cpu, 0x100DE07Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E5204u; }
  { cpu->r[14] = 0x10022B94u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[14] = 0x10022B98u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x000000AAu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[12] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10022BC8u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { goto L_10022BDC; }
L_10022BD8:
  { cpu->r[8] = 0x00000000u; }
L_10022BDC:
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x10022BE4u; afo_native_dispatch(cpu, 0x100D8D50u); }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[14] = 0x10022BECu; afo_native_dispatch(cpu, 0x100D8FB8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022ADC; }
L_10022BF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022EBC; }
  { cpu->r[12] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x100E5208u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xE0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10022C20u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[14] = 0x10022C24u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { cpu->r[14] = 0x10022C3Cu; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = 0x000000B0u - cpu->r[5]; }
  { cpu->r[5] = cpu->r[5] + (cpu->r[5] >> 31u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[4] = 0x000000D0u - cpu->r[4]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[4] >> 31u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 1u)); }
  { cpu->r[6] = cpu->r[5] - 0x00000004u; }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[7] = cpu->r[4] - 0x00000004u; }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[12] = 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022C98u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x00000007u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + 0x00000007u; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[12] = 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022CE0u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000007u; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[12] = 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10022D10u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[5] + cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x00000007u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[12] = 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022D58u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[6] = cpu->r[5] - 0x00000005u; }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[7] = cpu->r[4] - 0x00000005u; }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[8] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022D94u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x00000006u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + 0x00000006u; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022DD4u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000006u; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10022DFCu; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[5] + cpu->r[1]; }
  { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x00000006u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[14] = 0x10022E3Cu; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[2] + 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[12] = 0xFF000000u; }
  { cpu->r[12] = cpu->r[12] + 0x007F0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[5] - 0x00000003u; }
  { cpu->r[2] = cpu->r[4] - 0x00000003u; }
  { cpu->r[3] = cpu->r[3] + 0x00000006u; }
  { cpu->r[14] = 0x10022E6Cu; afo_native_dispatch(cpu, 0x1006C77Cu); }
  { cpu->r[14] = 0x10022E70u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10022EA0u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10022EA4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xE0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { goto L_10022ED0; }
L_10022EBC:
  { cpu->r[14] = 0x10022EC0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x118u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xE0u)); }
L_10022ED0:
  { cpu->r[14] = 0x10022ED4u; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000134u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100269D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000114u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = 0x100269ECu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[14] = 0x100269F8u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[14] = 0x100269FCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0x128u)); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xD0u)); }
  { cpu->r[14] = 0x10026A38u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = ~(0x000000FFu); }
  { cpu->r[8] = cpu->r[13] + 0x00000114u; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[5] = cpu->r[13] + 0x00000014u; }
L_10026A48:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10026A50u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[3] = 0x00000124u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[9] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10026A70; }
  { cpu->r[1] = 0x100E5914u; }
  { goto L_10026A74; }
L_10026A70:
  { cpu->r[1] = 0x100E5918u; }
L_10026A74:
  { cpu->r[14] = 0x10026A78u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10026A48; }
  { cpu->r[14] = 0x10026A88u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x100E58E8u; }
  { cpu->r[3] = 0x00000124u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10026AC8u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10026ACCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[9] + 0x128u)); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[9] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026AEC; }
  { cpu->r[12] = 0x00000028u; }
  { goto L_10026AF0; }
L_10026AEC:
  { cpu->r[12] = 0x0000002Cu; }
L_10026AF0:
  { cpu->r[8] = 0x00000019u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[7] = 0x100E58E8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[6] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + cpu->r[12])); }
  { cpu->r[14] = 0x10026B2Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10026B30u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x128u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x10026B5Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[9] + 0x15u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = 0x00000046u; }
  { cpu->r[14] = 0x10026B78u; afo_native_dispatch(cpu, 0x10026BF4u); }
  { cpu->r[14] = 0x10026B7Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x128u)); }
  { cpu->r[8] = 0x00000019u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x10026BACu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[9] + 0x16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = 0x00000046u; }
  { cpu->r[14] = 0x10026BC8u; afo_native_dispatch(cpu, 0x10026BF4u); }
  { cpu->r[14] = 0x10026BCCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x128u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[3] + 0x00000108u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10026BE0u; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_10026BE8; }
L_10026BE8:
  { cpu->r[13] = cpu->r[13] + 0x00000114u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A44C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002A46Cu; afo_native_dispatch(cpu, 0x1002A2BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A4A4; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A4A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1002A4A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A4A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1002A4B0; }
L_1002A4A4:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_1002A4B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A99C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x000000B0u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1002A9CCu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AC9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[14] = 0x1002ACACu; afo_native_dispatch(cpu, 0x10061868u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002ACFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002ACD0; }
  { cpu->r[14] = 0x1002ACC4u; afo_native_dispatch(cpu, 0x10001C14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1002ACD0u; afo_native_dispatch(cpu, 0x1002B1F4u); }
L_1002ACD0:
  { cpu->r[14] = 0x1002ACD4u; afo_native_dispatch(cpu, 0x10001B38u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x138u)); }
  { cpu->r[14] = 0x1002ACDCu; afo_native_dispatch(cpu, 0x100144A4u); }
  { cpu->r[14] = 0x1002ACE0u; afo_native_dispatch(cpu, 0x10001B38u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = 0x00000026u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1002ACFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002ACFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002ACFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B26C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002B2B8; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1002B298u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1002B2ACu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002B2B8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1002B2B8:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[6]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B5EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002B5F8u; afo_native_dispatch(cpu, 0x1000D830u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6EE4u; }
  { cpu->r[14] = 0x1002B604u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B608u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B614u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6EF0u; }
  { cpu->r[14] = 0x1002B620u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B624u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B630u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6EFCu; }
  { cpu->r[14] = 0x1002B63Cu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B640u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B64Cu; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F08u; }
  { cpu->r[14] = 0x1002B658u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B65Cu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B668u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F14u; }
  { cpu->r[14] = 0x1002B674u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B678u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B684u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F20u; }
  { cpu->r[14] = 0x1002B690u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B694u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B6A0u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F30u; }
  { cpu->r[14] = 0x1002B6ACu; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B6B0u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B6BCu; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F3Cu; }
  { cpu->r[14] = 0x1002B6C8u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B6CCu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B6D8u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E6F48u; }
  { cpu->r[14] = 0x1002B6E4u; afo_native_dispatch(cpu, 0x10032E74u); }
  { cpu->r[14] = 0x1002B6E8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002B6F4u; afo_native_dispatch(cpu, 0x10004524u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x0000002Du; }
  { cpu->r[2] = 0x0000002Eu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x1002B708u; afo_native_dispatch(cpu, 0x100044E4u); }
  { goto L_1002B730; }
L_1002B730:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB20(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CB30(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CBC4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CBF0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CC1C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CC48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CC74(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CCA8(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CCEC(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x2ACu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CD1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x3Cu)); }
  { cpu->r[14] = 0x1002CD34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CD34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CE54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x2A0u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002CE7C; }
  { cpu->r[14] = 0x1002CE74u; afo_native_dispatch(cpu, 0x1002CB50u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2A0u), cpu->r[3]); }
L_1002CE7C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002CE84u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002CF18; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002CE94u; afo_native_dispatch(cpu, 0x1002D250u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1002CEA4u; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002CEB4u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002CEBCu; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002CECCu; afo_native_dispatch(cpu, 0x10034174u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002CED4u; afo_native_dispatch(cpu, 0x1002D120u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002CEDCu; afo_native_dispatch(cpu, 0x1005EB74u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1002CEE8u; afo_native_dispatch(cpu, 0x1002D2A0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { cpu->r[14] = 0x1002CF00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CF00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002CF08u; afo_native_dispatch(cpu, 0x1005EB7Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1002CF18u; afo_native_dispatch(cpu, 0x1005EC64u); }
L_1002CF18:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D9E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002DA00u; afo_native_dispatch(cpu, 0x100D72A4u); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002DA0Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002DB88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xDCu), cpu->r[4]); }
  { cpu->r[14] = 0x1002DBA0u; afo_native_dispatch(cpu, 0x10030DF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DD4C; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0xD4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xD0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xC0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xC4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xC8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xB8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xBCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xD8u), cpu->r[4]); }
  { cpu->r[4] = cpu->r[5] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000200u; }
  { cpu->r[14] = 0x1002DBE4u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x1002DBF4u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000800u; }
  { cpu->r[14] = 0x1002DC04u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00001000u; }
  { cpu->r[14] = 0x1002DC14u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00002000u; }
  { cpu->r[14] = 0x1002DC24u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x1002DC34u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x1002DC44u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[14] = 0x1002DC54u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00020000u; }
  { cpu->r[14] = 0x1002DC64u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00040000u; }
  { cpu->r[14] = 0x1002DC74u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00080000u; }
  { cpu->r[14] = 0x1002DC84u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00100000u; }
  { cpu->r[14] = 0x1002DC94u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00200000u; }
  { cpu->r[14] = 0x1002DCA4u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00400000u; }
  { cpu->r[14] = 0x1002DCB4u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x02000000u; }
  { cpu->r[14] = 0x1002DCC4u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00800000u; }
  { cpu->r[14] = 0x1002DCD4u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x01000000u; }
  { cpu->r[14] = 0x1002DCE4u; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x7Cu)); }
  { cpu->r[14] = 0x1002DD14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002DD14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[14] = 0x1002DD1Cu; afo_native_dispatch(cpu, 0x1002CCF4u); }
  { cpu->r[14] = 0x1002DD20u; afo_native_dispatch(cpu, 0x100387F0u); }
  { rc_str32(cpu, (cpu->r[5] + 0xB4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[14] = 0x1002DD2Cu; afo_native_dispatch(cpu, 0x1002CCF4u); }
  { cpu->r[14] = 0x1002DD30u; afo_native_dispatch(cpu, 0x100387F0u); }
  { rc_str32(cpu, (cpu->r[5] + 0xB0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xB4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002DD4C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002DD50; }
L_1002DD4C:
  { cpu->r[0] = 0x00000000u; }
L_1002DD50:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FB48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000C0u; }
  { cpu->r[14] = 0x1002FB5Cu; afo_native_dispatch(cpu, 0x10030304u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1002FB80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FB80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FB88u; afo_native_dispatch(cpu, 0x1002FD04u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FB90u; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002FBB4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FBACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FBACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002FBBC; }
L_1002FBB4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FBBCu; afo_native_dispatch(cpu, 0x1002F310u); }
L_1002FBBC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030304(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x1003032Cu; afo_native_dispatch(cpu, 0x1003214Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10030338u; afo_native_dispatch(cpu, 0x10032180u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10030344u; afo_native_dispatch(cpu, 0x100321B4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030364; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10030364u; afo_native_dispatch(cpu, 0x10032180u); }
L_10030364:
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[7]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030A1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030A7C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030A88; }
  { cpu->r[14] = 0x10030A44u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x10030A58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030A58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030A88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x10030A78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030A78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10030A88; }
L_10030A7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000004u); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
L_10030A88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030DD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10030DE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030DE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030F38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB54Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10030F68u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030F68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10030F84u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030F84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10030F90u; afo_native_dispatch(cpu, 0x10030918u); }
  { goto L_10030F98; }
L_10030F98:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031728(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x10031744u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031744u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x10031758u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031758u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031778; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031778; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10031774u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[14] = 0x10031778u; afo_native_dispatch(cpu, 0x1002F310u); }
L_10031778:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031AFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10031B18u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031E04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[0] = 0x03E80000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x10031E24u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10031E38u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[6]); cpu->r[3] = _r; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10031E54u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = cpu->r[2] - 0x00000002u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10031E7C; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = cpu->r[6]; }
L_10031E7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031F20; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031EC0; }
  { cpu->r[1] = cpu->r[6] + (cpu->r[6] << 1u); }
  { cpu->r[1] = (cpu->r[1] << 2u); }
  { cpu->r[2] = cpu->r[1] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10031EC0u; afo_native_dispatch(cpu, 0x10031BF8u); }
L_10031EC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031EE8; }
  { cpu->r[0] = (cpu->r[6] << 4u); }
  { cpu->r[1] = cpu->r[0] + 0x00000010u; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10031EE8u; afo_native_dispatch(cpu, 0x10065BFCu); }
L_10031EE8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031F84; }
  { cpu->r[1] = cpu->r[6] + (cpu->r[6] << 1u); }
  { cpu->r[1] = (cpu->r[1] << 2u); }
  { cpu->r[2] = cpu->r[1] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10031F1Cu; afo_native_dispatch(cpu, 0x10031BF8u); }
  { goto L_10031F84; }
L_10031F20:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[14] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[6] + 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031F4C; }
  { cpu->r[3] = cpu->r[14] + (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[12] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10031F4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = cpu->r[13] + 0x00000010u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[14] << 4u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031F84; }
  { cpu->r[3] = cpu->r[14] + (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[12] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10031F84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031FA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[12] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10031FA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031FC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[12] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = cpu->r[3] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_10031FC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031FE4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[12] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10031FE4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x84u)); }
  { cpu->r[14] = 0x10032004u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032004u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[14] = 0x10032018u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[0]); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034244(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xA0u)); }
  { cpu->r[2] = 0x00008000u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xA4u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[6] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100342EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x98u)); }
  { cpu->r[0] = (cpu->r[1] << 16u) - cpu->r[5]; }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x1D8u)); }
  { cpu->r[14] = 0x1003428Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10034294u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x98u)); }
  { cpu->r[0] = (cpu->r[10] << 16u) - cpu->r[6]; }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x1DCu)); }
  { cpu->r[14] = 0x100342ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100342B4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xA8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[8] + 0x00000130u; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100342E0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { goto L_1003439C; }
L_100342EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x98u)); }
  { cpu->r[4] = (cpu->r[1] << 16u) - cpu->r[5]; }
  { cpu->r[4] = cpu->r[4] - (cpu->r[3] << 16u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x1D8u)); }
  { cpu->r[14] = 0x10034304u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034310u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x9Cu)); }
  { cpu->r[4] = (cpu->r[10] << 16u) - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[3] << 16u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x1DCu)); }
  { cpu->r[14] = 0x1003432Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034338u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xA8u)); }
  { cpu->r[14] = 0x10034348u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xA8u)); }
  { cpu->r[14] = 0x10034358u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xA8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[8] + 0x00000130u; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x1003437Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xACu)); }
  { cpu->r[14] = 0x10034388u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xACu)); }
  { cpu->r[14] = 0x10034398u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
L_1003439C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xACu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x100343B4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035BE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000024u; }
  { cpu->r[14] = 0x10035BF4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035C08; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10035C04u; afo_native_dispatch(cpu, 0x10035C5Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_10035C08:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10035C50; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10035C28u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035C28u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10035C50; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10035C48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035C48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10035C54; }
L_10035C50:
  { cpu->r[0] = cpu->r[4]; }
L_10035C54:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036140(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000104u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10036168u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036168u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10036180u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036180u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E6FD0u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1003619Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x100361A4u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100361B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100361B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100361C0; }
L_100361C0:
  { cpu->r[13] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100366F0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { goto L_10036968; }
L_10036968:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036B08; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10036990u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036990u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100369B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100369B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100369C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100369C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100369E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100369E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10036AEC; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100369F8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036AEC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10036A20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036A20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10036AE0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10036A3Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036A3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x10036A48u; afo_native_dispatch(cpu, 0x10062B14u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10036A54u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[10]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[5]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10036AACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036AACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10036AB8u; afo_native_dispatch(cpu, 0x1005AC84u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10036AC8u; afo_native_dispatch(cpu, 0x100DF878u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10036ADCu; afo_native_dispatch(cpu, 0x10036B90u); }
  { goto L_10036AEC; }
L_10036AE0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10036AECu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10036AEC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10036B08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036B08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10036B08:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038248(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  { cpu->r[14] = 0x10038268u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038268u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { goto L_10038300; }
L_10038270:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003827Cu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10038290u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038290u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100382FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x100382ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100382ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100382D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x100382C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100382C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100382FC; }
L_100382D0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100382DCu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x80u)); }
  { cpu->r[14] = 0x100382F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100382F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038314; }
L_100382FC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_10038300:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10038308u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10038270; }
  { cpu->r[0] = 0x00000000u; }
L_10038314:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003A204_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003A204u: goto L_1003A204;
    case 0x1003A28Cu: goto L_1003A28C;
    case 0x1003A2A0u: goto L_1003A2A0;
    case 0x1003A2B4u: goto L_1003A2B4;
    case 0x1003A2C8u: goto L_1003A2C8;
    default: afo_native_bad_jump(cpu, 0x1003A204u, _entry); return;
  }
L_1003A204:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A358; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A268; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A260; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00B40000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[3]); }
L_1003A260:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003A35C; }
L_1003A268:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1003A27Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1003A28Cu: goto L_1003A28C; case 0x1003A2A0u: goto L_1003A2A0; case 0x1003A2B4u: goto L_1003A2B4; case 0x1003A2C8u: goto L_1003A2C8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003A358; }
L_1003A28C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003A29Cu; afo_native_dispatch(cpu, 0x10047D4Cu); }
  { goto L_1003A35C; }
L_1003A2A0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003A2B0u; afo_native_dispatch(cpu, 0x10047F64u); }
  { goto L_1003A35C; }
L_1003A2B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003A2C4u; afo_native_dispatch(cpu, 0x10049930u); }
  { goto L_1003A35C; }
L_1003A2C8:
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A2EC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1003A2E8u; afo_native_dispatch(cpu, 0x10047D4Cu); }
  { goto L_1003A304; }
L_1003A2EC:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003A304u; afo_native_dispatch(cpu, 0x10047F64u); }
L_1003A304:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A358; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003A324u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003A334u; afo_native_dispatch(cpu, 0x10049930u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[1] + 0x00000018u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003A350u; afo_native_dispatch(cpu, 0x1004D258u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1003A35C; }
L_1003A358:
  { cpu->r[0] = 0x00000000u; }
L_1003A35C:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003A204(ArmCpu *cpu) { fn_1003A204_impl(cpu, 0x1003A204u); }
void fn_1003A28C(ArmCpu *cpu) { fn_1003A204_impl(cpu, 0x1003A28Cu); }
void fn_1003A2A0(ArmCpu *cpu) { fn_1003A204_impl(cpu, 0x1003A2A0u); }
void fn_1003A2B4(ArmCpu *cpu) { fn_1003A204_impl(cpu, 0x1003A2B4u); }
void fn_1003A2C8(ArmCpu *cpu) { fn_1003A204_impl(cpu, 0x1003A2C8u); }

void fn_1003B2DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1003B300u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B300u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B41C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[14] = 0x1003B430u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[3] = cpu->r[4] + 0x00000040u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B45Cu; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B478u; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B8F8(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { goto L_1004D88C; }
L_1004D88C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[14] = 0x1004D89Cu; afo_native_dispatch(cpu, 0x1005F04Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003BC20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003BC3Cu; afo_native_dispatch(cpu, 0x1003C45Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003BC58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x1003BC54u; afo_native_dispatch(cpu, 0x10039A2Cu); }
  { goto L_1003BDC0; }
L_1003BC58:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003BC60u; afo_native_dispatch(cpu, 0x1003C45Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003BCA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[5] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA8u)); }
  { cpu->r[14] = 0x1003BC8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003BC8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003BCA0u; afo_native_dispatch(cpu, 0x1003A578u); }
  { goto L_1003BDC0; }
L_1003BCA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xB4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x98u)); }
  { cpu->r[14] = 0x1003BCBCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003BCBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BDBC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x94u)); }
  { cpu->r[14] = 0x1003BCE0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003BCE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1003BDB4; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
L_1003BCFC:
  { cpu->r[6] = (cpu->r[9] << 3u) - cpu->r[9]; }
  { cpu->r[6] = (cpu->r[6] << 2u); }
  { cpu->r[5] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[5]; }
  { uint32_t _a = (cpu->r[4] + 0xCu); uint32_t _wb = (cpu->r[4] + 0xCu); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[0] = _v; }
  { uint32_t _a = (cpu->r[5] + 0x18u); uint32_t _wb = (cpu->r[5] + 0x18u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[5] = _wb; cpu->r[1] = _v; }
  { cpu->r[14] = 0x1003BD18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1003BD28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1003BD38u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1003BCFC; }
L_1003BDB4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_1003BDC0; }
L_1003BDBC:
  { cpu->r[0] = 0x00000000u; }
L_1003BDC0:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003F718(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1003F734u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003F744u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003F744u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FDBC; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003FDB8; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F764u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F770u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F784u; afo_native_dispatch(cpu, 0x100365D0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F794u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F7F0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F7D0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F7DC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F7DC; }
L_1003F7D0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F7DC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F7F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F804u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F860; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F840; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F84C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F84C; }
L_1003F840:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F84C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F860:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F874u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F8D0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F8B0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F8BC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F8BC; }
L_1003F8B0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F8BC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F8D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F8E4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F940; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F920; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F92C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F92C; }
L_1003F920:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F92C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F940:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F954u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F9B0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F990; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F99C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F99C; }
L_1003F990:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F99C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F9B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003F9C4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FA20; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FA00; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FA0C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FA0C; }
L_1003FA00:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FA0C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003FA20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FA34u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FA90; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FA70; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FA7C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FA7C; }
L_1003FA70:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FA7C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003FA90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FAA4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FB00; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FAE0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FAEC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FAEC; }
L_1003FAE0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FAEC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003FB00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FB14u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FB70; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FB50; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FB5C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FB5C; }
L_1003FB50:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FB5C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003FB70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FB84u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FBE0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003FBC0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003FBCC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003FBCC; }
L_1003FBC0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003FBCC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003FBE0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FBF0u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { uint32_t _r = cpu->r[0] & 0x000000FFu; cpu->r[2] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003FC28; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = 0x000003EEu; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FC0Cu; afo_native_dispatch(cpu, 0x10036064u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FDB8; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1003FC20u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_1003FDB8; }
L_1003FC28:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FC34u; afo_native_dispatch(cpu, 0x100365D0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003FC3Cu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003FC4Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FC54u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1003FC78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FC78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[6], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FD90; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003FCA4u; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FCD0; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FD30; }
  { goto L_1003FD90; }
L_1003FCD0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1003FCDCu; afo_native_dispatch(cpu, 0x100320E8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = cpu->r[13] + 0x00000058u; }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x84u)); }
  { cpu->r[14] = 0x1003FCFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FCFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003FD04u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003FD14u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003FD90; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003FD24u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[0]); }
  { goto L_1003FD90; }
L_1003FD30:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003FD70; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = cpu->r[13] + 0x00000058u; }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x84u)); }
  { cpu->r[14] = 0x1003FD58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FD58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003FD60u; afo_native_dispatch(cpu, 0x10032904u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1003FD6Cu; afo_native_dispatch(cpu, 0x1003273Cu); }
  { goto L_1003FD90; }
L_1003FD70:
  { cpu->r[9] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003FD7Cu; afo_native_dispatch(cpu, 0x1003212Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003FD90u; afo_native_dispatch(cpu, 0x10036140u); }
L_1003FD90:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003FDA0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003FDB0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[9]; }
  { goto L_1003FDBC; }
L_1003FDB8:
  { cpu->r[0] = 0x00000000u; }
L_1003FDBC:
  { cpu->r[13] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10044CF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10044D90; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044D90; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10044D90; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044D90; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10044D90:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10044F18; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[6] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044DB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044DC0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044DD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044DE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10044F14; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10044E08; }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10044F18; }
L_10044E08:
  { cpu->r[14] = 0x10044E0Cu; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[9] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10044E68; }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10044E2Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10044E3Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10044E4Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_10044E80; }
L_10044E68:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
L_10044E80:
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x10044E90u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x10044EA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x10044EB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[9]); }
  { cpu->r[12] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10044F18; }
L_10044F14:
  { cpu->r[0] = 0x00000000u; }
L_10044F18:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004941C(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10049480_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10049480u: goto L_10049480;
    case 0x100495E4u: goto L_100495E4;
    case 0x100495FCu: goto L_100495FC;
    case 0x10049610u: goto L_10049610;
    case 0x1004962Cu: goto L_1004962C;
    case 0x10049644u: goto L_10049644;
    case 0x1004965Cu: goto L_1004965C;
    default: afo_native_bad_jump(cpu, 0x10049480u, _entry); return;
  }
L_10049480:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10049540; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10049540; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10049540; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10049540; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10049540; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049548; }
L_10049540:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10049754; }
L_10049548:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049750; }
  { cpu->r[1] = cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[9]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[14]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10049594; }
  { cpu->r[3] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000003u; }
L_10049594:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000004u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100495C0; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000005u; }
L_100495C0:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100495CCu + (cpu->r[2] << 2u))) & ~3u; switch (_sw) { case 0x100495E4u: goto L_100495E4; case 0x100495FCu: goto L_100495FC; case 0x10049610u: goto L_10049610; case 0x1004962Cu: goto L_1004962C; case 0x10049644u: goto L_10049644; case 0x1004965Cu: goto L_1004965C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10049670; }
L_100495E4:
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { goto L_1004966C; }
L_100495FC:
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { goto L_1004966C; }
L_10049610:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_1004966C; }
L_1004962C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_1004966C; }
L_10049644:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_1004966C; }
L_1004965C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
L_1004966C:
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[3]); }
L_10049670:
  { rc_str32(cpu, (cpu->r[8] + 0x18u), cpu->r[5]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10049690u; afo_native_dispatch(cpu, 0x10049760u); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100496B0u; afo_native_dispatch(cpu, 0x10049760u); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100496D0u; afo_native_dispatch(cpu, 0x10049760u); }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = 0x00008000u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100496E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100496F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10049704u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10049714u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
L_10049750:
  { cpu->r[0] = 0x00000001u; }
L_10049754:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10049480(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x10049480u); }
void fn_100495E4(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x100495E4u); }
void fn_100495FC(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x100495FCu); }
void fn_10049610(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x10049610u); }
void fn_1004962C(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x1004962Cu); }
void fn_10049644(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x10049644u); }
void fn_1004965C(ArmCpu *cpu) { fn_10049480_impl(cpu, 0x1004965Cu); }

void fn_1004DC50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DC74u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DC74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DDEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000054u; }
  { cpu->r[14] = 0x1004DDFCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004DE04u; afo_native_dispatch(cpu, 0x1004DE2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DE24; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[0]); }
L_1004DE24:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E2F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0xBCu), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E31Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E328u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1004E378; }
  { uint32_t _r = (cpu->r[5] * cpu->r[6]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[14] = 0x1004E340u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xC0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E38C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xDCu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E36C; }
  { uint32_t _r = (cpu->r[5] * cpu->r[6]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1004E360u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xC4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E38C; }
L_1004E36C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E374u; afo_native_dispatch(cpu, 0x1004E1C0u); }
  { goto L_1004E388; }
L_1004E378:
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xBCu), cpu->r[0]); }
  { goto L_1004E38C; }
L_1004E388:
  { cpu->r[0] = 0x00000001u; }
L_1004E38C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004FB90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[5] + 0x000000E0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[10] = cpu->r[13] + 0x00000014u; }
  { cpu->r[9] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x1004FBDCu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[13] + 0x00000020u; }
  { cpu->r[14] = 0x1004FBFCu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[7] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1004FC7Cu; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004FDE8; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004FDE0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x1004FCD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x1004FCE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x1004FCF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004FD3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004FD4Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004FD5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD6Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD7Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004FD8Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_1004FDE0:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1004FDEC; }
L_1004FDE8:
  { cpu->r[0] = 0x00000000u; }
L_1004FDEC:
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051DEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10051E04u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051E04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10051E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x10051E2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051E2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10051E3Cu; afo_native_dispatch(cpu, 0x10051D78u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005217C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005217Cu: goto L_1005217C;
    case 0x10052184u: goto L_10052184;
    default: afo_native_bad_jump(cpu, 0x1005217Cu, _entry); return;
  }
L_1005217C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052184u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10052184:
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005217C(ArmCpu *cpu) { fn_1005217C_impl(cpu, 0x1005217Cu); }
void fn_10052184(ArmCpu *cpu) { fn_1005217C_impl(cpu, 0x10052184u); }

void fn_100521FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052264; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052264; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[14] = 0x10052224u; afo_native_dispatch(cpu, 0x1005DE64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10052238u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052238u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052254u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052254u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
L_10052264:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100523C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005249C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005249C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x100523ECu; afo_native_dispatch(cpu, 0x1005DE64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10052400u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052400u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005241Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005241Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[5]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10052434u; afo_native_dispatch(cpu, 0x1006F97Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005249C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x1005244Cu; afo_native_dispatch(cpu, 0x10070290u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005248C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10052460u; afo_native_dispatch(cpu, 0x1006F9FCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005246Cu; afo_native_dispatch(cpu, 0x1005DDD0u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 8u)) { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1005249C; }
  { cpu->r[0] = 0x100E7378u; }
  { goto L_10052490; }
L_1005248C:
  { cpu->r[0] = 0x100E7394u; }
L_10052490:
  { cpu->r[14] = 0x10052494u; afo_native_dispatch(cpu, 0x100642DCu); }
  { goto L_1005249C; }
L_1005249C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10052F50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[2]); }
  { cpu->r[1] = 0x100E73C4u; }
  { cpu->r[14] = 0x10052F6Cu; afo_native_dispatch(cpu, 0x10062B18u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053328; }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x10052F80u; afo_native_dispatch(cpu, 0x10052D38u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053308; }
  { cpu->r[9] = cpu->r[9] & ~(0x00000600u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x29u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[9] | 0x00000200u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x22u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x23u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = cpu->r[9] | 0x00000400u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = cpu->r[3]; }
  { cpu->r[8] = 0x00000000u; }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052FE4; }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[8] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[8] = ~(0x0000007Fu); }
  { goto L_10052FF0; }
L_10052FE4:
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000200u, 0u); }
  { cpu->r[3] = 0xFFFF8000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[8] = cpu->r[3]; }
L_10052FF0:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[5] = cpu->r[10]; }
  { cpu->r[7] = cpu->r[13] + 0x00000022u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { goto L_10053290; }
L_1005300C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x1005302Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005302Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = 0x61746164u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053260; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053260; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[13] + 0x22u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x29u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = cpu->r[2] + 0x00000007u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[14] = 0x10053088u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10053094u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[14] = 0x100530ACu; afo_native_dispatch(cpu, 0x10071494u); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053308; }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x29u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053190; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100530DCu; afo_native_dispatch(cpu, 0x1005EE90u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x22u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053138; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10053254; }
L_10053108:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Bu; }
  { cpu->r[14] = 0x10053114u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x1Bu)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10053108; }
  { goto L_10053254; }
L_10053138:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10053254; }
  { cpu->r[4] = cpu->r[13] + 0x0000001Bu; }
L_10053148:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10053154u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x1Bu)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { arm_w8(cpu, (cpu->r[6] + (cpu->r[5] << 1u)), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1005316Cu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[2] = cpu->r[6] + (cpu->r[5] << 1u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x1Bu)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { arm_w8(cpu, (cpu->r[2] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10053148; }
  { goto L_10053254; }
L_10053190:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10053198u; afo_native_dispatch(cpu, 0x1005EE90u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x22u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100531F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10053254; }
L_100531C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[14] = 0x100531D0u; afo_native_dispatch(cpu, 0x10063B40u); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100531C4; }
  { goto L_10053254; }
L_100531F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10053254; }
  { cpu->r[6] = cpu->r[13] + 0x00000018u; }
L_10053208:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10053214u; afo_native_dispatch(cpu, 0x10063B40u); }
  { cpu->r[2] = (cpu->r[5] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10053238u; afo_native_dispatch(cpu, 0x10063B40u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[8]; }
  { rc_strh(cpu, (cpu->r[4] + 0x2u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10053208; }
L_10053254:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1005325Cu; afo_native_dispatch(cpu, 0x1005EEC0u); }
  { goto L_10053290; }
L_10053260:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x10053274u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053274u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x10053290u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053290u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10053290:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100532B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100532B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100532C4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005300C; }
L_100532C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100532D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100532D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053324; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005331C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10053304u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053304u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1005331C; }
L_10053308:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1005331Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005331Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005331C:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10053328; }
L_10053324:
  { cpu->r[0] = cpu->r[10]; }
L_10053328:
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AEC8(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x138u)); }
  { cpu->r[3] = (cpu->r[2] << 19u); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x138u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x13Cu)); }
  { cpu->r[2] = 0x51549515u; }
  { cpu->r[2] = cpu->r[1] ^ cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] ^ cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[0] + 0x13Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x138u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AFFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1005B008u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x120u), cpu->r[0]); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x124u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x114u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[5] + 0x12Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[5] + 0x134u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x130u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005B064; }
  { cpu->r[1] = 0x00000024u; }
  { cpu->r[0] = 0xFFFF0000u; }
L_1005B044:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x110u)); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 4u); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[1]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005B044; }
L_1005B064:
  { cpu->r[4] = 0x00000000u; }
  { goto L_1005B08C; }
L_1005B070:
  { cpu->r[0] = 0x03E80000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x98u)); }
  { cpu->r[14] = 0x1005B07Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005B088u; afo_native_dispatch(cpu, 0x1005B8E0u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1005B08C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x108u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005B070; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005BFBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x124u)); }
  { cpu->r[5] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x01F40000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1005BFE4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005BFEC; }
L_1005BFE4:
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x124u), cpu->r[4]); }
L_1005BFEC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x94u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005BFF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x98u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C01C; }
  { cpu->r[0] = 0x03E80000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1005C018u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
L_1005C01C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x98u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C030; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005C07C; }
L_1005C030:
  { rc_str32(cpu, (cpu->r[6] + 0x124u), cpu->r[4]); }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000040u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C060; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005C050u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_1005C060:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C07C; }
L_1005C068:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C074u; afo_native_dispatch(cpu, 0x1005B8E0u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005C068; }
L_1005C07C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D608(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000030u; }
  { cpu->r[14] = 0x1005D618u; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005D634; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005D62Cu; afo_native_dispatch(cpu, 0x100D582Cu); }
  { cpu->r[3] = 0x100E9EA8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005D634:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x230u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x234u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005D650; }
L_1005D650:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D6BC(ArmCpu *cpu) {
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D710(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D720u; afo_native_dispatch(cpu, 0x100716FCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x118u)); }
  { cpu->r[1] = cpu->r[0] - cpu->r[1]; }
  { cpu->r[3] = 0x000493E0u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[1] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x118u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x11Cu)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x11Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000120u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1005D750u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1005D75Cu; afo_native_dispatch(cpu, 0x100D4B7Cu); }
  { goto L_1005D764; }
L_1005D764:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D914(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005D924u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005D970; }
  { cpu->r[4] = ~(0x00000000u); }
L_1005D938:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x104u)); }
  { cpu->r[2] = (cpu->r[14] << 3u); }
  { cpu->r[12] = cpu->r[2] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005D960; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[4]); }
L_1005D960:
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005D938; }
L_1005D970:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DAE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005DAECu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DB5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005DB64u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DB88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x1005DB80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DB80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DB88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005DB88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x10071780u); return; }
}

void fn_1005DC10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005DC18u; afo_native_dispatch(cpu, 0x1007478Cu); }
  { cpu->r[14] = 0x1005DC1Cu; afo_native_dispatch(cpu, 0x10074A24u); }
  { cpu->r[14] = 0x1005DC20u; afo_native_dispatch(cpu, 0x10074AD4u); }
  { cpu->r[14] = 0x1005DC24u; afo_native_dispatch(cpu, 0x1007506Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_100767FC; }
L_100767FC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = 0x10076804u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10076824u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076824u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10076828u; afo_native_dispatch(cpu, 0x1007B864u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DF80(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DF90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = (cpu->r[1] << 2u); }
  { cpu->r[2] = cpu->r[2] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005DFA8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005DFA8u: goto L_1005DFA8;
    case 0x1005DFB0u: goto L_1005DFB0;
    case 0x1005DFB8u: goto L_1005DFB8;
    case 0x1005DFC0u: goto L_1005DFC0;
    case 0x1005DFC8u: goto L_1005DFC8;
    default: afo_native_bad_jump(cpu, 0x1005DFA8u, _entry); return;
  }
L_1005DFA8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x1007BB90u); return; }
L_1005DFB0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x1007BB78u); return; }
L_1005DFB8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x1007BB80u); return; }
L_1005DFC0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x1007BB88u); return; }
L_1005DFC8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005DFE8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
L_1005DFE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DFFC; }
  { cpu->r[14] = 0x1005DFF8u; afo_native_dispatch(cpu, 0x1006FDA0u); }
  { cpu->r[3] = cpu->r[0]; }
L_1005DFFC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E010; }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1007BD5Cu); return; }
L_1005E010:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005DFA8(ArmCpu *cpu) { fn_1005DFA8_impl(cpu, 0x1005DFA8u); }
void fn_1005DFB0(ArmCpu *cpu) { fn_1005DFA8_impl(cpu, 0x1005DFB0u); }
void fn_1005DFB8(ArmCpu *cpu) { fn_1005DFA8_impl(cpu, 0x1005DFB8u); }
void fn_1005DFC0(ArmCpu *cpu) { fn_1005DFA8_impl(cpu, 0x1005DFC0u); }
void fn_1005DFC8(ArmCpu *cpu) { fn_1005DFA8_impl(cpu, 0x1005DFC8u); }

void fn_1005E3E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005E3F8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E4FC; }
  { cpu->r[14] = 0x1005E40Cu; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xDCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E4FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xD8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0xD8u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[7] - cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005E4A8; }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E464; }
  { cpu->r[0] = (cpu->r[3] << 5u) - cpu->r[3]; }
  { cpu->r[0] = cpu->r[3] + (cpu->r[0] << 2u); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1005E44Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCCu)); }
  { cpu->r[1] = 0x100E8748u; }
  { cpu->r[14] = 0x1005E45Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1005E4A8; }
L_1005E464:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0xD0u)); }
  { cpu->r[5] = cpu->r[7] - cpu->r[5]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0xD4u)); }
  { cpu->r[4] = cpu->r[7] - cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xD8u)); }
  { cpu->r[0] = (cpu->r[3] << 5u) - cpu->r[3]; }
  { cpu->r[0] = cpu->r[3] + (cpu->r[0] << 2u); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xDCu)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[1]; }
  { cpu->r[14] = 0x1005E490u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCCu)); }
  { cpu->r[1] = 0x100E8750u; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x1005E4A8u; afo_native_dispatch(cpu, 0x10060D44u); }
L_1005E4A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCCu)); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E4D8; }
L_1005E4BC:
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0xCCu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E4BC; }
L_1005E4D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xD8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000032u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0xDCu), cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0xD8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xD0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[6] + 0xD4u), cpu->r[7]); }
  { goto L_1005E4FC; }
L_1005E4FC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EBB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[12] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[14] = 0x1005EBE4u; afo_native_dispatch(cpu, 0x100889C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EC4C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100891C8; }
L_100891C8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = 0x00000003u; }
L_100891D8:
  { cpu->r[3] = 0x00000003u; }
L_100891DC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100891DC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100891D8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089228; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008920C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089218; }
  { goto L_10089268; }
L_1008920C:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089238; }
  { goto L_10089268; }
L_10089218:
  { cpu->r[14] = cpu->r[13]; }
  { cpu->r[12] = cpu->r[0] + 0x000004F0u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
  { goto L_10089244; }
L_10089228:
  { cpu->r[14] = cpu->r[13]; }
  { cpu->r[12] = cpu->r[0] + 0x00000530u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
  { goto L_10089244; }
L_10089238:
  { cpu->r[14] = cpu->r[13]; }
  { cpu->r[12] = cpu->r[0] + 0x00000570u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
L_10089244:
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_10089270; }
L_10089268:
  { cpu->r[0] = ~(0x00000002u); }
  { goto L_1008929C; }
L_10089270:
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
L_1008929C:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ED4C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x1005ED90u; afo_native_dispatch(cpu, 0x1008AA3Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EE90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005EE9Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EEB8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EEB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EF9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[14] = 0x1005EFB8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005EFE4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x1005EFE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EFE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005EFE4:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F1CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005F1D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F1E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1005F1F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F1F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1005F348u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005F370; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x60u)); }
  { cpu->r[14] = 0x1005F370u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F370u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005F370:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F534(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F540u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x80u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F55Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F55Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F6FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F70Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F72Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F72Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F944(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F950u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005F974; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xDCu)); }
  { cpu->r[14] = 0x1005F970u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F970u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1005F988; }
L_1005F974:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1005F988u; afo_native_dispatch(cpu, 0x1006ECCCu); }
L_1005F988:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005F994; }
L_1005F994:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006031C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000C8u; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000006u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x38u), cpu->r[3]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[6] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b - 8u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x10060378u + 0x00000058u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1006037Cu; afo_native_dispatch(cpu, 0x100D4C0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006039C; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060394u; afo_native_dispatch(cpu, 0x100D4C1Cu); }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[0]; }
L_1006039C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100603E8; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x100603B8u + 0x00000020u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100603BCu; afo_native_dispatch(cpu, 0x100D4C2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100603E0; }
  { cpu->r[10] = cpu->r[10] - 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { goto L_100603E8; }
L_100603E0:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
L_100603E8:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100604B8; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x1006040Cu + 0x00000010u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10060410u; afo_native_dispatch(cpu, 0x100D4C2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006049C; }
  { goto L_1006044C; }
L_10060424:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x10060440u + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10060444u; afo_native_dispatch(cpu, 0x100D4C3Cu); }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[0]; }
L_1006044C:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x1006045Cu + 0x00000010u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10060460u; afo_native_dispatch(cpu, 0x100D4C2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060424; }
  { goto L_100604B8; }
L_10060474:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x10060490u + 0x00000140u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10060494u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[0]; }
L_1006049C:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x100604ACu + 0x0000012Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100604B0u; afo_native_dispatch(cpu, 0x100D4C0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10060474; }
L_100604B8:
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[7] = 0x100604C8u + 0x00000110u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000012u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10060548; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10060518; }
  { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
L_100604E4:
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x100604F4u + 0x000000DCu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100604F8u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100604E4; }
L_10060518:
  { cpu->r[0] = 0x10060520u + 0x000000C0u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1006052Cu; afo_native_dispatch(cpu, 0x100D4C3Cu); }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060540u; afo_native_dispatch(cpu, 0x100D4A8Cu); }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[0]; }
L_10060548:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060554u; afo_native_dispatch(cpu, 0x100D528Cu); }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[14] = 0x10060564u; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[14] = 0x1006056Cu; afo_native_dispatch(cpu, 0x100D4C5Cu); }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060580u; afo_native_dispatch(cpu, 0x100D4C6Cu); }
  { cpu->r[2] = 0x10060588u + 0x00000060u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1006058Cu; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[14] = 0x1006059Cu; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[3] = cpu->r[13] + 0x000000B0u; }
  { cpu->r[10] = cpu->r[13] + 0x000000C0u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[7] = 0x100605B4u + 0x00000024u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[10] = cpu->r[13] + 0x00000098u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[5] = cpu->r[13] + 0x000000A8u; }
  { goto L_10060650; }
L_100605F0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x10060608u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10060614u; afo_native_dispatch(cpu, 0x100D4C7Cu); }
  { cpu->r[0] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10060620u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[14] = 0x1006062Cu; afo_native_dispatch(cpu, 0x100D4C8Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060650; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x10060644u + 0x00000174u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10060648u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[0]; }
L_10060650:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1006065Cu; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10060668u; afo_native_dispatch(cpu, 0x100D4C8Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100605F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000005u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100606EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100606EC; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100606E0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x0000002Du; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_100606E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
L_100606EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10060758; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060758; }
L_1006070C:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060738; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x14u)); }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060738:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006070C; }
L_10060758:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100607A0; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060794; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x0000002Du; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060794:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
L_100607A0:
  { cpu->r[10] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[9] = cpu->r[13] + 0x00000088u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[13] + 0x00000078u; }
  { goto L_10060870; }
L_100607C0:
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060848; }
  { cpu->r[0] = cpu->r[13] + 0x00000090u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100607E0u; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[2] = cpu->r[13] + 0x00000090u; }
  { cpu->r[14] = 0x100607F0u; afo_native_dispatch(cpu, 0x100D4C9Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x100607FCu; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000080u; }
  { cpu->r[14] = 0x1006080Cu; afo_native_dispatch(cpu, 0x100D4CACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000070u; }
  { cpu->r[1] = 0x00000030u; }
  { cpu->r[14] = 0x10060818u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000068u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x1006082Cu; afo_native_dispatch(cpu, 0x100D4CBCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060834u; afo_native_dispatch(cpu, 0x100D4CCCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { arm_w8(cpu, (cpu->r[3] + 0x0u), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060848:
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x10060858u + 0x000000A4u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1006085Cu; afo_native_dispatch(cpu, 0x100D4C3Cu); }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
L_10060870:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10060880u; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10060890u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006089Cu; afo_native_dispatch(cpu, 0x100D4CDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100607C0; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100608CC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x0000002Eu; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_100608CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[7] = 0x100608E0u + 0x00000024u; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[7] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[9] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[10] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { goto L_100609CC; }
L_1006090C:
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060998; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006092Cu; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x000000B8u; }
  { cpu->r[2] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x1006093Cu; afo_native_dispatch(cpu, 0x100D4C9Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x10060948u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[5] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x1006095Cu; afo_native_dispatch(cpu, 0x100D4CACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = 0x00000030u; }
  { cpu->r[14] = 0x10060968u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x1006097Cu; afo_native_dispatch(cpu, 0x100D4CBCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060984u; afo_native_dispatch(cpu, 0x100D4CCCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { arm_w8(cpu, (cpu->r[3] + 0x0u), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060998:
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x100609A8u + 0x000000ACu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x100609ACu; afo_native_dispatch(cpu, 0x100D4C3Cu); }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_100609CC:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100609E0u; afo_native_dispatch(cpu, 0x100D4C4Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100609F0u; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100609FCu; afo_native_dispatch(cpu, 0x100D4CDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060A1C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[5] = cpu->r[3]; }
L_10060A1C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006090C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060BF4; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060A74; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10060A5C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x00000065u; }
  { goto L_10060A64; }
L_10060A5C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x00000045u; }
L_10060A64:
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060A74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060AC0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060AB0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x0000002Du; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060AB0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = 0x00000000u - cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { goto L_10060AE8; }
L_10060AC0:
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060AE8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x0000002Bu; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060AE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060B44; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x51EB851Fu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 9u, 10u, 3u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[10] >> 31u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[3] >> 5u)) - cpu->r[2]; }
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 10u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[2] - (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { arm_w8(cpu, (cpu->r[0] + 0x0u), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060B44:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060B9C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[1] = 0x66666667u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 10u, 1u, 9u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[9] >> 31u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[3] >> 2u)) - cpu->r[2]; }
  { rc_mull(cpu, 1, 0, 0, 1u, 9u, 2u, 1u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[2] - (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { arm_w8(cpu, (cpu->r[0] + 0x0u), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060B9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060BE8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = 0x66666667u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_mull(cpu, 1, 0, 0, 2u, 9u, 3u, 10u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[10] - (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000030u; }
  { arm_w8(cpu, (cpu->r[1] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060BE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
L_10060BF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060C6C; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060C6C; }
  { cpu->r[0] = 0x00000020u; }
L_10060C18:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[6] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060C40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { arm_w8(cpu, (cpu->r[3] + 0x0u), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
L_10060C40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[2] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  { goto L_10060C68; }
L_10060C68:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10060C18; }
L_10060C6C:
  { cpu->r[13] = cpu->r[13] + 0x000000C8u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066CB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[2] = 0x00000003u; }
L_10066CC4:
  { cpu->r[3] = 0x00000003u; }
L_10066CC8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066CC8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066CC4; }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10066CECu; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
L_10066D04:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10066E7C; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10066D70; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x10066D30u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = 0x00000000u; }
L_10066D38:
  { cpu->r[4] = (cpu->r[6] << 2u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10066D4Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[9])); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10066D60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[9]), cpu->r[0]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066D38; }
L_10066D70:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[10] + (cpu->r[8] << 2u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = 0x00000000u; }
L_10066D88:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10066DFC; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10066DFC; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[5] = cpu->r[4]; }
L_10066DB4:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[9])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10066DC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[10])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10066DE4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[7])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066DB4; }
L_10066DFC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[10] = cpu->r[10] + 0x00000010u; }
  { cpu->r[7] = cpu->r[7] + 0x00000010u; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066D88; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[8] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000014u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066D04; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_10066E7C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100686A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = 0x00000002u; }
L_100686B0:
  { cpu->r[3] = 0x00000002u; }
L_100686B4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100686B4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100686B0; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x100686DCu; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10068DB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[12] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[4]); }
  { cpu->r[14] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[14]); }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[14]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[14]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
L_10068E14:
  { cpu->r[3] = 0x00000002u; }
L_10068E18:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068E18; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068E14; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10068E40u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = cpu->r[5]; }
  { cpu->r[14] = cpu->r[13]; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069750(ArmCpu *cpu) {
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006975C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] + 0x000000FFu; }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100697C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0xB5056669u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 4u, 3u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[4] >> 31u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[2]; }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 4u) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[0] = 0x00004C8Du; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069800u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + 0x00008800u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069810u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] - 0x0002FC00u; }
  { cpu->r[0] = cpu->r[0] - 0x000000AEu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069820u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0] + 0x00023000u; }
  { cpu->r[5] = cpu->r[5] + 0x00000180u; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[0] = 0x00002369u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069838u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] - 0x00004E00u; }
  { cpu->r[0] = cpu->r[0] - 0x0000003Du; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069848u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] - 0x00010000u; }
  { cpu->r[0] = cpu->r[0] - 0x00000340u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10069858u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0] + 0x00016400u; }
  { cpu->r[1] = cpu->r[1] + 0x00000174u; }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006986Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { goto L_1006987C; }
L_1006987C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069C9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x0000E666u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069CC8; }
  { cpu->r[3] = 0xFFFF199Au; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[2] = cpu->r[3]; }
L_10069CC8:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069D00; }
  { cpu->r[4] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10069CE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = 0x00010000u - cpu->r[0]; }
  { cpu->r[14] = 0x10069CE8u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10069CF4u; afo_native_dispatch(cpu, 0x10069AA4u); }
  { goto L_10069D28; }
L_10069D00:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10069D0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = 0x00010000u - cpu->r[0]; }
  { cpu->r[14] = 0x10069D14u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10069D1Cu; afo_native_dispatch(cpu, 0x10069AA4u); }
  { cpu->r[0] = 0x00019000u - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] + 0x0000021Cu; }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
L_10069D28:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A38C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[1]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 22u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 10u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A684(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAC20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A694u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1006A878(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[1] = 0x100E8A3Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1006A894u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006A8C4; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006A8A8u; afo_native_dispatch(cpu, 0x1006A5CCu); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006A8D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006A8C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A8C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006A8C4:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1006AA0C; }
L_1006A8D0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x1006A908u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A908u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006A924u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A924u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006A93C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000009u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000008u; }
L_1006A93C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1006A94Cu; afo_native_dispatch(cpu, 0x1006B308u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006A8C4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1006A974u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A974u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x1006A9B4u; afo_native_dispatch(cpu, 0x1006AD14u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006A9F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006A9D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A9D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006A8C4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006A9F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006A9F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1006A8C4; }
L_1006A9F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006AA08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AA08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
L_1006AA0C:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B938(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B954u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B9B4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B964u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B970u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006B98Cu; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[8]); arm_w32(cpu, _a + 8u, cpu->r[10]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B9A8u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B9B4u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006B9B4:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C0B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C0D4u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C118; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C10Cu; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C118u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C118:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C62C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x1006C64Cu; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C6B8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C65Cu; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C668u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006C674u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1006C6ACu; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C6B8u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C6B8:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D268(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000009u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1006D294u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006D294u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006D29Cu; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006D2B0u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[6] + (cpu->r[6] >> 31u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006D328; }
L_1006D2D4:
  { cpu->r[1] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006D314; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1006D2E4:
  { cpu->r[2] = (cpu->r[14] << 1u); }
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[9] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x1u)); }
  { cpu->r[3] = cpu->r[8] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000002u; }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006D2E4; }
L_1006D314:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006D2D4; }
L_1006D328:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006D33Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006D33Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DC78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[14] = 0x1006DC84u; afo_native_dispatch(cpu, 0x100D5F4Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1006DFA8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1006DFA8u: goto L_1006DFA8;
    case 0x1006DFB0u: goto L_1006DFB0;
    case 0x1006DFB8u: goto L_1006DFB8;
    default: afo_native_bad_jump(cpu, 0x1006DFA8u, _entry); return;
  }
L_1006DFA8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { afo_native_dispatch(cpu, 0x100D48DCu); return; }
L_1006DFB0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006DFB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006DFB8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1006DFA8(ArmCpu *cpu) { fn_1006DFA8_impl(cpu, 0x1006DFA8u); }
void fn_1006DFB0(ArmCpu *cpu) { fn_1006DFA8_impl(cpu, 0x1006DFB0u); }
void fn_1006DFB8(ArmCpu *cpu) { fn_1006DFA8_impl(cpu, 0x1006DFB8u); }

void fn_1006E010(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB954u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E040u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E040u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E04Cu; afo_native_dispatch(cpu, 0x10096BBCu); }
  { goto L_1006E054; }
L_1006E054:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E394(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006E3A8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E3BC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E3B8u; afo_native_dispatch(cpu, 0x1006DFE8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006E3BC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E3E0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1006E3D4u; afo_native_dispatch(cpu, 0x1006E100u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006E400; }
L_1006E3E0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E3FCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E3FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006E400:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E7BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EABD8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E7ECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E7ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E7F8u; afo_native_dispatch(cpu, 0x10096BBCu); }
  { goto L_1006E800; }
L_1006E800:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EBBC(ArmCpu *cpu) {
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], (cpu->r[2] << 16u), 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EC40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006EC50u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x0000001Fu; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1006EC74; }
L_1006EC60:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[2] = (cpu->r[2] << 5u) - cpu->r[2]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1006EC60; }
L_1006EC74:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EF30(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC004u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F150(ArmCpu *cpu) {
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F42C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F464(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA534u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F4B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB860u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006F4E8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F4E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006F4FCu; afo_native_dispatch(cpu, 0x10096CB4u); }
  { goto L_1006F504; }
L_1006F504:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FA48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = ~(0x00000000u); }
  { cpu->r[6] = 0x00000000u; }
  { goto L_1006FB44; }
L_1006FA5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006FB40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1006FA80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FA80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1006FA9Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FA9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000006u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006FAEC; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006FAEC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1006FAB4u; afo_native_dispatch(cpu, 0x100979B0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1006FAC0u; afo_native_dispatch(cpu, 0x10097A48u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = cpu->r[0] - 0x00000006u; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[2] = cpu->r[4] + 0x00000006u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1006FAE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FAE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1006FAECu; afo_native_dispatch(cpu, 0x10097A2Cu); }
L_1006FAEC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1006FAF4u; afo_native_dispatch(cpu, 0x10097A50u); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006FB40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x1006FB08u; afo_native_dispatch(cpu, 0x1007BCBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FB40; }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000002u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FB40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x1006FB2Cu; afo_native_dispatch(cpu, 0x1007BD8Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x1006FB40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FB40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006FB40:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_1006FB44:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006FB4Cu; afo_native_dispatch(cpu, 0x1006FF78u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FA5C; }
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070A90(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { afo_native_dispatch(cpu, 0x10099838u); return; }
}

void fn_10070AA4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070B58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC228u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070B88u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070B88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070BA0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10070B98u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10070BA0; }
L_10070BA0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070ED8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000220u; }
  { cpu->r[14] = 0x10070EECu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070F00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10070EFCu; afo_native_dispatch(cpu, 0x10070D14u); }
  { cpu->r[4] = cpu->r[0]; }
L_10070F00:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070F24; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10070F18u; afo_native_dispatch(cpu, 0x10070E80u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070F44; }
L_10070F24:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070F40u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070F40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10070F44:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071494(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100714C8u; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[7]); }
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { cpu->r[14] = 0x100714E4u; afo_native_dispatch(cpu, 0x10071374u); }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007189C(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1002C08Cu); return; }
}

void fn_10071A94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071DB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000080u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072100; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[3] = cpu->r[10] & 0x00000003u; }
  { cpu->r[3] = 0x00000004u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] & 0x00000003u; }
  { cpu->r[6] = cpu->r[10] + cpu->r[3]; }
  { cpu->r[6] = (cpu->r[6] >> 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[6] = 0x00000004u; }
  { cpu->r[4] = cpu->r[8]; }
  { cpu->r[12] = cpu->r[6] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10071E9C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071EF8; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = cpu->r[5] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071E34; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { goto L_10071E38; }
L_10071E2C:
  { cpu->r[1] = cpu->r[2]; }
  { goto L_10071E68; }
L_10071E34:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
L_10071E38:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071E68; }
  { cpu->r[3] = cpu->r[5] ^ 0x00000001u; }
  { cpu->r[0] = cpu->r[3] & 0x00000001u; }
L_10071E48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] >> 3u), 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10071E2C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071E48; }
L_10071E68:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071EF8; }
  { cpu->r[2] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10071EF8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
L_10071E80:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071EB4; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10071E80; }
  { goto L_10071EF8; }
L_10071E9C:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[5] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071EC4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { goto L_10071EC8; }
L_10071EB4:
  { cpu->r[0] = cpu->r[3]; }
  { goto L_10071EF8; }
L_10071EBC:
  { cpu->r[0] = cpu->r[2]; }
  { goto L_10071EF8; }
L_10071EC4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
L_10071EC8:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071EF8; }
  { cpu->r[3] = cpu->r[5] ^ 0x00000001u; }
  { cpu->r[1] = cpu->r[3] & 0x00000001u; }
L_10071ED8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] >> 3u), 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10071EBC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071ED8; }
L_10071EF8:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071F20; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10071F0Cu; afo_native_dispatch(cpu, 0x100DC034u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10071F20u; afo_native_dispatch(cpu, 0x100DCD14u); }
L_10071F20:
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100720A8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[8] = (cpu->r[3] >> 3u); }
  { cpu->r[3] = cpu->r[6] + 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10071F88; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10071F4Cu; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071F78; }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
L_10071F78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
  { goto L_100720A4; }
L_10071F88:
  { cpu->r[3] = cpu->r[5] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072020; }
  { cpu->r[3] = (cpu->r[6] << 2u); }
  { cpu->r[5] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[1] & 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[2] | 0x00000006u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[2] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = cpu->r[2] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10071FE8u; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = (cpu->r[2] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[5] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = (cpu->r[6] << 3u); }
  { cpu->r[3] = cpu->r[1] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[1] | 0x00000005u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { goto L_1007207C; }
L_10072020:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10072030u; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[2] = (cpu->r[6] << 3u); }
  { cpu->r[2] = cpu->r[2] | 0x00000001u; }
  { uint32_t _a = (cpu->r[4] + (cpu->r[1] << 2u)); uint32_t _wb = (cpu->r[4] + (cpu->r[1] << 2u)); rc_str32(cpu, _a, cpu->r[2]); cpu->r[4] = _wb; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000002u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = (cpu->r[1] << 3u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[1]); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[1] | 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[2] - 0x4u), cpu->r[3]); }
L_1007207C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1007208Cu; afo_native_dispatch(cpu, 0x10071BE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
L_100720A4:
  { cpu->r[8] = cpu->r[4] + 0x00000004u; }
L_100720A8:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100720F0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[14] = 0x100720B8u; afo_native_dispatch(cpu, 0x100726E4u); }
  { cpu->r[14] = 0x100720BCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x12Cu)); }
  { cpu->r[3] = cpu->r[2] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100720F0; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100720F0; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8B40u; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100720E8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100720F0u; afo_native_dispatch(cpu, 0x100642DCu); }
L_100720F0:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x100E8B54u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100720FCu; afo_native_dispatch(cpu, 0x10071A94u); }
  { cpu->r[0] = cpu->r[8]; }
L_10072100:
  { goto L_1007210C; }
L_1007210C:
  { cpu->r[13] = cpu->r[13] + 0x00000080u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076834(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00800000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = cpu->r[1] | (cpu->r[0] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076A28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { cpu->r[12] = cpu->r[3] + (cpu->r[8] << 6u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[1] = cpu->r[1] & ~(0x00000007u); }
  { cpu->r[1] = cpu->r[1] | 0x00000100u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[14]); cpu->r[0] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076B00; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[5]); cpu->r[5] = _r; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10076B24; }
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x28u)); }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[14] = 0x10076AB0u; afo_native_dispatch(cpu, 0x100714F0u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10076AD8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10076B24; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10076AFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076AFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10076B24; }
L_10076B00:
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x28u)); }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[14] = 0x10076B20u; afo_native_dispatch(cpu, 0x100714F0u); }
  { cpu->r[6] = cpu->r[0]; }
L_10076B24:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[8] << 2u)), cpu->r[6]); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079FC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = rc_ldrh(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A138; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A138; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A004u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1007A01Cu; afo_native_dispatch(cpu, 0x1007694Cu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007A128; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1007A030u; afo_native_dispatch(cpu, 0x10076834u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1007A044u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1007A048u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007A064; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1007A058u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1007A060u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[10] = cpu->r[0]; }
L_1007A064:
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007A084; }
  { cpu->r[7] = 0x00000000u; }
  { goto L_1007A090; }
L_1007A084:
  { cpu->r[3] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
L_1007A090:
  { cpu->r[4] = (cpu->r[8] << 6u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1007A0A4u; afo_native_dispatch(cpu, 0x1009B104u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[8] << 6u)), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[10]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = 0x0000002Cu; }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x1Cu), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x20u), cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[1])); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A128; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007A128u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007A128u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007A128:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A130u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_1007A13C; }
L_1007A138:
  { cpu->r[0] = 0x00000000u; }
L_1007A13C:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AE50(ArmCpu *cpu) {
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007AE6C; }
  { cpu->r[2] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[2]; }
L_1007AE6C:
  { rc_str32(cpu, (cpu->r[1] + 0x20u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AF98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B1E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B1E4; }
  { cpu->r[3] = cpu->r[8] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1007B1E4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AFD0u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B014; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0x4u)); }
  { cpu->r[4] = cpu->r[2] + (cpu->r[3] << 6u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B008; }
L_1007AFEC:
  { cpu->r[4] = cpu->r[4] - 0x00000040u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1007AFFCu; afo_native_dispatch(cpu, 0x1009B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AFEC; }
L_1007B008:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { cpu->r[14] = 0x1007B014u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1007B014:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007B020u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007B02Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = (cpu->r[8] << 6u); }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[14] = 0x1007B038u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B074; }
  { cpu->r[3] = cpu->r[0] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[8]); }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[7]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1007B070; }
L_1007B058:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1007B060u; afo_native_dispatch(cpu, 0x1009B190u); }
  { cpu->r[6] = cpu->r[6] + 0x00000040u; }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B058; }
L_1007B070:
  { cpu->r[0] = cpu->r[7]; }
L_1007B074:
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007B084u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007B094u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007B0EC; }
  { cpu->r[12] = 0x00000024u; }
  { cpu->r[0] = 0x00000100u; }
  { cpu->r[1] = 0x80000000u; }
  { cpu->r[2] = cpu->r[4]; }
L_1007B0B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[4] << 6u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[12]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 6u)), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007B0B8; }
L_1007B0EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B130; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007B124; }
  { cpu->r[2] = cpu->r[4]; }
L_1007B10C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007B10C; }
L_1007B124:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007B130u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1007B130:
  { cpu->r[0] = (cpu->r[8] << 2u); }
  { cpu->r[14] = 0x1007B138u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B198; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_1007B180; }
L_1007B150:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007B170u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007B170u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_1007B180:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007B150; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007B198u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1007B198:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007B1A4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007B1D4; }
  { cpu->r[2] = cpu->r[4]; }
L_1007B1BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007B1BC; }
L_1007B1D4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B1DCu; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1007B1E8; }
L_1007B1E4:
  { cpu->r[0] = 0x00000000u; }
L_1007B1E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100800EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1008010Cu; afo_native_dispatch(cpu, 0x1006F424u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[12] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x10080130u; afo_native_dispatch(cpu, 0x10081C54u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[9] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100801C4; }
  { cpu->r[4] = 0x00000004u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x0000000Cu; }
L_1008015C:
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[2])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[8] << 4u)), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12] + (cpu->r[8] << 4u); }
  { cpu->r[2] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[14]), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008015C; }
L_100801C4:
  { cpu->r[3] = 0x00000002u; }
L_100801C8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100801C8; }
  { cpu->r[3] = 0x00000002u; }
L_100801D8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100801D8; }
  { cpu->r[8] = 0x00000000u; }
  { goto L_10080740; }
L_100801EC:
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[12] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[10] = cpu->r[8] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080240; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[10] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[10] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + (cpu->r[10] << 4u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[12] + (cpu->r[10] << 4u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[12] + (cpu->r[10] << 4u); }
  { cpu->r[14] = 0x10080240u; afo_native_dispatch(cpu, 0x1007CFDCu); }
L_10080240:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008073C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[7] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = (cpu->r[10] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[6] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[6]); cpu->r[6] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[4] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100802BCu; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008031C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
L_1008031C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10080324u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008035C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
L_1008035C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 3u)), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[9] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[4] = 0x0000000Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10080490u; afo_native_dispatch(cpu, 0x1007D19Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { rc_str32(cpu, (cpu->r[2] + 0x34u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080584; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[7] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[0] = (cpu->r[6] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008052C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10080540; }
L_1008052C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_10080540:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { goto L_100805D8; }
L_10080584:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
L_100805D8:
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4F4u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = cpu->r[2] - 0x80000001u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x78u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008073C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x10080620u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10080664; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10080660; }
L_10080634:
  { cpu->r[3] = 0x00000002u; }
L_10080638:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080638; }
  { cpu->r[3] = 0x00000002u; }
L_10080648:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080648; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080634; }
L_10080660:
  { cpu->r[6] = cpu->r[0]; }
L_10080664:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1008067Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080688u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100806A0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100806B8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100806D0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x100806E8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x100806FCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080708u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080714u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080720u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[3]); }
L_1008073C:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_10080740:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[10] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100801EC; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008BB68_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008BB68u: goto L_1008BB68;
    case 0x1008BBB0u: goto L_1008BBB0;
    default: afo_native_bad_jump(cpu, 0x1008BB68u, _entry); return;
  }
L_1008BB68:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BB8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x728u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BB84; }
L_1008BB7C:
  { cpu->r[0] = ~(0x00000001u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008BB84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008BB84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x728u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1008BB8C:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BBA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x72Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BB7C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x72Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1008BBA8:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008BBB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008BBB0:
  { rc_str32(cpu, (cpu->r[0] + 0x728u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x72Cu), cpu->r[2]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008BB68(ArmCpu *cpu) { fn_1008BB68_impl(cpu, 0x1008BB68u); }
void fn_1008BBB0(ArmCpu *cpu) { fn_1008BB68_impl(cpu, 0x1008BBB0u); }

void fn_1008BCD8(ArmCpu *cpu) {
  { cpu->r[3] = 0x000001F5u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BCF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[0] + 0x7u)); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BD84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & 0x0000000Cu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BD4C; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1008BD2C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BD6C; }
  { goto L_1008BD84; }
L_1008BD2C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BD84; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { goto L_1008BD80; }
L_1008BD4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { goto L_1008BD80; }
L_1008BD6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[2]); }
L_1008BD80:
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
L_1008BD84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C120(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x1008C138u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C14C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008C148u; afo_native_dispatch(cpu, 0x1008C0E8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1008C14C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C178; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008C16Cu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1008C17C; }
L_1008C178:
  { cpu->r[0] = 0x00000000u; }
L_1008C17C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C310(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E94B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C320u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1008C478(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1008C48Cu; afo_native_dispatch(cpu, 0x100D536Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1008C498u; afo_native_dispatch(cpu, 0x100D537Cu); }
  { cpu->r[0] = 0x000000ECu; }
  { cpu->r[14] = 0x1008C4A0u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008C4ACu; afo_native_dispatch(cpu, 0x1008CDC4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1008C4C0u; afo_native_dispatch(cpu, 0x100D59DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[14] = 0x1008C4D4u; afo_native_dispatch(cpu, 0x1008D968u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1008C4E8u; afo_native_dispatch(cpu, 0x100D54ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[1] + 0x00000030u; }
  { cpu->r[14] = 0x1008C4F8u; afo_native_dispatch(cpu, 0x100D54FCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x1008C508u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C528; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000063u); }
  { cpu->r[14] = 0x1008C51Cu; afo_native_dispatch(cpu, 0x100D482Cu); }
  { cpu->r[3] = 0x100ECEA8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
L_1008C528:
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008C534u; afo_native_dispatch(cpu, 0x100D4ACCu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[4] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1008C554u; afo_native_dispatch(cpu, 0x100D4EACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008C55Cu; afo_native_dispatch(cpu, 0x100D4AECu); }
  { goto L_1008C564; }
L_1008C564:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CBC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000028u; }
  { cpu->r[14] = 0x1008CBD8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CBE4u; afo_native_dispatch(cpu, 0x100D543Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CC74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CC8Cu; afo_native_dispatch(cpu, 0x100D545Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CDC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1008CDD4u; afo_native_dispatch(cpu, 0x100D55ACu); }
  { cpu->r[3] = 0x100ECF30u; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC388u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = 0x100E97A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E983Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x100E982Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = 0x100E97B8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[5]); }
  { cpu->r[3] = 0xFFFF8001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x0000009Cu; }
  { cpu->r[14] = 0x1008CE18u; afo_native_dispatch(cpu, 0x100D4F0Cu); }
  { cpu->r[0] = cpu->r[4] + 0x000000ACu; }
  { cpu->r[14] = 0x1008CE20u; afo_native_dispatch(cpu, 0x100D4F0Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1008CE4C; }
L_1008CE4C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008D40C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008D40Cu: goto L_1008D40C;
    case 0x1008D420u: goto L_1008D420;
    case 0x1008D424u: goto L_1008D424;
    default: afo_native_bad_jump(cpu, 0x1008D40Cu, _entry); return;
  }
L_1008D40C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xC4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008D420u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008D420:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008D424u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008D424:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008D40C(ArmCpu *cpu) { fn_1008D40C_impl(cpu, 0x1008D40Cu); }
void fn_1008D420(ArmCpu *cpu) { fn_1008D40C_impl(cpu, 0x1008D420u); }
void fn_1008D424(ArmCpu *cpu) { fn_1008D40C_impl(cpu, 0x1008D424u); }

void fn_1008D5D4(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1008D6ACu); return; }
}

void fn_1008D5D8(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1008D5DCu); return; }
}

void fn_1008D5DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xDCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D6A0; }
  { cpu->r[14] = 0x1008D5F8u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[0] = cpu->r[0] + 0x00000020u; }
  { cpu->r[14] = 0x1008D600u; afo_native_dispatch(cpu, 0x100D51DCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1008D60Cu; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D620; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xE8u)); }
  { cpu->r[14] = 0x1008D61Cu; afo_native_dispatch(cpu, 0x100D51ECu); }
  { cpu->r[14] = 0x1008D620u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_1008D620:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D68C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xE8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1008D63Cu; afo_native_dispatch(cpu, 0x100D54BCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xE8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D64Cu; afo_native_dispatch(cpu, 0x100D4FCCu); }
  { cpu->r[12] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D67C; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[5] + 0x000000ACu; }
  { cpu->r[14] = 0x1008D670u; afo_native_dispatch(cpu, 0x100D4FDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0xE0u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D684; }
L_1008D67C:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xE0u), cpu->r[3]); }
L_1008D684:
  { cpu->r[3] = 0x00000001u; }
  { goto L_1008D69C; }
L_1008D68C:
  { cpu->r[14] = 0x1008D690u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[0] = cpu->r[0] + 0x000003E8u; }
  { rc_str32(cpu, (cpu->r[5] + 0xE4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
L_1008D69C:
  { rc_str32(cpu, (cpu->r[5] + 0xDCu), cpu->r[3]); }
L_1008D6A0:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E028(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1008E038u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008E090; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000B4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x001E8480u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1008E058u; afo_native_dispatch(cpu, 0x100D49ACu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008E074; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000001u; }
  { goto L_1008E088; }
L_1008E074:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008E08C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000000u; }
L_1008E088:
  { cpu->r[14] = 0x1008E08Cu; afo_native_dispatch(cpu, 0x10091474u); }
L_1008E08C:
  { cpu->r[0] = 0x00000001u; }
L_1008E090:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E1C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[12] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[12] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[12] = cpu->r[12] | cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[12] = cpu->r[12] | cpu->r[3]; }
  { cpu->r[2] = (cpu->r[12] >> 16u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000010u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[12] & 0xFF000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[12] & 0x0000FF00u; }
  { cpu->r[1] = cpu->r[3] + 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[1]; }
  { cpu->r[2] = 0x000000F0u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[12] & _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  { cpu->r[2] = cpu->r[3] + 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = 0x0000000Cu; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[12] & _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  { cpu->r[2] = cpu->r[3] + 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = 0x00000002u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[12] & _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = 0x0000001Cu - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008E290; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 0u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 0u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 0u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1008E2BC; }
L_1008E290:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008E2C0; }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1008E2BC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1008E2C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E878(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & ~(0x0000001Fu); }
  { cpu->r[3] = (cpu->r[3] << 17u); }
  { cpu->r[3] = (cpu->r[3] >> 17u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 1u); }
  { cpu->r[0] = cpu->r[0] & 0x00008000u; }
  { cpu->r[0] = (cpu->r[0] >> 10u); }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E9C0(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x07E00000u; }
  { cpu->r[0] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA64(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA98(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x07E00000u; }
  { cpu->r[3] = (cpu->r[3] >> 11u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EB98(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x03E00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 15u); }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008ED50(ArmCpu *cpu) {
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
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EE8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { uint32_t _r = cpu->r[4] & 0xFF000000u; cpu->r[8] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008EF14; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008EF14; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[8] >> 24u); }
  { cpu->r[14] = 0x1008EEBCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EEDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EEECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008EEFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[8] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_1008EF14:
  { cpu->r[2] = cpu->r[1] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 6u)); }
  { cpu->r[2] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { cpu->r[3] = cpu->r[1] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 9u)); }
  { cpu->r[0] = (cpu->r[1] >> 31u); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 15u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F464(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F498; }
L_1008F480:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F488u; afo_native_dispatch(cpu, 0x1008E700u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F480; }
L_1008F498:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F67C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F6C0; }
L_1008F698:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F6B0u; afo_native_dispatch(cpu, 0x1008E818u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F698; }
L_1008F6C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F9D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FA08; }
L_1008F9EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F9F4u; afo_native_dispatch(cpu, 0x1008E9C0u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F9EC; }
L_1008FA08:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FC28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FC5C; }
L_1008FC44:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FC4Cu; afo_native_dispatch(cpu, 0x1008EADCu); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FC44; }
L_1008FC5C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FE30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FE78; }
L_1008FE4C:
  { cpu->r[1] = (cpu->r[12] << 1u); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[1] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[2] & 0x00000400u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000020u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[0]), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FE4C; }
L_1008FE78:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100901A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100901E4; }
L_100901BC:
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[6])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x100901D4u; afo_native_dispatch(cpu, 0x1008ED84u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100901BC; }
L_100901E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009064C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090734; }
L_1009066C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { uint32_t _r = cpu->r[3] & 0xFF000000u; cpu->r[10] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100906F8; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100906F8; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[10] >> 24u); }
  { cpu->r[14] = 0x10090698u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = arm_r8(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100906C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100906D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100906E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[10] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[12] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[12] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_100906F8:
  { cpu->r[1] = (cpu->r[8] << 1u); }
  { cpu->r[2] = cpu->r[12] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { cpu->r[2] = cpu->r[12] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 8u)); }
  { cpu->r[2] = (cpu->r[12] >> 31u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 5u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009066C; }
L_10090734:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091BE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
L_10091BF8:
  { cpu->r[3] = 0x00000001u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 0u, cpu->r[9], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = _o2; }
  { cpu->r[2] = 0x00000000u - cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[7] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[6] = cpu->r[10]; }
  { cpu->r[8] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000002u; }
L_10091C20:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x10091C2Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10091C34u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10091C48u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10091C50u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[5]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091C20; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[9] << 2u)), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[9] << 2u)), cpu->r[8]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091BF8; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091EF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092034; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092034; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] | 0x00000200u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10091F48u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091FAC; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091F84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x100E8D14u; }
  { cpu->r[3] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { goto L_10091F98; }
L_10091F84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x100E8D14u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
L_10091F98:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 2u))); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { goto L_10092034; }
L_10091FAC:
  { cpu->r[2] = cpu->r[4] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[6] = _r; }
  { cpu->r[2] = 0x100E8D14u; }
  { cpu->r[3] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { uint32_t _r = (cpu->r[6] * cpu->r[8]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x10091FCCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10091FE4; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_10092034; }
L_10091FE4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[5]); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000100u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009202C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092018; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092020; }
L_10092018:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
L_10092020:
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1009202Cu; afo_native_dispatch(cpu, 0x100907CCu); }
L_1009202C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[8]); cpu->r[0] = _r; }
L_10092034:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096750(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC470u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096760u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100967BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100967C8u; afo_native_dispatch(cpu, 0x100A1D40u); }
  { cpu->r[3] = 0x100ECD04u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100967F8; }
L_100967F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096898(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x100968B0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100968C4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100968C0u; afo_native_dispatch(cpu, 0x100967BCu); }
  { cpu->r[5] = cpu->r[0]; }
L_100968C4:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096A08; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100968E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100968E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100968ECu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009691C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10096904u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096940; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009691Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1009691C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096938u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096938u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10096A0C; }
L_10096940:
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100969F8; }
L_10096958:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x10096980u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096980u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x10096994u; afo_native_dispatch(cpu, 0x10091D84u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[6] << 2u)), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100969A8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[6] << 2u)), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100969D8; }
  { cpu->r[4] = cpu->r[4] + 0x00000200u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2] + cpu->r[4]); cpu->r[4] = _r; }
  { goto L_100969E8; }
L_100969D8:
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[3] << 1u); }
L_100969E8:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10096958; }
L_100969F8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x10096A08u; afo_native_dispatch(cpu, 0x100A1D08u); }
L_10096A08:
  { cpu->r[0] = cpu->r[5]; }
L_10096A0C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100974E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097508; }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x000000FFu; }
  { goto L_10097518; }
L_10097508:
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000000u; }
L_10097518:
  { cpu->r[14] = 0x1009751Cu; afo_native_dispatch(cpu, 0x100D62CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x10097538u; afo_native_dispatch(cpu, 0x100D62CCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097844(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097884; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + 0x1Du)); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[2] = cpu->r[14] + 0x00000128u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1009787Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009787Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097884u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10097884:
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000019u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097890u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100978A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100978A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100979B0(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100979FC(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A10(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A30(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x10097A68u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097B30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB520u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097B54u; afo_native_dispatch(cpu, 0x100A1E70u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10097B68u; afo_native_dispatch(cpu, 0x10097F24u); }
  { goto L_10097B70; }
L_10097B70:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097CF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x10097D04u; afo_native_dispatch(cpu, 0x10098010u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10097D14u; afo_native_dispatch(cpu, 0x100A24A4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097D54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10097D70u; afo_native_dispatch(cpu, 0x100D485Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10097D80u; afo_native_dispatch(cpu, 0x100A2500u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097F00(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100A2868; }
L_100A2868:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4] + 0x00000044u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2888u; afo_native_dispatch(cpu, 0x100D616Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2890u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A2898u; afo_native_dispatch(cpu, 0x100D617Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100A28A0u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098144(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100A2360; }
L_100A2360:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = ~(0x00000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2400; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A23C4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { cpu->r[14] = 0x100A238Cu; afo_native_dispatch(cpu, 0x100A3410u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2400; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A23B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A23B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[6] + 0x6Cu), cpu->r[0]); }
  { goto L_100A23FC; }
L_100A23C4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2400; }
  { cpu->r[14] = 0x100A23D4u; afo_native_dispatch(cpu, 0x100A2DA8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2400; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A23F8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A23F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x6Cu), cpu->r[4]); }
L_100A23FC:
  { cpu->r[5] = 0x00000000u; }
L_100A2400:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009860C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { goto L_1009866C; }
L_10098618:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009866C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000034u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10098630u; afo_native_dispatch(cpu, 0x10098584u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10098638u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098664; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10098648u; afo_native_dispatch(cpu, 0x100708B0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10098654u; afo_native_dispatch(cpu, 0x10070AE4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10098660u; afo_native_dispatch(cpu, 0x100708A0u); }
  { goto L_1009866C; }
L_10098664:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009866Cu; afo_native_dispatch(cpu, 0x10070AE4u); }
L_1009866C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x10098678u; afo_native_dispatch(cpu, 0x10098500u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098618; }
  { cpu->r[7] = cpu->r[6] + 0x00000014u; }
  { goto L_100986C0; }
L_1009868C:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100986C0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100986A4u; afo_native_dispatch(cpu, 0x10098584u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100986B4u; afo_native_dispatch(cpu, 0x100E0AC0u); }
  { cpu->r[0] = cpu->r[6] + 0x00000034u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100986C0u; afo_native_dispatch(cpu, 0x100DB55Cu); }
L_100986C0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x100986CCu; afo_native_dispatch(cpu, 0x100983F8u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009868C; }
  { cpu->r[7] = cpu->r[6] + 0x00000034u; }
  { goto L_10098714; }
L_100986E0:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098714; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100986F8u; afo_native_dispatch(cpu, 0x10098584u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10098708u; afo_native_dispatch(cpu, 0x100E0AC0u); }
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10098714u; afo_native_dispatch(cpu, 0x100DBBECu); }
L_10098714:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000034u; }
  { cpu->r[14] = 0x10098720u; afo_native_dispatch(cpu, 0x1009847Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100986E0; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098F84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098FA0u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098FA8u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_10098FCC; }
L_10098FB4:
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098FEC; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098FCCu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098FCC:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098FD4u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098FE4u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098FB4; }
L_10098FEC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098FF4u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10099004u; afo_native_dispatch(cpu, 0x100E0AC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10099020u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099020u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100993A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x100993B4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100993C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_10099428; }
L_10099428:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10099434u; afo_native_dispatch(cpu, 0x100A2988u); }
  { cpu->r[3] = 0x100EC4C0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10099448; }
L_10099448:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099628(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100996E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100996F4u; afo_native_dispatch(cpu, 0x100A29DCu); }
  { cpu->r[3] = 0x100EC498u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10099714u; afo_native_dispatch(cpu, 0x10097A38u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099720u; afo_native_dispatch(cpu, 0x100A29D4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x10099728u; afo_native_dispatch(cpu, 0x10097A48u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099734u; afo_native_dispatch(cpu, 0x100A29C4u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10099740; }
L_10099740:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009991C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10099934u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099934u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100999A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100999ACu; afo_native_dispatch(cpu, 0x1009A0F4u); }
  { cpu->r[3] = 0x100EC0D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x000000DCu; }
  { cpu->r[14] = 0x100999BCu; afo_native_dispatch(cpu, 0x100D93FCu); }
  { cpu->r[0] = cpu->r[4] + 0x000000F4u; }
  { cpu->r[1] = 0x00000234u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100999CCu; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], 0x000000FCu, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100999F0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x100999E0u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000304u; }
  { cpu->r[14] = 0x100999E8u; afo_native_dispatch(cpu, 0x100D5E2Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x230u), cpu->r[3]); }
L_100999F0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xD4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10099A04; }
L_10099A04:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009A1CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009A1F0; }
  { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  { cpu->r[14] = 0x1009A1E8u; afo_native_dispatch(cpu, 0x100D5EACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A1F0u; afo_native_dispatch(cpu, 0x100D489Cu); }
L_1009A1F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xD4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009A200u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xD4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009A458(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x0000034Cu; }
  { cpu->r[14] = 0x1009A464u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009A478; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A474u; afo_native_dispatch(cpu, 0x1009A338u); }
  { cpu->r[4] = cpu->r[0]; }
L_1009A478:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009A494; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A488u; afo_native_dispatch(cpu, 0x1009A4BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009A4B4; }
L_1009A494:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009A4B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A4B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1009A4B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009ADE0(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009ADE8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB854u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AE6C(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[4] = rc_ldrh(cpu, (cpu->r[13] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[14] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { cpu->r[14] = 0x1009AED8u; afo_native_dispatch(cpu, 0x1009B1F0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AF24; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009AF20; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AF20; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1009AF14u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
L_1009AF20:
  { cpu->r[0] = 0x00000001u; }
L_1009AF24:
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B54C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
L_1009B568:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[7] ^ cpu->r[2]; }
  { cpu->r[8] = cpu->r[8] ^ cpu->r[2]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { uint32_t _r = (cpu->r[12] * cpu->r[8]); cpu->r[8] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[6] = cpu->r[6] + ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = ~(0x00008000u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = 0x00008000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[6], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = ~(0x00008000u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = 0x00008000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 2u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[5]); }
  { rc_strh(cpu, (cpu->r[14] + 0x2u), cpu->r[6]); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009B648; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B650; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009B648:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B568; }
L_1009B650:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009BE84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[2] = (cpu->r[2] << 7u); }
L_1009BEA8:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { cpu->r[5] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 1u); }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[8] = rc_ldrsb(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[2] ^ (cpu->r[7] << 7u); }
  { cpu->r[8] = cpu->r[2] ^ (cpu->r[8] << 7u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00008000u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = ~(0x00008000u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00008000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = 0x00008000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[5]); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009BF48; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009BF50; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009BF48:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009BEA8; }
L_1009BF50:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C6E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECB7Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[14] = 0x1009C6F8u; afo_native_dispatch(cpu, 0x100D9124u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1009C704; }
L_1009C704:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C748(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[11] = cpu->r[2]; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[4]); }
L_1009C774:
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
  { cpu->r[0] = 0x00000000u; }
  { (void)rc_add_flags(cpu, cpu->r[7], cpu->r[12], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[0] = cpu->r[0] | 0x00000040u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[0] = cpu->r[0] | 0x00000080u; }
  { (void)rc_add_flags(cpu, cpu->r[8], cpu->r[12], 0u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009CB4C; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[1], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[1] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[2], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[2] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1009C96C; }
  { cpu->r[0] = rc_sub_flags(cpu, 0x00000000u, cpu->r[0], 1u); }
  { cpu->r[2] = 0x00000000u + (~cpu->r[2]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1009C96C:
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
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
L_1009CB4C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[14] = cpu->r[14] + 0x00000014u; }
  { cpu->r[10] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009C774; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FE70(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1009FE74_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1009FE74u: goto L_1009FE74;
    case 0x1009FEC4u: goto L_1009FEC4;
    case 0x1009FF0Cu: goto L_1009FF0C;
    case 0x1009FF78u: goto L_1009FF78;
    default: afo_native_bad_jump(cpu, 0x1009FE74u, _entry); return;
  }
L_1009FE74:
  { cpu->r[12] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[12] = (cpu->r[12] << 16u); }
  { cpu->r[12] = (cpu->r[12] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[1] << 16u); }
  { cpu->r[1] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[0] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[2]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[12]); cpu->r[12] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[1] + cpu->r[12]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] >> 5u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009FEC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009FEC4:
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 16u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[0] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009FF0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009FF0C:
  { cpu->r[12] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[12] = (cpu->r[12] << 16u); }
  { cpu->r[12] = (cpu->r[12] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[1] << 16u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] << 16u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] & ~(0x0000001Fu); }
  { cpu->r[3] = cpu->r[3] & ~(0x07E00000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FC00u); }
  { cpu->r[12] = cpu->r[12] + (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[12] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[12] = cpu->r[12] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[12] = cpu->r[12] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[12] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009FF78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009FF78:
  { cpu->r[2] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 16u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] << 16u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & ~(0xF7000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FE0000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000DFu); }
  { cpu->r[3] = cpu->r[3] - (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[2] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1009FE74(ArmCpu *cpu) { fn_1009FE74_impl(cpu, 0x1009FE74u); }
void fn_1009FEC4(ArmCpu *cpu) { fn_1009FE74_impl(cpu, 0x1009FEC4u); }
void fn_1009FF0C(ArmCpu *cpu) { fn_1009FE74_impl(cpu, 0x1009FF0Cu); }
void fn_1009FF78(ArmCpu *cpu) { fn_1009FE74_impl(cpu, 0x1009FF78u); }

void fn_100A0F68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0FA8; }
L_100A0F88:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A0F98u; afo_native_dispatch(cpu, 0x100A0334u); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0F88; }
L_100A0FA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1160(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A11A0; }
L_100A1180:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A1190u; afo_native_dispatch(cpu, 0x100A08B8u); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A1180; }
L_100A11A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1CF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A1CFCu; afo_native_dispatch(cpu, 0x100A2BC0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D20(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100A2C18; }
L_100A2C18:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A2C24u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A2C30u; afo_native_dispatch(cpu, 0x1009EA1Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D38(ArmCpu *cpu) {
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D40(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9BA4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1D94(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1DB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A1DBCu; afo_native_dispatch(cpu, 0x100D50DCu); }
  { cpu->r[3] = 0x100EAF14u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100A1DD8; }
L_100A1DD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1E70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100A1E80u; afo_native_dispatch(cpu, 0x100A2190u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A1E9Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A1E9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A1EB0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2568(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x6Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12] + 0x000000C4u; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x100A25A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A25A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100A2974_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100A2974u: goto L_100A2974;
    case 0x100A3668u: goto L_100A3668;
    default: afo_native_bad_jump(cpu, 0x100A2974u, _entry); return;
  }
L_100A2974:
  { cpu->r[3] = 0x100ECBACu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_100A3668; }
L_100A3668:
  { cpu->r[3] = 0x100EB508u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3678u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_100A2974(ArmCpu *cpu) { fn_100A2974_impl(cpu, 0x100A2974u); }
void fn_100A3668(ArmCpu *cpu) { fn_100A2974_impl(cpu, 0x100A3668u); }

void fn_100A29DC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBFE8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2C6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A2C78u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A2C84u; afo_native_dispatch(cpu, 0x1009EC10u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2E94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100A2EB8u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2EC8; }
L_100A2EC0:
  { cpu->r[0] = ~(0x00000000u); }
  { goto L_100A2FC4; }
L_100A2EC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2F20; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100A2EE8u; afo_native_dispatch(cpu, 0x100D5F6Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2EC0; }
  { cpu->r[14] = 0x100A2EF8u; afo_native_dispatch(cpu, 0x100D516Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2EC0; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100A2F14u; afo_native_dispatch(cpu, 0x100D517Cu); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[6], 0x00000008u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_100A2F20:
  { cpu->r[7] = cpu->r[6] + 0x00000008u; }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100A2F40u; afo_native_dispatch(cpu, 0x100D5F2Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100A2F48u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2F80; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100A2F60u; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[2] & ~(0xF0000000u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x100A2F7Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2F7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A2FC0; }
L_100A2F80:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000019u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A2FA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = ~(0x00000018u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100A2FA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2FA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A2FC0; }
L_100A2FA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A2FC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2FC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A2FC0:
  { cpu->r[0] = 0x00000000u; }
L_100A2FC4:
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A5894(ArmCpu *cpu) {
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5D54; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A5980u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A5994u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5D54; }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5A58; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A5A18u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5A3C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5A30u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5D54; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_100A5A3C:
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5A4Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { goto L_100A5ABC; }
L_100A5A58:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A5A7Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5AA0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5A94u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5D54; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
L_100A5AA0:
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5AB0u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[3]; }
L_100A5ABC:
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
  { cpu->r[14] = 0x100A5AE8u; afo_native_dispatch(cpu, 0x100D01ACu); }
  { cpu->r[14] = 0x100A5AECu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A5B10u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5B10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A5D54; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A5B30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5B30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
L_100A5B4C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5C58; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A5B84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A5B9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[14] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[7] + (cpu->r[5] << 1u); }
  { cpu->r[4] = 0x0000F81Fu; }
L_100A5BB0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[1] = (cpu->r[3] << 6u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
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
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5BB0; }
L_100A5C58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A5CA4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5D3C; }
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5C90u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5D3C; }
  { goto L_100A5CD4; }
L_100A5CA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x9Cu), cpu->r[3]); }
  { cpu->r[9] = cpu->r[13] + 0x000000B4u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
L_100A5CD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A5D18; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5D3C; }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A5D0Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5D3C; }
  { goto L_100A5D28; }
L_100A5D18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
L_100A5D28:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { goto L_100A5B4C; }
L_100A5D3C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A5D54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5D54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A5D54:
  { cpu->r[13] = cpu->r[13] + 0x00000124u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A9840(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A9848u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100A9128u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AA0FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AA104u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100A9864u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AAA58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AAA60u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { cpu->r[3] = 0x100AA120u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100ABD34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100ABD3Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100AB3E8u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AC4E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000014Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[14] = 0x100AC588u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AC5ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AC5ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000E0u; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[8] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AC640u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AC654u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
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
  { cpu->r[7] = cpu->r[13] + 0x000000F0u; }
  { cpu->r[6] = cpu->r[13] + 0x000000F4u; }
L_100AC6C0:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100AC6CCu; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100AC6E8u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AC6C0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AC778; }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
  { cpu->r[4] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100AC730u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AC754; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AC748u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
L_100AC754:
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AC764u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
  { goto L_100AC7E8; }
L_100AC778:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100AC79Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AC7C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AC7B4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
L_100AC7C0:
  { cpu->r[0] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100AC7D0u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[10] = cpu->r[8]; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[8]); }
L_100AC7E8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[8] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[8] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[8] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100AC82Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AC844u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AC860u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AC87Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AC894u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100AC8A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[4] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AC8B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[10] = cpu->r[10] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[10] << 16u); }
  { cpu->r[14] = 0x100AC8D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[10] = cpu->r[8] - cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100AC8ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AC93C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100AC93C:
  { cpu->r[14] = 0x100AC940u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100AC950u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AC978; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100AC968u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { goto L_100AC994; }
L_100AC978:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[8], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[8] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[8], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[8] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
L_100AC994:
  { cpu->r[14] = 0x100AC998u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AC9A8u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100AC9B4u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000050u; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x100AC9D0u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000048u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AC9F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AC9F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100ACCDC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100ACA1Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[9] = cpu->r[0]; }
L_100ACA20:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACBC8; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100ACA58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100ACA74u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100ACA8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100ACAA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = cpu->r[10] + (cpu->r[5] << 1u); }
L_100ACAB0:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[4] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[10] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 5u); }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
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
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[10]; }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100ACAB0; }
L_100ACBC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100ACC0C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACCC4; }
  { cpu->r[0] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100ACC00u; afo_native_dispatch(cpu, 0x100D19E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACCC4; }
  { goto L_100ACC5C; }
L_100ACC0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x9Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[13] + 0x000000DCu; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
L_100ACC5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100ACCA0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = cpu->r[8] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACCC4; }
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100ACC94u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100ACCC4; }
  { goto L_100ACCB0; }
L_100ACCA0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
L_100ACCB0:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[10] = cpu->r[10] + (cpu->r[8] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { goto L_100ACA20; }
L_100ACCC4:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100ACCDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100ACCDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100ACCDC:
  { cpu->r[13] = cpu->r[13] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B3268(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B3270u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100B268Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B328C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100B3348u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B3360u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { cpu->r[14] = 0x100B336Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B3388u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B3388u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B341Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B3430u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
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
  { cpu->r[14] = 0x100B3518u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100B352Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100B3540u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B3554u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B3568u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B357Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B3590u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B35A4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B35B8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100B3614:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B361Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B363Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3614; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B36D0; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B3684u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B36A8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B369Cu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100B36A8:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B36B8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100B3740; }
L_100B36D0:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B36F4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B3718; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B370Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100B3718:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B3728u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100B3740:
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
  { cpu->r[14] = 0x100B378Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B37CCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B3804u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B3810u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B381Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100B3838u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B385Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B385Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B3EF0; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B386Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { cpu->r[14] = 0x100B3920u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B3930u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100B3944u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B3958u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100B396Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B3980u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B399Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B39B0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100B39B4:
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
  { cpu->r[14] = 0x100B39E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B3A00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B3A18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B3A30u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_100B3A9C; }
L_100B3A9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3DAC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B3AD4u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[6] = cpu->r[9] & 0x0000000Fu; }
L_100B3B18:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000010u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[7]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100B3B48u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B3BD4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100B3C0C; }
L_100B3BD4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B3BF0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B3C08u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100B3C0C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3DA0; }
L_100B3C2C:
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
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[4] = cpu->r[4] & 0x0000001Fu; }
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
  { cpu->r[5] = cpu->r[2] | (cpu->r[3] << 8u); }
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[5] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[5] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { uint32_t _r = (cpu->r[4] * cpu->r[2]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[9]; uint32_t _wb = (cpu->r[9] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[9] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3C2C; }
L_100B3DA0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3B18; }
L_100B3DAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3DF0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3ED8; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B3DE4u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3ED8; }
  { goto L_100B3E70; }
L_100B3DF0:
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
  { cpu->r[7] = cpu->r[13] + 0x0000012Cu; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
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
L_100B3E70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B3EB4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3ED8; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B3EA8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B3ED8; }
  { goto L_100B3EC4; }
L_100B3EB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100B3EC4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[7]); }
  { goto L_100B39B4; }
L_100B3ED8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B3EF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B3EF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B3EF0:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BF330(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BF338u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100BEA84u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BF354(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100BF3F4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BF418u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BF418u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BF4B0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BF4CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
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
L_100BF538:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BF544u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BF560u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF538; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BF5E4; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BF5A4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BF5C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BF5BCu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
L_100BF5C8:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BF5D8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BF648; }
L_100BF5E4:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BF608u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BF62C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BF620u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
L_100BF62C:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BF63Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BF648:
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
  { cpu->r[14] = 0x100BF6D4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BF6F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF70Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BF72Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF748u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100BF760u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF778u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100BF790u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF7A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100BF7BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF7D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100BF7ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BF800u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BF850; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BF850:
  { cpu->r[14] = 0x100BF854u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100BF864u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BF88C; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x100BF87Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { goto L_100BF8A8; }
L_100BF88C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
L_100BF8A8:
  { cpu->r[14] = 0x100BF8ACu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BF8BCu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BF8C8u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000078u; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { cpu->r[14] = 0x100BF8E4u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000070u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BF908u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BF908u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BFC8C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BF934u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
L_100BF938:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFB58; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF974u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF990u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF9A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF9BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF9D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BF9E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x104u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100BF9F8:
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[8] = 0x00000200u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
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
  { cpu->r[7] = cpu->r[7] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BF9F8; }
L_100BFB58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BFB9C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFC74; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BFB90u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFC74; }
  { goto L_100BFC0C; }
L_100BFB9C:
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
  { cpu->r[8] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
L_100BFC0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BFC50; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFC74; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BFC44u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFC74; }
  { goto L_100BFC60; }
L_100BFC50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100BFC60:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { goto L_100BF938; }
L_100BFC74:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BFC8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BFC8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BFC8C:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C882C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C8834u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { cpu->r[3] = 0x100C7D88u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C94CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C94D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { cpu->r[3] = 0x100C8850u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C94F0(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C95ACu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C95C4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { cpu->r[14] = 0x100C95D0u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C95ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C95ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C9680u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C9694u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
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
  { cpu->r[14] = 0x100C977Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100C9790u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100C97A4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C97B8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C97CCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C97E0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C97F4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C9808u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C981Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C9878:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C9880u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C98A0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C9878; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C9934; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100C98E8u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C990C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C9900u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100C990C:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C991Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100C99A4; }
L_100C9934:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100C9958u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C997C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C9970u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100C997C:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C998Cu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100C99A4:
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
  { cpu->r[14] = 0x100C99F0u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C9A30u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C9A68u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C9A74u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C9A80u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100C9A9Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C9AC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C9AC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CA160; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C9AD0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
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
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[7] = (cpu->r[4] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
  { cpu->r[1] = (cpu->r[4] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[4] >> 8u); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C9B84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C9B94u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100C9BA8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C9BBCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C9BD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C9BE4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C9C00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C9C14u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100C9C18:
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
  { cpu->r[14] = 0x100C9C4Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C9C64u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C9C7Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C9C94u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_100C9D00; }
L_100C9D00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA01C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100C9D38u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = cpu->r[9] & 0x0000000Fu; }
L_100C9D7C:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = 0x00000010u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[7]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100C9DACu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[12] + cpu->r[7]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[12] + cpu->r[9]); cpu->r[12] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 12u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C9E38; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100C9E70; }
L_100C9E38:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C9E54u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C9E6Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100C9E70:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA010; }
L_100C9E90:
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
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[9] >> 19u)); }
  { cpu->r[4] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[9] = 0x00000200u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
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
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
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
  { cpu->r[2] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 16u); }
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[7] = _wb; }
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
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C9E90; }
L_100CA010:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C9D7C; }
L_100CA01C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CA060; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA148; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA054u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA148; }
  { goto L_100CA0E0; }
L_100CA060:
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
L_100CA0E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CA124; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA148; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA118u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA148; }
  { goto L_100CA134; }
L_100CA124:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100CA134:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[9]); }
  { goto L_100C9C18; }
L_100CA148:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100CA160u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CA160u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100CA160:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D476C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD3Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D477C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D478C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF88u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D479C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF8Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D481C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D484C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDED0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D487C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE34u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD84u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD98u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D490C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE90u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D493C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF00u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D496C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD38u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF84u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4ABC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD90u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF44u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B5C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDB8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4BAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4BFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFB4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEF8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4CAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF7Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDCCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEA4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4DCC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD78u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDECCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDC8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4EEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDD0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE04u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4FAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF90u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D500C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE9Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D506C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE40u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D50CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD80u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D512C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDED4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D519C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE07Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D520C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE080u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D528C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCB8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D531C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D53BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED99Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D545C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFCCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D54FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAF8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D559C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDADCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D563C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAC8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA3Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D577C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D581C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAFCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D58BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB80u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D595C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBA8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5ABC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC00u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE094u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5CFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFFCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5DBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED924u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D601C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC50u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D60EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D61BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9D8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D628C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE02Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D635C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD2Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D642C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D656C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D68E8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9BB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10030F38u); return; }
}

void fn_100D6944(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6954u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6A44(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6A54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6B54(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC03Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10032060u); return; }
}

void fn_100D6C88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC264u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC240u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100D6CB0u; afo_native_dispatch(cpu, 0x1002D830u); }
  { cpu->r[3] = 0x100E94C0u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6CD8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100D6CC8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D6CD8; }
L_100D6CD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D753C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D75E8; }
L_100D7554:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D75E4; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D756Cu; afo_native_dispatch(cpu, 0x100DA294u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7578u; afo_native_dispatch(cpu, 0x100DD94Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_100D7598; }
L_100D7584:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D758Cu; afo_native_dispatch(cpu, 0x100DE06Cu); }
  { cpu->r[14] = 0x100D7590u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7598u; afo_native_dispatch(cpu, 0x100D8F10u); }
L_100D7598:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D75A4u; afo_native_dispatch(cpu, 0x100DDBE0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D75B4u; afo_native_dispatch(cpu, 0x100D88A8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D7584; }
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D75E4; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100D75D8u; afo_native_dispatch(cpu, 0x100D7ED0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
L_100D75E4:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D75E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D7554; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7600u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D760Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7CA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7CC8; }
L_100D7CB8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7CC0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7CC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7CB8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7CF0; }
L_100D7CE0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7CE8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7CF0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7CE0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7D08u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8148(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D816C; }
  { cpu->r[14] = 0x100D8164u; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100D816C:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8178u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D83B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8FCu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D83D0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D83E8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D83E0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D83E8; }
L_100D83E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8708(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[14] = 0x100D8718u; afo_native_dispatch(cpu, 0x100D88C0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D87D0(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D88F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100D8904u; afo_native_dispatch(cpu, 0x100DEFE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8914u; afo_native_dispatch(cpu, 0x100D8E40u); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D891Cu; afo_native_dispatch(cpu, 0x100DEFE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D899C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D899C; }
L_100D8944:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8980; }
  { cpu->r[14] = 0x100D895Cu; afo_native_dispatch(cpu, 0x100E300Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8980; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x100D8978u; afo_native_dispatch(cpu, 0x100DD8ACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { goto L_100D899C; }
L_100D8980:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D8944; }
L_100D899C:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9284(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D92A4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D92D0; }
  { cpu->r[2] = cpu->r[4]; }
L_100D92B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D92B8; }
L_100D92D0:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D963C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100D9648u; afo_native_dispatch(cpu, 0x100D943Cu); }
  { cpu->r[3] = 0x100ED890u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100D9664; }
L_100D9664:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D98B8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9948(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9B3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D9B50u; afo_native_dispatch(cpu, 0x100DA194u); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100D9B68u; afo_native_dispatch(cpu, 0x100DA1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9E74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100D9E80u; afo_native_dispatch(cpu, 0x100DA364u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9FD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100D9FE0u; afo_native_dispatch(cpu, 0x100DA3B4u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA174(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA184u; afo_native_dispatch(cpu, 0x100DA410u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA34C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA358u; afo_native_dispatch(cpu, 0x100DA470u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3EC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[5] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[5]); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DA528u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DA548; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5] - 0x00000001u; }
L_100DA538:
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DA538; }
  { cpu->r[0] = cpu->r[3]; }
L_100DA548:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA560; }
L_100DA560:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DACB8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100525E4u); return; }
}

void fn_100DAD10(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DAD5C; }
  { cpu->r[12] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DAD58u; afo_native_dispatch(cpu, 0x100DB078u); }
  { goto L_100DAE00; }
L_100DAD5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DADFC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DAD70u; afo_native_dispatch(cpu, 0x100DE0F8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DADFC; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DADA4u; afo_native_dispatch(cpu, 0x100E2D9Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DADD0; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x10u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DADE8; }
L_100DADD0:
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[1] + 0x10u), cpu->r[4]); }
L_100DADE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DAE00; }
L_100DADFC:
  { cpu->r[0] = 0x00000000u; }
L_100DAE00:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBA84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DBA94u; afo_native_dispatch(cpu, 0x100DE838u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBAF0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBAA8u; afo_native_dispatch(cpu, 0x100E2ECCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBAD8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DBAD8:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DBAF4; }
L_100DBAF0:
  { cpu->r[0] = 0x00000000u; }
L_100DBAF4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC36C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DC37Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC390; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC38Cu; afo_native_dispatch(cpu, 0x100D96D0u); }
  { cpu->r[4] = cpu->r[0]; }
L_100DC390:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC3C0; }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DC3A0u; afo_native_dispatch(cpu, 0x1005E5E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DC3C4; }
L_100DC3C0:
  { cpu->r[0] = 0x00000000u; }
L_100DC3C4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC9FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DCA1Cu; afo_native_dispatch(cpu, 0x100DA234u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DCA2Cu; afo_native_dispatch(cpu, 0x100D9C7Cu); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCF64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000A8u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100DCF88u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCF94u; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x100DCF9Cu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD048; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DCFB8u; afo_native_dispatch(cpu, 0x100DA0D4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100DCFC0u; afo_native_dispatch(cpu, 0x100DD834u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000004u; }
  { cpu->r[6] = cpu->r[13] + 0x00000058u; }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { goto L_100DD028; }
L_100DCFD4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100DCFE0u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DCFE8u; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCFF4u; afo_native_dispatch(cpu, 0x100DEA38u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100DD004u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD020; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DD01Cu; afo_native_dispatch(cpu, 0x100D99E4u); }
  { goto L_100DD054; }
L_100DD020:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD028u; afo_native_dispatch(cpu, 0x100D8DA0u); }
L_100DD028:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100DD030u; afo_native_dispatch(cpu, 0x100DDAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DD040u; afo_native_dispatch(cpu, 0x100D8800u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCFD4; }
L_100DD048:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD054u; afo_native_dispatch(cpu, 0x100DC894u); }
L_100DD054:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100DD060u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x000000A8u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDA30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDA44u; afo_native_dispatch(cpu, 0x100D9FB4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDBE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDBF4u; afo_native_dispatch(cpu, 0x100DA2B4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE00C(ArmCpu *cpu) {
  goto L_100DE00C;
L_100DDF28:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE00C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF28; }
}

void fn_100DE03C(ArmCpu *cpu) {
  goto L_100DE03C;
L_100DDF58:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE03C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF58; }
}

void fn_100DE16C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE188; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE1A8; }
L_100DE188:
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x100DE190u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE1D4; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE1A0u; afo_native_dispatch(cpu, 0x100D983Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE1D4; }
L_100DE1A8:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
L_100DE1D4:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE7C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE7E0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE800; }
L_100DE7E0:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE7E8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE82C; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE7F8u; afo_native_dispatch(cpu, 0x100D9938u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE82C; }
L_100DE800:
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
L_100DE82C:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEE20(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEE98(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF024(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DFEB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[14] = 0x100DFECCu; afo_native_dispatch(cpu, 0x1006EBF0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DFED4u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFF54; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DFEF4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DFEFCu; afo_native_dispatch(cpu, 0x100D955Cu); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[6] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DFF08u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFF28; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100DFF24u; afo_native_dispatch(cpu, 0x100D97E8u); }
  { cpu->r[1] = cpu->r[0]; }
L_100DFF28:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { goto L_100DFFFC; }
L_100DFF34:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFF3Cu; afo_native_dispatch(cpu, 0x100DEC30u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFF4Cu; afo_native_dispatch(cpu, 0x100E2F58u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100E0010; }
L_100DFF54:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFF5Cu; afo_native_dispatch(cpu, 0x100DA194u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100DFF68u; afo_native_dispatch(cpu, 0x100DD8ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DFFA4; }
L_100DFF74:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFF7Cu; afo_native_dispatch(cpu, 0x100DE04Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100DFF84u; afo_native_dispatch(cpu, 0x100DEA70u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100DFF94u; afo_native_dispatch(cpu, 0x1006EBF8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFF34; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFFA4u; afo_native_dispatch(cpu, 0x100D8E18u); }
L_100DFFA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100DFFB0u; afo_native_dispatch(cpu, 0x100DDB50u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DFFC0u; afo_native_dispatch(cpu, 0x100D8848u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFF74; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DFFD0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFFF0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100DFFECu; afo_native_dispatch(cpu, 0x100D97E8u); }
  { cpu->r[5] = cpu->r[0]; }
L_100DFFF0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
L_100DFFFC:
  { cpu->r[14] = 0x100E0000u; afo_native_dispatch(cpu, 0x100DB91Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
L_100E0010:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0F78(ArmCpu *cpu) {
  goto L_100E0F78;
L_100DF4F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF51C; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[1]); }
L_100DF51C:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E0F78:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E0F80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0FAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0FE4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E0FE0; }
L_100E0FAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0FCC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { goto L_100E0FE4; }
L_100E0FCC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[1] + 0x00000014u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E0FE0:
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
L_100E0FE4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1000; }
  { goto L_100DF4F4; }
L_100E1000:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E1AA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[14] = 0x100E1AB8u; afo_native_dispatch(cpu, 0x1006EBF0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100E1AC0u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E1ACCu; afo_native_dispatch(cpu, 0x100DA154u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1BAC; }
  { cpu->r[14] = 0x100E1AE0u; afo_native_dispatch(cpu, 0x100DD884u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000004u; }
  { goto L_100E1B50; }
L_100E1AEC:
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100E1AF8u; afo_native_dispatch(cpu, 0x100DE044u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100E1B00u; afo_native_dispatch(cpu, 0x100DEA68u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100E1B10u; afo_native_dispatch(cpu, 0x1006EBF8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1B48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100E1B2Cu; afo_native_dispatch(cpu, 0x100E2364u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100E1B34u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[10] = 0x00000001u; }
  { goto L_100E1B74; }
L_100E1B48:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E1B50u; afo_native_dispatch(cpu, 0x100D8DF0u); }
L_100E1B50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100E1B5Cu; afo_native_dispatch(cpu, 0x100DDB2Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100E1B6Cu; afo_native_dispatch(cpu, 0x100D8830u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1AEC; }
L_100E1B74:
  { cpu->r[5] = (cpu->r[7] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[14] = 0x100E1B84u; afo_native_dispatch(cpu, 0x100E3004u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1BAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E1BA0u; afo_native_dispatch(cpu, 0x100D7CA0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[7] << 2u)), cpu->r[3]); }
L_100E1BAC:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100E2C5C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100E2C5Cu: goto L_100E2C5C;
    case 0x100E2C88u: goto L_100E2C88;
    default: afo_native_bad_jump(cpu, 0x100E2C5Cu, _entry); return;
  }
L_100E2C5C:
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x4u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[1] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x8u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[2] + cpu->r[2]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2C88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2C88:
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x4u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[1] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100E2C5C(ArmCpu *cpu) { fn_100E2C5C_impl(cpu, 0x100E2C5Cu); }
void fn_100E2C88(ArmCpu *cpu) { fn_100E2C5C_impl(cpu, 0x100E2C88u); }

void fn_100E2E90(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EF0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); }
  { arm_w8(cpu, (cpu->r[0] + 0x8u), (uint8_t)cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FEC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E304C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

