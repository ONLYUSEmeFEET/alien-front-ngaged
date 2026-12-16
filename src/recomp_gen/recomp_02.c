#include "recomp_gen/recomp_runtime.h"

void fn_10000038(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10000044u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x104u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10000054u; afo_native_dispatch(cpu, 0x100D5D6Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001AFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B04u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x58u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B7Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C1Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x60u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001DB4(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[13] = cpu->r[13] + 0x00000800u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100021F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EA5F0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[1]); }
  { cpu->r[14] = 0x10002208u; afo_native_dispatch(cpu, 0x10002248u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10002214; }
L_10002214:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100028B0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5F4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10002C6Cu); return; }
}

void fn_10002C6C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA574u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10002C7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10002F90(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10002F94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
L_10002FAC:
  { cpu->r[3] = 0x00000002u; }
L_10002FB0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002FB0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10002FAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[3] = 0x100E43F4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10003000u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10003004u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10003010u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10003018u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10003024u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003070; }
  { cpu->r[14] = 0x10003030u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10003070; }
  { cpu->r[2] = 0x100E4410u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x10003054u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000305Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10003060u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000306Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
L_10003070:
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1FCu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x10003084u; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10003094u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100030CC; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10003118; }
L_100030CC:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100030F8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003104; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10003104; }
L_100030F8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10003104:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_10003118:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x234u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100031BC; }
  { cpu->r[3] = 0x100E441Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[14] = 0x10003138u; afo_native_dispatch(cpu, 0x100D47CCu); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = cpu->r[13]; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003158; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_100031A4; }
L_10003158:
  { cpu->r[1] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10003184; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003190; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10003190; }
L_10003184:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10003190:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_100031A4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x234u), cpu->r[3]); }
L_100031BC:
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004000(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[5] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10004018u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10004050; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10004028u; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[12] = cpu->r[0] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 8u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
L_10004050:
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000405Cu; afo_native_dispatch(cpu, 0x100DB1A8u); }
  { cpu->r[4] = cpu->r[5] + 0x00000004u; }
  { goto L_10004098; }
L_10004064:
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[14] = 0x1000406Cu; afo_native_dispatch(cpu, 0x100DEB24u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004078u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10004080u; afo_native_dispatch(cpu, 0x100DEB24u); }
  { cpu->r[14] = 0x10004084u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000408Cu; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { cpu->r[1] = cpu->r[0] - 0x00000001u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10004098u; afo_native_dispatch(cpu, 0x100E0B10u); }
L_10004098:
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[14] = 0x100040A0u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10004064; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004780(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E8FA0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9070u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x100E8F88u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x39Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100047B8u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = cpu->r[4] + 0x000000BCu; }
  { cpu->r[14] = 0x100047C0u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
  { cpu->r[0] = cpu->r[4] + 0x000000B8u; }
  { cpu->r[14] = 0x100047C8u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[0] = cpu->r[4] + 0x000000A8u; }
  { cpu->r[14] = 0x100047D0u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[0] = cpu->r[4] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x100047DCu; afo_native_dispatch(cpu, 0x100D5E5Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100047F8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100047F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x304u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004814u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10004814u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x308u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004830u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10004830u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000484Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000484Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x560u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004858u; afo_native_dispatch(cpu, 0x100D48BCu); }
  { cpu->r[0] = cpu->r[4] + 0x000000A8u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10004864u; afo_native_dispatch(cpu, 0x100D646Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10004870u; afo_native_dispatch(cpu, 0x100D48CCu); }
  { goto L_10004884; }
L_10004884:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000606C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000400u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006104; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000609C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100060A8; }
  { goto L_1000623C; }
L_1000609C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006184; }
  { goto L_1000623C; }
L_100060A8:
  { cpu->r[3] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006254; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100060C4; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100060D0; }
  { goto L_10006254; }
L_100060C4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100060E8; }
  { goto L_10006254; }
L_100060D0:
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3A0u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x100060E4u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_10006254; }
L_100060E8:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3A0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10006100u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_10006254; }
L_10006104:
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x390u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006140; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006124; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006130; }
  { goto L_10006170; }
L_10006124:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006150; }
  { goto L_10006170; }
L_10006130:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xA4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000013u; }
  { goto L_1000615C; }
L_10006140:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xA4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000015u; }
  { goto L_1000615C; }
L_10006150:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xA4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000011u; }
L_1000615C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000616Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000616Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10006254; }
L_10006170:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Bu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[14] = 0x10006180u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_10006254; }
L_10006184:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x390u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100061E0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100061A0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100061AC; }
  { goto L_10006254; }
L_100061A0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000621C; }
  { goto L_10006254; }
L_100061AC:
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000404u; }
  { cpu->r[14] = 0x100061C0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100061D0u; afo_native_dispatch(cpu, 0x1000689Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Eu; }
  { goto L_1000620C; }
L_100061E0:
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000404u; }
  { cpu->r[14] = 0x100061F4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10006204u; afo_native_dispatch(cpu, 0x1000689Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000010u; }
L_1000620C:
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10006214u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_10006254; }
L_1000621C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3A8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10006254; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10006238u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_10006254; }
L_1000623C:
  { cpu->r[0] = cpu->r[5] + 0x00000024u; }
  { cpu->r[1] = 0x100E3F94u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1000624Cu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { goto L_10006254; }
L_10006254:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100090A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100090E4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100090C0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_100092C4; }
L_100090C0:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100090E4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100090D8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000920C; }
  { goto L_100092C4; }
L_100090D8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000920C; }
  { goto L_100092C4; }
L_100090E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009120; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000015u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009118u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009118u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_100092C4; }
L_10009120:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100091B4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009158u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009158u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x590u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x594u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x598u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x59Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5A0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5A4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5ACu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x5B0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x584u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x588u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x58Cu)); }
  { cpu->r[14] = 0x100091B0u; afo_native_dispatch(cpu, 0x10005554u); }
  { goto L_100092C4; }
L_100091B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100092C4; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000012u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100091ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100091ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x10009208u; afo_native_dispatch(cpu, 0x10005C04u); }
  { goto L_100092C4; }
L_1000920C:
  { cpu->r[3] = 0x0000035Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009290; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009230; }
  { cpu->r[6] = cpu->r[5]; }
  { goto L_10009234; }
L_10009230:
  { cpu->r[6] = cpu->r[5] + 0x00000008u; }
L_10009234:
  { cpu->r[4] = 0x00000009u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009254u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009254u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10009264u; afo_native_dispatch(cpu, 0x10005E28u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100092C4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009284u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009284u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x364u), cpu->r[3]); }
  { goto L_100092C4; }
L_10009290:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x100092C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100092C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100092C4:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000AB00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000AB14u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000AB1Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000AB64u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000AB84; }
  { cpu->r[14] = 0x1000AB74u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x128u)); }
  { goto L_1000ABC0; }
L_1000AB84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000ABA4; }
  { cpu->r[14] = 0x1000AB94u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x12Cu)); }
  { goto L_1000ABC0; }
L_1000ABA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000ABC8; }
  { cpu->r[14] = 0x1000ABB4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x124u)); }
L_1000ABC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000ABC8u; afo_native_dispatch(cpu, 0x100019C8u); }
L_1000ABC8:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000B190(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000B1A4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000B1ACu; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000B1F4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000B1F8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000B20Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000B214; }
L_1000B214:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000BE70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000288u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000200u; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[14] = 0x1000BE88u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000178u; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[14] = 0x1000BE94u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000070u; }
  { cpu->r[1] = 0x00000080u; }
  { cpu->r[14] = 0x1000BEA0u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0xCu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0x2Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[3] + 0x34u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[13] + 0x00000010u; }
  { cpu->r[4] = cpu->r[10] + 0x00000368u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BED4u; afo_native_dispatch(cpu, 0x100D49FCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[14] = 0x1000BEE8u; afo_native_dispatch(cpu, 0x100D485Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000200u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BEF4u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[7] = cpu->r[13] + 0x00000178u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000BF00u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[5] = cpu->r[13] + 0x00000070u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000BF0Cu; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x218u)); }
  { cpu->r[14] = 0x1000BF14u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x218u)); }
  { cpu->r[14] = 0x1000BF24u; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x244u)); }
  { cpu->r[14] = 0x1000BF2Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x244u)); }
  { cpu->r[14] = 0x1000BF3Cu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[10] + 0x00000BC0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x218u)); }
  { cpu->r[14] = 0x1000BF50u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[10] + 0x00000BD0u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x244u)); }
  { cpu->r[14] = 0x1000BF64u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000BF6Cu; afo_native_dispatch(cpu, 0x100D4A0Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000BF74u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x194u)); }
  { cpu->r[14] = 0x1000BF7Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x194u)); }
  { cpu->r[14] = 0x1000BF8Cu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000BF98u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000BFA4u; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000BFB0u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000BFC4u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1C0u)); }
  { cpu->r[14] = 0x1000BFCCu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1C0u)); }
  { cpu->r[14] = 0x1000BFDCu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000BFE8u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000BFF4u; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C000u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C014u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1ECu)); }
  { cpu->r[14] = 0x1000C01Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1ECu)); }
  { cpu->r[14] = 0x1000C02Cu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C038u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C044u; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C050u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C064u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x13Cu)); }
  { cpu->r[14] = 0x1000C06Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x34Cu)); }
  { cpu->r[14] = 0x1000C07Cu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C088u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C094u; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C0A0u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x2C8u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C0B0u; afo_native_dispatch(cpu, 0x10061B48u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x270u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C0C0u; afo_native_dispatch(cpu, 0x10061B48u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x29Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C0D0u; afo_native_dispatch(cpu, 0x10061B48u); }
  { cpu->r[4] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7] - 0x00000001u; }
  { cpu->r[14] = 0x1000C0F8u; afo_native_dispatch(cpu, 0x100D4A4Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C11Cu; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x2F4u)); }
  { cpu->r[14] = 0x1000C124u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x2F4u)); }
  { cpu->r[14] = 0x1000C134u; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C140u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C14Cu; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C158u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C16Cu; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x320u)); }
  { cpu->r[14] = 0x1000C174u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x320u)); }
  { cpu->r[14] = 0x1000C184u; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000C190u; afo_native_dispatch(cpu, 0x100D4A1Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1000C19Cu; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000C1A8u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000C1D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000C1CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000C1CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[10] + 0x364u), cpu->r[9]); }
L_1000C1D0:
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000C1E4; }
  { cpu->r[0] = cpu->r[10]; }
  { goto L_1000C1E8; }
L_1000C1E4:
  { cpu->r[0] = cpu->r[10] + 0x00000010u; }
L_1000C1E8:
  { cpu->r[14] = 0x1000C1ECu; afo_native_dispatch(cpu, 0x10004758u); }
  { rc_str32(cpu, (cpu->r[10] + 0x364u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[13] + 0x00000200u; }
  { cpu->r[2] = cpu->r[13] + 0x00000178u; }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1000C200u; afo_native_dispatch(cpu, 0x10004D00u); }
  { cpu->r[13] = cpu->r[13] + 0x00000288u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000FC28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43DCu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FC4Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FC50u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000FC5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43E0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FC78u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FC7Cu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000FC88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43E4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FCA4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FCA8u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000FCB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43E8u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FCD0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FCD4u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000FCE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FCFCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FD00u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000FD0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000FD18u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000FE34; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000FE34; }
  { cpu->r[4] = 0x100E4410u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000FD48u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FD50u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FD54u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1000FD60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000FD7Cu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FD84u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FD88u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1000FD94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000FDB0u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FDB8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FDBCu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000FDC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000FDE4u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FDECu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FDF0u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[14] = 0x1000FDFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x1000FE18u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1000FE20u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1000FE24u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000FE30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
L_1000FE34:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x234u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000FE94; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x20Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000FE80; }
  { rc_str32(cpu, (cpu->r[5] + 0x20Cu), cpu->r[2]); }
  { goto L_1000FE9C; }
L_1000FE80:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x20Cu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FE9C; }
  { goto L_1000FE98; }
L_1000FE94:
  { cpu->r[3] = 0x00000000u; }
L_1000FE98:
  { rc_str32(cpu, (cpu->r[5] + 0x20Cu), cpu->r[3]); }
L_1000FE9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1FCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x20Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x1FCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000FEE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x204u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[8]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x204u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000FF2C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[8]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FF2C; }
  { goto L_1000FF28; }
L_1000FEE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000FF08; }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x204u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FF2C; }
  { goto L_1000FF24; }
L_1000FF08:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FF2C; }
  { cpu->r[3] = cpu->r[3] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x204u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000FF2C; }
L_1000FF24:
  { cpu->r[3] = 0x00000000u; }
L_1000FF28:
  { rc_str32(cpu, (cpu->r[5] + 0x204u), cpu->r[3]); }
L_1000FF2C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x230u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000FF68; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x208u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[5] + 0x208u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000FFAC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[10]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FFAC; }
  { goto L_1000FFA8; }
L_1000FF68:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000FF88; }
  { cpu->r[3] = cpu->r[3] - cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[5] + 0x208u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FFAC; }
  { goto L_1000FFA4; }
L_1000FF88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000FFAC; }
  { cpu->r[3] = cpu->r[3] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[5] + 0x208u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000FFAC; }
L_1000FFA4:
  { cpu->r[3] = 0x00000000u; }
L_1000FFA8:
  { rc_str32(cpu, (cpu->r[5] + 0x208u), cpu->r[3]); }
L_1000FFAC:
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[5] + 0x00000204u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1FCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000FFC8u; afo_native_dispatch(cpu, 0x1000E848u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x1B4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[5] + 0x00000200u; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[12] = 0x40490FDBu; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010008; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { goto L_10010050; }
L_10010008:
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10010040; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010030; }
L_10010024:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_10010050; }
L_10010030:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_10010050; }
L_10010040:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010024; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_10010050:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10010074; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { cpu->r[3] = cpu->r[3] - 0x00064000u; }
  { cpu->r[3] = cpu->r[3] - 0x00000870u; }
  { cpu->r[3] = cpu->r[3] - 0x0000000Eu; }
  { goto L_100100F8; }
L_10010074:
  { cpu->r[2] = cpu->r[5] + 0x00000200u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[12] = 0xC0490FDBu; }
  { cpu->r[3] = 0x00000080u; }
  { cpu->r[1] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x00800000u); }
  { cpu->r[1] = cpu->r[1] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100100B8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100100AC; }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100100C4; }
L_100100AC:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100100C4; }
L_100100B8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100100C4:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100100FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { cpu->r[3] = cpu->r[3] + 0x00064000u; }
  { cpu->r[3] = cpu->r[3] + 0x00000870u; }
  { cpu->r[3] = cpu->r[3] + 0x0000000Eu; }
L_100100F8:
  { rc_str32(cpu, (cpu->r[5] + 0x200u), cpu->r[3]); }
L_100100FC:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001015C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001015C; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001012C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010144; }
L_1001012C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10010150; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10010150; }
L_10010144:
  { cpu->r[0] = 0xFFFDA4D1u; }
  { goto L_10010188; }
L_10010150:
  { cpu->r[0] = 0xFFFF36F1u; }
  { goto L_10010188; }
L_1001015C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010188; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010184; }
  { cpu->r[0] = 0xFFFE6DE1u; }
  { goto L_10010188; }
L_10010184:
  { cpu->r[1] = 0x00000000u; }
L_10010188:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010284; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010284; }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = 0x0001921Fu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[0] + 0x00032400u; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[0] + 0x0000003Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100101D8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
L_100101D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010234; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010234; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010234; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001021C; }
  { cpu->r[0] = 0x1001020Cu + 0x00000008u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { goto L_10010224; }
L_1001021C:
  { cpu->r[0] = 0x10010224u + 0x00000034u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
L_10010224:
  { cpu->r[2] = 0x1001022Cu + 0x00000034u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10010230u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[14] = 0x10010234u; afo_native_dispatch(cpu, 0x100D479Cu); }
L_10010234:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10010268; }
  { cpu->r[3] = cpu->r[3] - 0x00001980u; }
  { cpu->r[3] = cpu->r[3] - 0x00000019u; }
  { rc_str32(cpu, (cpu->r[5] + 0x200u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10010284; }
  { goto L_10010280; }
L_10010268:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x200u)); }
  { cpu->r[3] = cpu->r[3] + 0x00001980u; }
  { cpu->r[3] = cpu->r[3] + 0x00000019u; }
  { rc_str32(cpu, (cpu->r[5] + 0x200u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10010284; }
L_10010280:
  { rc_str32(cpu, (cpu->r[5] + 0x200u), cpu->r[0]); }
L_10010284:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015F10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015F78; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10015F50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015F50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[14] = 0x10015F5Cu; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { cpu->r[14] = 0x10015F6Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015F6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { cpu->r[14] = 0x10015F74u; afo_native_dispatch(cpu, 0x10014760u); }
  { goto L_10015FA8; }
L_10015F78:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10015FA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015FA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10015FA8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10015FB4u; afo_native_dispatch(cpu, 0x1002CBA0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015FD0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015FD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015FECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015FECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001718C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[14] = 0x1001719Cu; afo_native_dispatch(cpu, 0x100104B0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100171A8u; afo_native_dispatch(cpu, 0x1002F934u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100172E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED4A4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000094u; }
  { cpu->r[14] = 0x100172FCu; afo_native_dispatch(cpu, 0x100DA6E8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10017304u; afo_native_dispatch(cpu, 0x10017364u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10017310; }
L_10017310:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10017560(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x000004B0u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x100E4890u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10017580u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x000004BCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100175A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100175A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x000004BCu; }
  { cpu->r[14] = 0x100175B4u; afo_native_dispatch(cpu, 0x10018004u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100175C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100175C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_100175D8; }
L_100175D8:
  { cpu->r[13] = cpu->r[13] + 0x000000BCu; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100181E4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100181E4u: goto L_100181E4;
    case 0x10018214u: goto L_10018214;
    case 0x1001821Cu: goto L_1001821C;
    case 0x10018224u: goto L_10018224;
    case 0x1001822Cu: goto L_1001822C;
    case 0x10018234u: goto L_10018234;
    case 0x1001823Cu: goto L_1001823C;
    default: afo_native_bad_jump(cpu, 0x100181E4u, _entry); return;
  }
L_100181E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100181F0u; afo_native_dispatch(cpu, 0x10001C78u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100181FCu + (cpu->r[4] << 2u))) & ~3u; switch (_sw) { case 0x10018214u: goto L_10018214; case 0x1001821Cu: goto L_1001821C; case 0x10018224u: goto L_10018224; case 0x1001822Cu: goto L_1001822C; case 0x10018234u: goto L_10018234; case 0x1001823Cu: goto L_1001823C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10018244; }
L_10018214:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x90u)); }
  { goto L_10018248; }
L_1001821C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x98u)); }
  { goto L_10018248; }
L_10018224:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { goto L_10018248; }
L_1001822C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { goto L_10018248; }
L_10018234:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xA8u)); }
  { goto L_10018248; }
L_1001823C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { goto L_10018248; }
L_10018244:
  { cpu->r[0] = 0x100E48ACu; }
L_10018248:
  { goto L_10018250; }
L_10018250:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100181E4(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x100181E4u); }
void fn_10018214(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x10018214u); }
void fn_1001821C(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x1001821Cu); }
void fn_10018224(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x10018224u); }
void fn_1001822C(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x1001822Cu); }
void fn_10018234(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x10018234u); }
void fn_1001823C(ArmCpu *cpu) { fn_100181E4_impl(cpu, 0x1001823Cu); }

void fn_100184B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x100184D0u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100184F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100184F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00B40000u; }
  { cpu->r[14] = 0x10018504u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x1001850Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[0], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[8] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10018530; }
L_10018528:
  { cpu->r[8] = rc_add_flags(cpu, cpu->r[8], 0x00000168u, 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10018528; }
L_10018530:
  { cpu->r[3] = 0xB60B60B7u; }
  { rc_mull(cpu, 1, 0, 0, 2u, 9u, 3u, 8u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[8]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 8u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 4u) - cpu->r[3]; }
  { cpu->r[8] = cpu->r[8] - (cpu->r[3] << 3u); }
  { cpu->r[8] = 0x00000164u - cpu->r[8]; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10018770; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8000u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018D98; }
  { cpu->r[12] = (cpu->r[8] << 3u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[9] = cpu->r[12] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
L_1001858C:
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] + 0x000000CBu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 5u) - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[1] = cpu->r[3] + 0x00004800u; }
  { cpu->r[1] = cpu->r[1] + 0x00000010u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[7] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[3] + 0x00164000u; }
  { cpu->r[3] = cpu->r[3] + 0x00001A40u; }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { cpu->r[10] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[10] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = (cpu->r[9] << 3u) - cpu->r[9]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[7] << 2u); }
  { cpu->r[3] = cpu->r[6] + 0x002C4000u; }
  { cpu->r[3] = cpu->r[3] + 0x00002C80u; }
  { cpu->r[3] = cpu->r[3] + 0x00000030u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + 0x002CC000u; }
  { cpu->r[3] = cpu->r[3] + 0x00003680u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[5] = cpu->r[3] + 0x00000005u; }
  { cpu->r[4] = 0x00000000u; }
L_10018628:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[9] - cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[9] - cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018664u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000028u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018628; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x100186BCu; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = 0x00000028u; }
L_100186E4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[12] + cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018720u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100186E4; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[2] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001858C; }
  { goto L_10018D98; }
L_10018770:
  { cpu->r[3] = cpu->r[8] - 0x0000005Au; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10018984; }
  { cpu->r[8] = 0x000000B3u - cpu->r[8]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018D98; }
  { cpu->r[12] = (cpu->r[8] << 3u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
L_1001879C:
  { cpu->r[9] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[9] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] + 0x000000CBu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 5u) - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[1] = cpu->r[3] + 0x00004800u; }
  { cpu->r[1] = cpu->r[1] + 0x00000010u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[7] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[3] + 0x00164000u; }
  { cpu->r[3] = cpu->r[3] + 0x00001A40u; }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[6] + 0x002C4000u; }
  { cpu->r[2] = cpu->r[2] + 0x00002C80u; }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[6] + 0x002CC000u; }
  { cpu->r[2] = cpu->r[2] + 0x00003680u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[9] + 0x00000050u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[4] = 0x00000000u; }
L_10018848:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[2] - cpu->r[10]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018884u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000028u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018848; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[12] - cpu->r[10]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x100188D8u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { cpu->r[4] = 0x00000028u; }
L_10018900:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x1001893Cu; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10018900; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001879C; }
  { goto L_10018D98; }
L_10018984:
  { cpu->r[3] = cpu->r[8] - 0x000000B4u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10018B94; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8000u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018D98; }
  { cpu->r[12] = (cpu->r[8] << 3u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
L_100189B8:
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] + 0x000000CBu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 5u) - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[1] = cpu->r[3] + 0x00004800u; }
  { cpu->r[1] = cpu->r[1] + 0x00000010u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[7] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[1]); }
  { cpu->r[3] = cpu->r[3] + 0x00164000u; }
  { cpu->r[3] = cpu->r[3] + 0x00001A40u; }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { cpu->r[10] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[10] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[6] + 0x002C4000u; }
  { cpu->r[2] = cpu->r[2] + 0x00002C80u; }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[6] + 0x002CC000u; }
  { cpu->r[2] = cpu->r[2] + 0x00003680u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[5] = cpu->r[3] + 0x00000005u; }
  { cpu->r[4] = 0x00000000u; }
L_10018A54:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018A90u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000028u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018A54; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[9] - cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[9] - cpu->r[12]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018AE8u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = 0x00000028u; }
L_10018B10:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[9] - cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[12] + cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018B4Cu; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000002u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10018B10; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[2] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100189B8; }
  { goto L_10018D98; }
L_10018B94:
  { cpu->r[8] = 0x00000164u - cpu->r[8]; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018D98; }
  { cpu->r[12] = (cpu->r[8] << 3u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
L_10018BB8:
  { cpu->r[9] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[9] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[0] = cpu->r[7] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[0] + 0x000000CBu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 5u) - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[1] = cpu->r[3] + 0x00004800u; }
  { cpu->r[1] = cpu->r[1] + 0x00000010u; }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[7] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[3] + 0x00164000u; }
  { cpu->r[3] = cpu->r[3] + 0x00001A40u; }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] - cpu->r[8]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[7] << 2u); }
  { cpu->r[2] = cpu->r[6] + 0x002C4000u; }
  { cpu->r[2] = cpu->r[2] + 0x00002C80u; }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[6] + 0x002CC000u; }
  { cpu->r[2] = cpu->r[2] + 0x00003680u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[9] + 0x00000050u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[5] + cpu->r[3]); cpu->r[5] = _r; }
  { cpu->r[4] = 0x00000000u; }
L_10018C64:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[10] - cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018CA0u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000028u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018C64; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[12] - cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10] + cpu->r[12]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018CF4u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { cpu->r[4] = 0x00000028u; }
L_10018D1C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[9] - cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 13u)); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 13u)); }
  { cpu->r[14] = 0x10018D58u; afo_native_dispatch(cpu, 0x1001970Cu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = (cpu->r[5] << 1u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_strh(cpu, (cpu->r[2] + 0x2u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - 0x00000002u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10018D1C; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10018BB8; }
L_10018D98:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10018DB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018DB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10018DB8; }
L_10018DB8:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021B28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10021B34u; afo_native_dispatch(cpu, 0x1001F26Cu); }
  { cpu->r[3] = 0x100EBC90u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10021B40u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10021B50; }
L_10021B50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021FF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAAECu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000010u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10022014u; afo_native_dispatch(cpu, 0x100D83F0u); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022038; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002202Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10022038; }
L_10022038:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100221E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x2Bu), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[7] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[10] = cpu->r[8]; }
L_10022208:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100222D0; }
  { cpu->r[14] = 0x10022218u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[4] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10022234u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10022248u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[6] = cpu->r[6] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[5] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x10022274u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1002228Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[6] = cpu->r[6] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100222A8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[6] = cpu->r[6] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100222C4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[6] = cpu->r[6] + 0x00000004u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { goto L_10022208; }
L_100222D0:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002321C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[14] = 0x10023230u; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x10023234u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E51ECu; }
  { cpu->r[3] = 0x100E51F4u; }
  { cpu->r[14] = 0x10023248u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5254u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10023258u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023290; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1002326Cu; afo_native_dispatch(cpu, 0x10023320u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10023280u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10023280u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10023290; }
L_10023290:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100235A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100235F8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100235DC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10023608; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10023608; }
  { cpu->r[14] = 0x100235D4u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { goto L_10023600; }
L_100235DC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100235F8; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10023608; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10023608; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10023608; }
L_100235F8:
  { cpu->r[14] = 0x100235FCu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
L_10023600:
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10023608u; afo_native_dispatch(cpu, 0x10026568u); }
L_10023608:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023690; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10023628; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100237D8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100236EC; }
  { goto L_10023654; }
L_10023628:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023738; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10023640; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023720; }
  { goto L_100237D8; }
L_10023640:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023720; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023738; }
  { goto L_100237D8; }
L_10023654:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100237D8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100237D8; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { goto L_100236C8; }
L_10023690:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100237D8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100237D8; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_100236C8:
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 12u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[4] + 0x38u), (uint8_t)cpu->r[2]); }
  { goto L_100237D8; }
L_100236EC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10023780; }
  { cpu->r[4] = 0x00000002u; }
  { goto L_10023780; }
L_10023720:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x3Cu)); }
  { cpu->r[14] = 0x10023734u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10023734u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100237D8; }
L_10023738:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002375C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10023770; }
  { goto L_100237A4; }
L_1002375C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[4] = 0x00000002u; }
  { goto L_10023780; }
L_10023770:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
L_10023780:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1002379Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002379Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_100237D8; }
L_100237A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x100237D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100237D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100237D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100258E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x100258F4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x10025908u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10025910u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[2] = _r; }
  { cpu->r[6] = 0x80808081u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 6u, 2u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 7u)) - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10025934u; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = 0x00000005u; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x1002595Cu; afo_native_dispatch(cpu, 0x1006BA5Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[14] = 0x10025964u; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x1002597Cu; afo_native_dispatch(cpu, 0x1006B600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x10025984u; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[2] = 0x00000053u; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x1002599Cu; afo_native_dispatch(cpu, 0x1006B600u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = cpu->r[5] + 0x00000041u; }
  { cpu->r[14] = 0x100259B0u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[5] = 0x000000FFu - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x100259C0u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { uint32_t _r = (cpu->r[5] * cpu->r[0]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 6u, 2u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 7u)) - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x100259DCu; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[6]); arm_w32(cpu, _a + 8u, cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[2] = 0x0000005Bu; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x100259F8u; afo_native_dispatch(cpu, 0x1006BA5Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[14] = 0x10025A00u; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[2] = 0x0000005Au; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x10025A18u; afo_native_dispatch(cpu, 0x1006B600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[14] = 0x10025A20u; afo_native_dispatch(cpu, 0x1006B374u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[2] = 0x000000ACu; }
  { cpu->r[3] = 0x00000041u; }
  { cpu->r[14] = 0x10025A38u; afo_native_dispatch(cpu, 0x1006B600u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[2] = 0x0000005Au; }
  { cpu->r[3] = cpu->r[6] + 0x00000041u; }
  { cpu->r[14] = 0x10025A4Cu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000039u; }
  { cpu->r[14] = 0x10025A60u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[2] = 0x0000005Au; }
  { cpu->r[3] = 0x00000039u; }
  { cpu->r[14] = 0x10025A74u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x10025A78u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[3] + 0x00000110u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10025A8Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_10025A94; }
L_10025A94:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100273AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9488u; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x100E93BCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x148u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100273F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100273E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100273E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x148u), cpu->r[3]); }
L_100273F0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100273FCu; afo_native_dispatch(cpu, 0x1002DDB8u); }
  { goto L_10027408; }
L_10027408:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027D38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[0] + 0x00000014u; }
L_10027D44:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027D70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10027D68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10027D68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_10027D70:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10027D44; }
  { cpu->r[14] = 0x10027D80u; afo_native_dispatch(cpu, 0x100020E4u); }
  { cpu->r[14] = 0x10027D84u; afo_native_dispatch(cpu, 0x100020F8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027FE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9948u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10028020; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10028018u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10028018u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
L_10028020:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1002802Cu; afo_native_dispatch(cpu, 0x1002DDB8u); }
  { goto L_10028034; }
L_10028034:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10028488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E5CC4u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1002849Cu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { goto L_100284B0; }
L_100284B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002869C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x100E9A14u; }
  { rc_str32(cpu, (cpu->r[0] + 0x444u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5CFCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D04u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D10u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D20u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D2Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D38u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D44u; }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D4Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D58u; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D64u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D70u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D7Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D88u; }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D8Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D94u; }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5D9Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DA8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DCCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DD4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DDCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DE4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x58u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5DF8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E0Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x64u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E2Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x68u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E4Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E54u; }
  { rc_str32(cpu, (cpu->r[0] + 0x70u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E5Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x74u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E64u; }
  { rc_str32(cpu, (cpu->r[0] + 0x78u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E6Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x7Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E74u; }
  { rc_str32(cpu, (cpu->r[0] + 0x80u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E80u; }
  { rc_str32(cpu, (cpu->r[0] + 0x84u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E8Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x88u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5E9Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EACu; }
  { rc_str32(cpu, (cpu->r[0] + 0x90u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EB8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x94u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x98u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EC8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x9Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5ED4u; }
  { rc_str32(cpu, (cpu->r[0] + 0xA0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EDCu; }
  { rc_str32(cpu, (cpu->r[0] + 0xA4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EE4u; }
  { rc_str32(cpu, (cpu->r[0] + 0xA8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EECu; }
  { rc_str32(cpu, (cpu->r[0] + 0xACu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5EF8u; }
  { rc_str32(cpu, (cpu->r[0] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F00u; }
  { rc_str32(cpu, (cpu->r[0] + 0xB4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F08u; }
  { rc_str32(cpu, (cpu->r[0] + 0xB8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F10u; }
  { rc_str32(cpu, (cpu->r[0] + 0xBCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F18u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F20u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F28u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F30u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F38u; }
  { rc_str32(cpu, (cpu->r[0] + 0xD0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F48u; }
  { rc_str32(cpu, (cpu->r[0] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F54u; }
  { rc_str32(cpu, (cpu->r[0] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F5Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0xDCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F64u; }
  { rc_str32(cpu, (cpu->r[0] + 0xE0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F6Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F70u; }
  { rc_str32(cpu, (cpu->r[0] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F74u; }
  { rc_str32(cpu, (cpu->r[0] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F80u; }
  { rc_str32(cpu, (cpu->r[0] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F90u; }
  { rc_str32(cpu, (cpu->r[0] + 0xF4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5F9Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0xF8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FA4u; }
  { rc_str32(cpu, (cpu->r[0] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FB0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x100u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x104u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FB8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FC8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FD0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FD8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FE0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FE8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FF0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FF4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x100E5FFCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x12Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6008u; }
  { rc_str32(cpu, (cpu->r[0] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6010u; }
  { rc_str32(cpu, (cpu->r[0] + 0x134u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6018u; }
  { rc_str32(cpu, (cpu->r[0] + 0x138u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6020u; }
  { rc_str32(cpu, (cpu->r[0] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6028u; }
  { rc_str32(cpu, (cpu->r[0] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6030u; }
  { rc_str32(cpu, (cpu->r[0] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6038u; }
  { rc_str32(cpu, (cpu->r[0] + 0x148u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6040u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6058u; }
  { rc_str32(cpu, (cpu->r[0] + 0x150u), cpu->r[3]); }
  { cpu->r[3] = 0x100E606Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6084u; }
  { rc_str32(cpu, (cpu->r[0] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = 0x100E609Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x15Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E60B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = 0x100E60D0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x164u), cpu->r[3]); }
  { cpu->r[3] = 0x100E60E4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x168u), cpu->r[3]); }
  { cpu->r[3] = 0x100E60F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x16Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E610Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x170u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6118u; }
  { rc_str32(cpu, (cpu->r[0] + 0x174u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6124u; }
  { rc_str32(cpu, (cpu->r[0] + 0x178u), cpu->r[3]); }
  { cpu->r[3] = 0x100E612Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x17Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6138u; }
  { rc_str32(cpu, (cpu->r[0] + 0x180u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6140u; }
  { rc_str32(cpu, (cpu->r[0] + 0x184u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6148u; }
  { rc_str32(cpu, (cpu->r[0] + 0x188u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6150u; }
  { rc_str32(cpu, (cpu->r[0] + 0x18Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6154u; }
  { rc_str32(cpu, (cpu->r[0] + 0x190u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6188u; }
  { rc_str32(cpu, (cpu->r[0] + 0x194u), cpu->r[3]); }
  { cpu->r[3] = 0x100E61B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x198u), cpu->r[3]); }
  { cpu->r[3] = 0x100E61D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x19Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E61F4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1A0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6204u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1A4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6218u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1A8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6224u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1ACu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6230u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E623Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1B4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6248u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1B8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6254u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6264u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6274u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6284u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6294u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1CCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E62A0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1D0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E62B0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1D4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E62C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1D8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E62CCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1DCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E62DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1E0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E62ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1E4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E62F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1E8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6308u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1ECu), cpu->r[3]); }
  { goto L_10028C80; }
L_10028C80:
  { cpu->r[3] = 0x100E6314u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1F0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6328u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1F4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6338u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1F8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6348u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1FCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E635Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x200u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6370u; }
  { rc_str32(cpu, (cpu->r[0] + 0x204u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6380u; }
  { rc_str32(cpu, (cpu->r[0] + 0x208u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6388u; }
  { rc_str32(cpu, (cpu->r[0] + 0x20Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E63A8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x210u), cpu->r[3]); }
  { cpu->r[3] = 0x100E63B8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x214u), cpu->r[3]); }
  { cpu->r[3] = 0x100E63E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x218u), cpu->r[3]); }
  { cpu->r[3] = 0x100E63F0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x21Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E63F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x220u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6404u; }
  { rc_str32(cpu, (cpu->r[0] + 0x224u), cpu->r[3]); }
  { cpu->r[3] = 0x100E640Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x228u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6410u; }
  { rc_str32(cpu, (cpu->r[0] + 0x22Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6418u; }
  { rc_str32(cpu, (cpu->r[0] + 0x230u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6424u; }
  { rc_str32(cpu, (cpu->r[0] + 0x234u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6430u; }
  { rc_str32(cpu, (cpu->r[0] + 0x238u), cpu->r[3]); }
  { cpu->r[3] = 0x100E643Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x23Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6448u; }
  { rc_str32(cpu, (cpu->r[0] + 0x240u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6454u; }
  { rc_str32(cpu, (cpu->r[0] + 0x244u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6460u; }
  { rc_str32(cpu, (cpu->r[0] + 0x248u), cpu->r[3]); }
  { cpu->r[3] = 0x100E646Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6474u; }
  { rc_str32(cpu, (cpu->r[0] + 0x250u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6478u; }
  { rc_str32(cpu, (cpu->r[0] + 0x254u), cpu->r[3]); }
  { cpu->r[3] = 0x100E647Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x258u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6484u; }
  { rc_str32(cpu, (cpu->r[0] + 0x25Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6494u; }
  { rc_str32(cpu, (cpu->r[0] + 0x260u), cpu->r[3]); }
  { cpu->r[3] = 0x100E64A4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x264u), cpu->r[3]); }
  { cpu->r[3] = 0x100E64B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x268u), cpu->r[3]); }
  { cpu->r[3] = 0x100E64BCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x26Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x270u), cpu->r[3]); }
  { cpu->r[3] = 0x100E64ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x274u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6514u; }
  { rc_str32(cpu, (cpu->r[0] + 0x278u), cpu->r[3]); }
  { cpu->r[3] = 0x100E652Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x27Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E655Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x280u), cpu->r[3]); }
  { cpu->r[3] = 0x100E658Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x284u), cpu->r[3]); }
  { cpu->r[3] = 0x100E65B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x288u), cpu->r[3]); }
  { cpu->r[3] = 0x100E65D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E66B8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x290u), cpu->r[3]); }
  { cpu->r[3] = 0x100E66DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x294u), cpu->r[3]); }
  { cpu->r[3] = 0x100E66FCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x298u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6718u; }
  { rc_str32(cpu, (cpu->r[0] + 0x29Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E672Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x2A0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6740u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2A4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6754u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2A8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6768u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2ACu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6780u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2B0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6794u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2B4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E67ACu; }
  { rc_str32(cpu, (cpu->r[0] + 0x2B8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E67C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E67D0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2C0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2C4u), cpu->r[1]); }
  { cpu->r[2] = 0x100E67DCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x2C8u), cpu->r[2]); }
  { cpu->r[3] = 0x100E67F0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2CCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6800u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2D0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6814u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2D4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6828u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2D8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6834u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2DCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6844u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2E0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6854u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2E4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6864u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2E8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2ECu), cpu->r[1]); }
  { cpu->r[3] = 0x100E6870u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2F0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6884u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2F4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6898u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2F8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E68ACu; }
  { rc_str32(cpu, (cpu->r[0] + 0x2FCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x300u), cpu->r[1]); }
  { cpu->r[3] = 0x100E68C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x304u), cpu->r[3]); }
  { cpu->r[3] = 0x100E68D0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x308u), cpu->r[3]); }
  { cpu->r[3] = 0x100E68E4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x30Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E68F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x310u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x314u), cpu->r[1]); }
  { cpu->r[3] = 0x100E6900u; }
  { rc_str32(cpu, (cpu->r[0] + 0x318u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6914u; }
  { rc_str32(cpu, (cpu->r[0] + 0x31Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6928u; }
  { rc_str32(cpu, (cpu->r[0] + 0x320u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6938u; }
  { rc_str32(cpu, (cpu->r[0] + 0x324u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x328u), cpu->r[1]); }
  { cpu->r[3] = 0x100E6950u; }
  { rc_str32(cpu, (cpu->r[0] + 0x32Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6964u; }
  { rc_str32(cpu, (cpu->r[0] + 0x330u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6978u; }
  { rc_str32(cpu, (cpu->r[0] + 0x334u), cpu->r[3]); }
  { cpu->r[3] = 0x100E698Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x338u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x33Cu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x340u), cpu->r[2]); }
  { cpu->r[3] = 0x100E69A0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x344u), cpu->r[3]); }
  { cpu->r[3] = 0x100E69B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x348u), cpu->r[3]); }
  { cpu->r[3] = 0x100E69C8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x34Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x350u), cpu->r[1]); }
  { cpu->r[3] = 0x100E69D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x354u), cpu->r[3]); }
  { cpu->r[3] = 0x100E69ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x358u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A00u; }
  { rc_str32(cpu, (cpu->r[0] + 0x35Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A10u; }
  { rc_str32(cpu, (cpu->r[0] + 0x360u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A24u; }
  { rc_str32(cpu, (cpu->r[0] + 0x364u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A30u; }
  { rc_str32(cpu, (cpu->r[0] + 0x368u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A44u; }
  { rc_str32(cpu, (cpu->r[0] + 0x36Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A54u; }
  { rc_str32(cpu, (cpu->r[0] + 0x370u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x374u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x378u), cpu->r[1]); }
  { cpu->r[2] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[0] + 0x37Cu), cpu->r[2]); }
  { cpu->r[12] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[0] + 0x380u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x384u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x388u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x390u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x394u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x398u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x39Cu), cpu->r[12]); }
  { cpu->r[14] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3A0u), cpu->r[14]); }
  { cpu->r[3] = 0x100E6A64u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3A4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A74u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3A8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A84u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3ACu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6A94u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3B0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6AA0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3B4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6AB4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3B8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6AC4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6AD8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3C0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3C4u), cpu->r[1]); }
  { cpu->r[3] = 0x100E6AECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x3C8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6AFCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x3CCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B10u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3D0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3D4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3D8u), cpu->r[1]); }
  { cpu->r[3] = 0x100E6B24u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3DCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B34u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3E0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B44u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3E4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B54u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3E8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B64u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3ECu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B6Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x3F0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B80u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3F4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6B94u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3F8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6BA8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x3FCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x400u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x404u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x408u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[0] + 0x40Cu), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x410u), cpu->r[2]); }
  { cpu->r[3] = 0x100E6BB4u; }
  { goto L_10029220; }
L_10029220:
  { rc_str32(cpu, (cpu->r[0] + 0x414u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6BC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x418u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6BD8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x41Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6BF0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x420u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6C08u; }
  { rc_str32(cpu, (cpu->r[0] + 0x424u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6C1Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x428u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6C30u; }
  { rc_str32(cpu, (cpu->r[0] + 0x42Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E6C48u; }
  { rc_str32(cpu, (cpu->r[0] + 0x430u), cpu->r[3]); }
  { cpu->r[3] = 0x100E6C58u; }
  { rc_str32(cpu, (cpu->r[0] + 0x434u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x438u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x43Cu), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x440u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100316BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x100316D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100316D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x100316ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100316ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x10031700u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031700u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031720; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x10031714u; afo_native_dispatch(cpu, 0x10039600u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4] + 0x00000070u; }
  { cpu->r[14] = 0x10031720u; afo_native_dispatch(cpu, 0x10039934u); }
L_10031720:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10031B68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10031B84u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x30u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032060(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECF1Cu; }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10032080u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100320C0; }
L_1003208C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100320B4; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100320ACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100320B4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100320B4:
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003208C; }
L_100320C0:
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100320D8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100320D0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100320D8; }
L_100320D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003273C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1003274Cu; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10032758u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[6] = cpu->r[0]; }
  { goto L_1003277C; }
L_10032760:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003276Cu; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003277Cu; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_1003277C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10032784u; afo_native_dispatch(cpu, 0x1002FA48u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032760; }
  { goto L_100327B0; }
L_10032794:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100327A0u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100327B0u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_100327B0:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100327B8u; afo_native_dispatch(cpu, 0x1002F96Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032794; }
  { goto L_100327E4; }
L_100327C8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100327D4u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100327E4u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_100327E4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100327ECu; afo_native_dispatch(cpu, 0x1002FD40u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100327C8; }
  { goto L_10032818; }
L_100327FC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10032808u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10032818u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_10032818:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10032820u; afo_native_dispatch(cpu, 0x1002FE1Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100327FC; }
  { goto L_1003284C; }
L_10032830:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003283Cu; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003284Cu; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_1003284C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10032854u; afo_native_dispatch(cpu, 0x1002FB24u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032830; }
  { goto L_10032880; }
L_10032864:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10032870u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10032880u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_10032880:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10032888u; afo_native_dispatch(cpu, 0x1002FC14u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032864; }
  { goto L_100328B4; }
L_10032898:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100328A4u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100328B4u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_100328B4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100328BCu; afo_native_dispatch(cpu, 0x10030150u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032898; }
  { goto L_100328E8; }
L_100328CC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100328D8u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100328E8u; afo_native_dispatch(cpu, 0x1002C30Cu); }
L_100328E8:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100328F0u; afo_native_dispatch(cpu, 0x1002FEF8u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100328CC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100345D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xFCu)); }
  { cpu->r[1] = cpu->r[3] + 0x00000100u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034614; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034614; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
L_10034614:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00050000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = 0x00000000u - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10034654u; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10034660u; afo_native_dispatch(cpu, 0x10039330u); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003504C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x10035060u; afo_native_dispatch(cpu, 0x1002CA1Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100350E8; }
L_10035070:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100350DC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003508Cu; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100350DC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100350DC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { cpu->r[1] = cpu->r[3]; }
L_100350B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100350D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100350EC; }
L_100350D0:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100350B0; }
L_100350DC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10035070; }
L_100350E8:
  { cpu->r[0] = 0x00000000u; }
L_100350EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100356D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100356E4u; afo_native_dispatch(cpu, 0x1002D938u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100356FCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100356FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035C5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED6A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[14] = 0x10035C74u; afo_native_dispatch(cpu, 0x10036750u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10035C88; }
L_10035C88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036014(ArmCpu *cpu) {
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { afo_native_dispatch(cpu, 0x100E02ECu); return; }
}

void fn_10036064(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000104u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003608Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003608Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100360A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100360A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E6F88u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100360C0u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x100360C8u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100360DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100360DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100360E4; }
L_100360E4:
  { cpu->r[13] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100366E0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { goto L_100367F4; }
L_100367F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003680Cu; afo_native_dispatch(cpu, 0x1005AC84u); }
  { cpu->r[5] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10036820u; afo_native_dispatch(cpu, 0x100DCE58u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10036828u; afo_native_dispatch(cpu, 0x100DEF24u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036840; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10036838u; afo_native_dispatch(cpu, 0x100DEC60u); }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_10036844; }
L_10036840:
  { cpu->r[4] = 0x00000000u; }
L_10036844:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036884; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10036868u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036868u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10036874u; afo_native_dispatch(cpu, 0x1003691Cu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { goto L_10036888; }
L_10036884:
  { cpu->r[0] = 0x00000000u; }
L_10036888:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037360(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x10037390u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037390u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100373C8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x100373C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100373C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100373F4; }
L_100373C8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x88u)); }
  { cpu->r[14] = 0x100373F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100373F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100373F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10037980_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10037980u: goto L_10037980;
    case 0x10037988u: goto L_10037988;
    default: afo_native_bad_jump(cpu, 0x10037980u, _entry); return;
  }
L_10037980:
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037988u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037988:
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10037980(ArmCpu *cpu) { fn_10037980_impl(cpu, 0x10037980u); }
void fn_10037988(ArmCpu *cpu) { fn_10037980_impl(cpu, 0x10037988u); }

static void fn_100379E0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100379E0u: goto L_100379E0;
    case 0x100379F4u: goto L_100379F4;
    default: afo_native_bad_jump(cpu, 0x100379E0u, _entry); return;
  }
L_100379E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100379F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100379F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100379E0(ArmCpu *cpu) { fn_100379E0_impl(cpu, 0x100379E0u); }
void fn_100379F4(ArmCpu *cpu) { fn_100379E0_impl(cpu, 0x100379F4u); }

void fn_10037D28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10037D5C; }
L_10037D38:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10037D44u; afo_native_dispatch(cpu, 0x100DEE50u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10037D58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037D58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10037D5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10037D64u; afo_native_dispatch(cpu, 0x100E304Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037D38; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003802C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x10038048u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038048u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003808C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003808C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038074; }
  { cpu->r[14] = 0x1003806Cu; afo_native_dispatch(cpu, 0x10043C94u); }
L_1003806C:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003814C; }
L_10038074:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003808C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x10038088u; afo_native_dispatch(cpu, 0x10043D7Cu); }
  { goto L_1003806C; }
L_1003808C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x9Cu)); }
  { cpu->r[14] = 0x100380A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100380A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { goto L_10038138; }
L_100380AC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100380B8u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x100380CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100380CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038134; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x100380E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100380E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003810C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x10038104u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038104u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038134; }
L_1003810C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038118u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x1003812Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003812Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003806C; }
L_10038134:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_10038138:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10038140u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100380AC; }
  { cpu->r[0] = 0x00000000u; }
L_1003814C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003A7B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A854; }
  { cpu->r[3] = cpu->r[1] + 0x0000000Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A854; }
  { cpu->r[3] = cpu->r[12] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003A7F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A860; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A860; }
  { cpu->r[0] = ~(0x00000000u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = cpu->r[12] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[1] + 0x0000000Cu; }
L_1003A818:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A830; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[2]; }
L_1003A830:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = (cpu->r[0] >> 31u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A818; }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003A854u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003A854:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003A860u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003A860:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B148(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B168; }
  { cpu->r[0] = 0x00000002u; }
  { cpu->r[14] = 0x1003B164u; afo_native_dispatch(cpu, 0x100387F0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[0]); }
L_1003B168:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B170u; afo_native_dispatch(cpu, 0x10030DD4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1003B188u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B188u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B2A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[3] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x58u)); }
  { cpu->r[14] = 0x1003B2D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B2D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B484(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { goto L_1003B618; }
L_1003B618:
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B5A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1003B5B8u; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B5CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1003B5C8u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { goto L_1003B5D0; }
L_1003B5CC:
  { cpu->r[0] = 0x00000000u; }
L_1003B5D0:
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x1003B5E4u; afo_native_dispatch(cpu, 0x1003B620u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B5ECu; afo_native_dispatch(cpu, 0x1003B90Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x1003B5F8u; afo_native_dispatch(cpu, 0x1003B620u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B90C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000068u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[14] = 0x1003B920u; afo_native_dispatch(cpu, 0x100DD6A4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1003B92Cu; afo_native_dispatch(cpu, 0x100DD6A4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000018u; }
  { goto L_1003BAB0; }
L_1003B938:
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B944u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B988; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B958u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B9AC; }
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B96Cu; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000048u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B978u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1003B9AC; }
L_1003B988:
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1003B998u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B9A4u; afo_native_dispatch(cpu, 0x1003B890u); }
  { cpu->r[0] = cpu->r[13]; }
  { goto L_1003BAA8; }
L_1003B9AC:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1003B9B4u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B9F4; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003B9C4u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BA10; }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003B9D8u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1003B9E4u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1003BA10; }
L_1003B9F4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003BA00u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1003BA0Cu; afo_native_dispatch(cpu, 0x1003B8F8u); }
  { goto L_1003BAA4; }
L_1003BA10:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1003BA1Cu; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003BA28u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[4] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6] + 0x00000008u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BA84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[12] = cpu->r[6] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1003BA5Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[14] = 0x1003BA64u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[0] = 0x00010000u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1003BA8C; }
  { cpu->r[3] = cpu->r[2]; }
  { goto L_1003BA88; }
L_1003BA84:
  { cpu->r[3] = 0x00010000u; }
L_1003BA88:
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
L_1003BA8C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003BA98u; afo_native_dispatch(cpu, 0x1003B890u); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003BAA4u; afo_native_dispatch(cpu, 0x100D8BF8u); }
L_1003BAA4:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
L_1003BAA8:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003BAB0u; afo_native_dispatch(cpu, 0x100D8BF8u); }
L_1003BAB0:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003BAB8u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B938; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1003BAC8u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B938; }
  { cpu->r[13] = cpu->r[13] + 0x00000068u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003F700(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003F710u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003FDDC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003FDECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10040070(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA4F0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10040080(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040090u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10040804(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC460u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10040814(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10040824u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1004082C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000048u; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[14] = 0x10040850u; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1004085Cu; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1004086Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004086Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[10] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040890; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10040884u; afo_native_dispatch(cpu, 0x1003B004u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_10040D44; }
L_10040890:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10040D40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100408A8u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x100408C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100408C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100408D4u; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100408E0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004093C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1004091C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040928; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040928; }
L_1004091C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040928:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1004093C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040950u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100409AC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1004098C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040998; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040998; }
L_1004098C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040998:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100409AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100409C0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040A1C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100409FC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040A08; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040A08; }
L_100409FC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040A08:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040A1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040A30u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040A8C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040A6C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040A78; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040A78; }
L_10040A6C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040A78:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040A8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040AA0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040AFC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040ADC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040AE8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040AE8; }
L_10040ADC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040AE8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040AFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040B10u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040B6C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040B4C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040B58; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040B58; }
L_10040B4C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040B58:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040B6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040B80u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040BDC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040BBC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040BC8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040BC8; }
L_10040BBC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040BC8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040BDC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[14] = 0x10040BF4u; afo_native_dispatch(cpu, 0x1003B218u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040BFCu; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040C14; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040C1C; }
  { goto L_10040C24; }
L_10040C14:
  { cpu->r[3] = 0x00000000u; }
  { goto L_10040C20; }
L_10040C1C:
  { cpu->r[3] = 0x00000001u; }
L_10040C20:
  { rc_str32(cpu, (cpu->r[6] + 0x58u), cpu->r[3]); }
L_10040C24:
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040C30u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040C8C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040C6C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040C78; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040C78; }
L_10040C6C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040C78:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040C8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x5Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10040CA0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10040CFC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10040CDC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10040CE8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10040CE8; }
L_10040CDC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10040CE8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10040CFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x60u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10040D0Cu; afo_native_dispatch(cpu, 0x1002CB70u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10040D1Cu; afo_native_dispatch(cpu, 0x1002CB78u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[3] = 0x0000000Bu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[14] = 0x10040D3Cu; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_10040D44; }
L_10040D40:
  { cpu->r[0] = 0x00000000u; }
L_10040D44:
  { cpu->r[13] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10043C94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10043CA4u; afo_native_dispatch(cpu, 0x10043C48u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[7] + 0x00000001u; }
  { goto L_10043CF8; }
L_10043CB0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10043CBCu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10043CD0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043CD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043CF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10043CECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043CECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043D58; }
L_10043CF4:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_10043CF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10043D00u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10043CB0; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10043D74; }
L_10043D14:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10043D20u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10043D34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043D34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043D68; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10043D50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043D50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043D68; }
L_10043D58:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10043D64u; afo_native_dispatch(cpu, 0x10043BF0u); }
  { goto L_10043D74; }
L_10043D68:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10043D14; }
L_10043D74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10044594(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000058u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x100445B4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x10044604u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000034u; }
  { cpu->r[14] = 0x1004468Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[14]); }
  { cpu->r[3] = cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x10044710u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10044794; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044794; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10044794; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044794; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10044794:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100447E0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100447A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100447B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100447C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { goto L_100447E8; }
L_100447E0:
  { cpu->r[3] = ~(0x80000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
L_100447E8:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1004483C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004483C; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004483C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004483C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_1004483C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10044888; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044850u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044860u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044870u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { goto L_10044890; }
L_10044888:
  { cpu->r[3] = ~(0x80000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
L_10044890:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100448E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100448E4; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100448E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100448E4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_100448E4:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10044930; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100448F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044908u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044918u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { goto L_10044938; }
L_10044930:
  { cpu->r[3] = ~(0x80000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
L_10044938:
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044984u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004499C; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[14] = 0x10044998u; afo_native_dispatch(cpu, 0x10069778u); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[0]); }
L_1004499C:
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[13] = cpu->r[13] + 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D258(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[8] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = cpu->r[5] + 0x00000010u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004D2C0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1004D2D0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D64C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D658u; afo_native_dispatch(cpu, 0x10030DD4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1004D670u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004D670u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x70u)); }
  { cpu->r[14] = 0x1004D678u; afo_native_dispatch(cpu, 0x1005F484u); }
  { rc_str32(cpu, (cpu->r[4] + 0x7Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x70u)); }
  { cpu->r[14] = 0x1004D684u; afo_native_dispatch(cpu, 0x1005F564u); }
  { rc_str32(cpu, (cpu->r[4] + 0x80u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[14] = 0x1004D694u; afo_native_dispatch(cpu, 0x1005F2FCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D948(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x7Cu)); }
  { cpu->r[14] = 0x1004D964u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x7Cu)); }
  { cpu->r[14] = 0x1004D96Cu; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D9C8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1004D9A8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004D9B4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1004D9B4; }
L_1004D9A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1004D9B4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1004D9C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DD10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DD9C; }
  { cpu->r[14] = 0x1004DD2Cu; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[5] = cpu->r[0] + 0x00000070u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4] + 0x00000028u; }
  { cpu->r[2] = cpu->r[4] + 0x00000040u; }
  { cpu->r[14] = 0x1004DD40u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004DD9C; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000003u; }
L_1004DD54:
  { cpu->r[3] = 0x00000003u; }
L_1004DD58:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004DD58; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004DD54; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1004DD7Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4] + 0x00000034u; }
  { cpu->r[2] = cpu->r[4] + 0x0000004Cu; }
  { cpu->r[14] = 0x1004DD9Cu; afo_native_dispatch(cpu, 0x10066A68u); }
L_1004DD9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DDB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DDB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1004E790_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1004E790u: goto L_1004E790;
    case 0x1004E87Cu: goto L_1004E87C;
    case 0x1004E94Cu: goto L_1004E94C;
    case 0x1004E9F4u: goto L_1004E9F4;
    case 0x1004EAECu: goto L_1004EAEC;
    default: afo_native_bad_jump(cpu, 0x1004E790u, _entry); return;
  }
L_1004E790:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004EB14; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1004EB14; }
L_1004E7C4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1004E828u; afo_native_dispatch(cpu, 0x1006F13Cu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004EAEC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1004E838u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004EAEC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1004E848u; afo_native_dispatch(cpu, 0x1006F424u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = 0x00000002u; }
L_1004E850:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E850; }
  { cpu->r[3] = cpu->r[4] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1004E86Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1004E87Cu: goto L_1004E87C; case 0x1004E94Cu: goto L_1004E94C; case 0x1004E9F4u: goto L_1004E9F4; case 0x1004EAECu: goto L_1004EAEC; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1004EAEC; }
L_1004E87C:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 10u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[10] >> 31u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004EAEC; }
  { cpu->r[12] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
L_1004E89C:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[9] = cpu->r[5] + (cpu->r[5] << 1u); }
L_1004E8A4:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E8D4; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2] + cpu->r[8]); cpu->r[2] = _r; }
  { goto L_1004E8E4; }
L_1004E8D4:
  { cpu->r[3] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3] + cpu->r[8]); cpu->r[2] = _r; }
L_1004E8E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[12] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004E914u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004E8A4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1004E92Cu; afo_native_dispatch(cpu, 0x1004EB20u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 10u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[10] >> 31u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004E89C; }
  { goto L_1004EAEC; }
L_1004E94C:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = cpu->r[10] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004EAEC; }
  { cpu->r[9] = cpu->r[13] + 0x0000001Cu; }
L_1004E960:
  { cpu->r[4] = 0x00000000u; }
L_1004E964:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E98C; }
  { cpu->r[3] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2] + cpu->r[8]); cpu->r[2] = _r; }
  { goto L_1004E99C; }
L_1004E98C:
  { cpu->r[3] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3] + cpu->r[8]); cpu->r[2] = _r; }
L_1004E99C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004E9C8u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004E964; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1004E9E0u; afo_native_dispatch(cpu, 0x1004EB20u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = cpu->r[10] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004E960; }
  { goto L_1004EAEC; }
L_1004E9F4:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004EA10; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3] + cpu->r[8]); cpu->r[2] = _r; }
  { goto L_1004EA18; }
L_1004EA10:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2] + cpu->r[8]); cpu->r[2] = _r; }
L_1004EA18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1004EA40u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[3] = cpu->r[10] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004EAEC; }
  { cpu->r[9] = cpu->r[13] + 0x0000001Cu; }
L_1004EA54:
  { cpu->r[4] = 0x00000000u; }
L_1004EA58:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004EA80; }
  { cpu->r[3] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[2] + cpu->r[8]); cpu->r[2] = _r; }
  { goto L_1004EA90; }
L_1004EA80:
  { cpu->r[3] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3] + cpu->r[8]); cpu->r[2] = _r; }
L_1004EA90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[2] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[14] = 0x1004EAC4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004EA58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1004EADCu; afo_native_dispatch(cpu, 0x1004EB20u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = cpu->r[10] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004EA54; }
L_1004EAEC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1004EAF4u; afo_native_dispatch(cpu, 0x1006F150u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1004E7C4; }
L_1004EB14:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1004E790(ArmCpu *cpu) { fn_1004E790_impl(cpu, 0x1004E790u); }
void fn_1004E87C(ArmCpu *cpu) { fn_1004E790_impl(cpu, 0x1004E87Cu); }
void fn_1004E94C(ArmCpu *cpu) { fn_1004E790_impl(cpu, 0x1004E94Cu); }
void fn_1004E9F4(ArmCpu *cpu) { fn_1004E790_impl(cpu, 0x1004E9F4u); }
void fn_1004EAEC(ArmCpu *cpu) { fn_1004E790_impl(cpu, 0x1004EAECu); }

void fn_10052308(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100524A4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100524A4u: goto L_100524A4;
    case 0x100524ACu: goto L_100524AC;
    case 0x100524B4u: goto L_100524B4;
    case 0x100524BCu: goto L_100524BC;
    default: afo_native_bad_jump(cpu, 0x100524A4u, _entry); return;
  }
L_100524A4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005DFC8u); return; }
L_100524AC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005E01Cu); return; }
L_100524B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005E07Cu); return; }
L_100524BC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005E0DCu); return; }
}
void fn_100524A4(ArmCpu *cpu) { fn_100524A4_impl(cpu, 0x100524A4u); }
void fn_100524AC(ArmCpu *cpu) { fn_100524A4_impl(cpu, 0x100524ACu); }
void fn_100524B4(ArmCpu *cpu) { fn_100524A4_impl(cpu, 0x100524B4u); }
void fn_100524BC(ArmCpu *cpu) { fn_100524A4_impl(cpu, 0x100524BCu); }

void fn_1005264C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[3] = ~(cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10052678u; afo_native_dispatch(cpu, 0x10070BBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005270C; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005270C; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10052698u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005270C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x100526BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100526BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000006u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005270C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x100526D0u; afo_native_dispatch(cpu, 0x100704ACu); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_100526FC; }
L_100526D8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100526E4u; afo_native_dispatch(cpu, 0x100DEE80u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100526F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100526F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100526FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x10052704u; afo_native_dispatch(cpu, 0x100E305Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100526D8; }
L_1005270C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10052714u; afo_native_dispatch(cpu, 0x10070BBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052734; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052734; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052774; }
L_10052734:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x10052748u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052748u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000006u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052774; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1005275Cu; afo_native_dispatch(cpu, 0x100704ACu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10052774u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052774u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10052774:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100557B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[3] = 0x00000392u; }
  { cpu->r[1] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x180u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 3u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FF0000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[1])); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[1]); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000080u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055904; }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055854; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + cpu->r[1])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] & ~(0x000000FFu); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[3]); }
L_10055854:
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005587C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[3]); }
L_1005587C:
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100558A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] & ~(0x00FF0000u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[3]); }
L_100558A4:
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100558CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[3])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[3]); }
L_100558CC:
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055984; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + cpu->r[1])); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[12])); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[12]), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[1]); }
  { goto L_10055984; }
L_10055904:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[3] = cpu->r[0] | cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[14] + 0x38Cu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[2]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] & ~(0x00FF0000u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[2]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[2]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + cpu->r[12])); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[1] = cpu->r[1] | cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[12]), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[14] + 0x38Cu), cpu->r[2]); }
L_10055984:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[5]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005A1C4(ArmCpu *cpu) {
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[3]; }
  { goto L_1005A1E0; }
L_1005A1E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[1] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { cpu->r[2] = cpu->r[1] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = cpu->r[13] + 0x00000038u; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1005A22Cu; afo_native_dispatch(cpu, 0x1006AA18u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A644; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A644; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = cpu->r[13] + 0x00000030u; }
  { cpu->r[14] = 0x1005A254u; afo_native_dispatch(cpu, 0x1006AB60u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A26C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A28C; }
L_1005A26C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A278u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A284u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005A644; }
L_1005A28C:
  { cpu->r[0] = 0x00000200u; }
  { cpu->r[14] = 0x1005A294u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x00000001u; }
L_1005A2A4:
  { cpu->r[0] = (cpu->r[9] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[9]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[14])); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + 0x2u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[8]), cpu->r[3]); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005A2A4; }
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x1005A2ECu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A300; }
  { cpu->r[14] = 0x1005A2FCu; afo_native_dispatch(cpu, 0x1005AC48u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
L_1005A300:
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1005A318u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1005A324u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = 0x00000000u; }
  { goto L_1005A5A0; }
L_1005A330:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[2]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[9]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[7] = cpu->r[14]; }
  { cpu->r[12] = cpu->r[14]; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005A3D0; }
L_1005A35C:
  { cpu->r[0] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005A3C0; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
L_1005A370:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A3B0; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = cpu->r[0]; }
L_1005A3B0:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A370; }
L_1005A3C0:
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A35C; }
L_1005A3D0:
  { cpu->r[5] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005A3F0; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[9] << 2u)), cpu->r[5]); }
  { goto L_1005A598; }
L_1005A3F0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005A400u; afo_native_dispatch(cpu, 0x1006B308u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1005A420u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A420u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = cpu->r[3] - cpu->r[5]; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[4] = cpu->r[14]; }
  { cpu->r[12] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005A4B4; }
  { cpu->r[8] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
L_1005A444:
  { cpu->r[0] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005A4A0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
L_1005A45C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[12]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A45C; }
L_1005A4A0:
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A444; }
L_1005A4B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1005A4C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A4C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[2] = 0x00010000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A4E8; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A4EC; }
L_1005A4E8:
  { cpu->r[3] = 0x00000001u; }
L_1005A4EC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A56C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x1005A500u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1005A514u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005A528u; afo_native_dispatch(cpu, 0x1006B308u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A56C; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1005A54Cu; afo_native_dispatch(cpu, 0x1006B600u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A568u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A568u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[10] = cpu->r[5]; }
L_1005A56C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[9] << 2u)), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[9] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1005A588u; afo_native_dispatch(cpu, 0x1006B35Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[9] << 2u))); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1005A598u; afo_native_dispatch(cpu, 0x1006B364u); }
L_1005A598:
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
L_1005A5A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005A330; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1005A5BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1005A5D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A604; }
  { cpu->r[14] = 0x1005A5F4u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { goto L_1005A618; }
L_1005A604:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[3]); }
L_1005A618:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A624u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A630u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A640u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
L_1005A644:
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DCD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005DCE4u; afo_native_dispatch(cpu, 0x1007BB20u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DE64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005DE84; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
L_1005DE84:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DE98; }
  { cpu->r[14] = 0x1005DE94u; afo_native_dispatch(cpu, 0x1006FD20u); }
  { cpu->r[3] = cpu->r[0]; }
L_1005DE98:
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E01C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005E040; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
L_1005E040:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E054; }
  { cpu->r[14] = 0x1005E050u; afo_native_dispatch(cpu, 0x1006FDA0u); }
  { cpu->r[2] = cpu->r[0]; }
L_1005E054:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E074u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E074u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E2C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1005E2DCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E2ECu; afo_native_dispatch(cpu, 0x1005E1C0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E5BC(ArmCpu *cpu) {
  { cpu->r[1] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x10072740u); return; }
}

void fn_1005E5C8(ArmCpu *cpu) {
  { cpu->r[1] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x10072740u); return; }
}

void fn_1005E5D4(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x10072868u); return; }
}

void fn_1005E5DC(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x10072868u); return; }
}

static void fn_1005E5E4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005E5E4u: goto L_1005E5E4;
    case 0x10072740u: goto L_10072740;
    default: afo_native_bad_jump(cpu, 0x1005E5E4u, _entry); return;
  }
L_1005E5E4:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E5F4; }
  { cpu->r[1] = 0x00000000u; }
  { goto L_10072740; }
L_1005E5F4:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_10072740:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x10072750u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10072758u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072768u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10072778u; afo_native_dispatch(cpu, 0x10071DB4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10072780u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072790u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005E5E4(ArmCpu *cpu) { fn_1005E5E4_impl(cpu, 0x1005E5E4u); }
void fn_10072740(ArmCpu *cpu) { fn_1005E5E4_impl(cpu, 0x10072740u); }

void fn_1005EA58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[14] = 0x1005EA6Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005EAA8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { cpu->r[14] = 0x1005EA8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EA8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EAA8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EAA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005EAA8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005EAC0u; afo_native_dispatch(cpu, 0x1005E848u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EBF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[12] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[12]); arm_w32(cpu, _a + 4u, cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[14] = 0x1005EC20u; afo_native_dispatch(cpu, 0x10088AF4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005EC6C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005EC6Cu: goto L_1005EC6C;
    case 0x100894C8u: goto L_100894C8;
    case 0x100894D0u: goto L_100894D0;
    case 0x100894D8u: goto L_100894D8;
    case 0x100894F0u: goto L_100894F0;
    case 0x100894FCu: goto L_100894FC;
    case 0x10089524u: goto L_10089524;
    case 0x10089544u: goto L_10089544;
    case 0x100895B4u: goto L_100895B4;
    case 0x10089624u: goto L_10089624;
    case 0x10089654u: goto L_10089654;
    case 0x1008966Cu: goto L_1008966C;
    case 0x10089678u: goto L_10089678;
    case 0x10089684u: goto L_10089684;
    case 0x10089690u: goto L_10089690;
    case 0x100896A0u: goto L_100896A0;
    default: afo_native_bad_jump(cpu, 0x1005EC6Cu, _entry); return;
  }
L_1005EC6C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_10089458; }
L_10089458:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { cpu->r[14] = 0x10089478u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10089478u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10089484u + (cpu->r[4] << 2u))) & ~3u; switch (_sw) { case 0x100894C8u: goto L_100894C8; case 0x100894D0u: goto L_100894D0; case 0x100894D8u: goto L_100894D8; case 0x100894F0u: goto L_100894F0; case 0x100894FCu: goto L_100894FC; case 0x10089524u: goto L_10089524; case 0x10089544u: goto L_10089544; case 0x100895B4u: goto L_100895B4; case 0x10089624u: goto L_10089624; case 0x10089654u: goto L_10089654; case 0x1008966Cu: goto L_1008966C; case 0x10089678u: goto L_10089678; case 0x10089684u: goto L_10089684; case 0x10089690u: goto L_10089690; case 0x100896A0u: goto L_100896A0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100896A8; }
L_100894C8:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4C4u), cpu->r[3]); }
L_100894D0:
  { cpu->r[0] = 0x00000000u; }
  { goto L_100896AC; }
L_100894D8:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4C8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xA0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xA0u), cpu->r[3]); }
  { goto L_100894D0; }
L_100894F0:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4CCu), cpu->r[3]); }
  { goto L_1008965C; }
L_100894FC:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089518; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089518; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008964C; }
L_10089518:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4E0u), cpu->r[3]); }
  { goto L_100894D0; }
L_10089524:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4D0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4ECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4E8u)); }
  { cpu->r[14] = 0x1008953Cu; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_1008965C; }
L_10089544:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089598; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008964C; }
L_10089598:
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4ECu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4E8u)); }
  { cpu->r[14] = 0x100895ACu; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_1008965C; }
L_100895B4:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089608; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008964C; }
L_10089608:
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4E8u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4ECu)); }
  { cpu->r[14] = 0x1008961Cu; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_1008965C; }
L_10089624:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089640; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10089640; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008964C; }
L_10089640:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4E4u), cpu->r[3]); }
  { goto L_100894D0; }
L_1008964C:
  { cpu->r[0] = ~(0x00000001u); }
  { goto L_100896AC; }
L_10089654:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4D4u), cpu->r[3]); }
L_1008965C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x90u), cpu->r[3]); }
  { goto L_100894D0; }
L_1008966C:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4D8u), cpu->r[3]); }
  { goto L_100894D0; }
L_10089678:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4DCu), cpu->r[3]); }
  { goto L_100894D0; }
L_10089684:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4F0u), cpu->r[3]); }
  { goto L_100894D0; }
L_10089690:
  { cpu->r[3] = 0x00000003u; }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[5] + 0x4F4u), cpu->r[3]); }
  { goto L_100894D0; }
L_100896A0:
  { rc_str32(cpu, (cpu->r[5] + 0x738u), cpu->r[6]); }
  { goto L_100894D0; }
L_100896A8:
  { cpu->r[0] = ~(0x00000002u); }
L_100896AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005EC6C(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x1005EC6Cu); }
void fn_100894C8(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100894C8u); }
void fn_100894D0(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100894D0u); }
void fn_100894D8(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100894D8u); }
void fn_100894F0(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100894F0u); }
void fn_100894FC(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100894FCu); }
void fn_10089524(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089524u); }
void fn_10089544(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089544u); }
void fn_100895B4(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100895B4u); }
void fn_10089624(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089624u); }
void fn_10089654(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089654u); }
void fn_1008966C(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x1008966Cu); }
void fn_10089678(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089678u); }
void fn_10089684(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089684u); }
void fn_10089690(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x10089690u); }
void fn_100896A0(ArmCpu *cpu) { fn_1005EC6C_impl(cpu, 0x100896A0u); }

void fn_1005F594(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F5A4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x88u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F5C4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F5C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F7AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[4] = (cpu->r[1] >> 16u); }
  { cpu->r[14] = 0x1005F7C0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xB0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F7E0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F7E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FBA0(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FBACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FBC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = 0x00000020u; }
L_1005FBC4:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[0] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FBEC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { arm_w8(cpu, (cpu->r[3] + 0x0u), (uint8_t)cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
L_1005FBEC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005FBC4; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10060D68_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10060D68u: goto L_10060D68;
    case 0x10060F5Cu: goto L_10060F5C;
    case 0x10060F64u: goto L_10060F64;
    case 0x10060F6Cu: goto L_10060F6C;
    case 0x10060F74u: goto L_10060F74;
    case 0x10060FB8u: goto L_10060FB8;
    case 0x10060FC0u: goto L_10060FC0;
    case 0x1006100Cu: goto L_1006100C;
    case 0x10061048u: goto L_10061048;
    case 0x10061050u: goto L_10061050;
    case 0x10061058u: goto L_10061058;
    case 0x10061060u: goto L_10061060;
    case 0x100610A8u: goto L_100610A8;
    case 0x100610C8u: goto L_100610C8;
    case 0x100610D4u: goto L_100610D4;
    case 0x100610E0u: goto L_100610E0;
    case 0x100610ECu: goto L_100610EC;
    case 0x100610FCu: goto L_100610FC;
    case 0x1006110Cu: goto L_1006110C;
    case 0x1006111Cu: goto L_1006111C;
    case 0x1006112Cu: goto L_1006112C;
    case 0x1006113Cu: goto L_1006113C;
    case 0x1006114Cu: goto L_1006114C;
    case 0x1006115Cu: goto L_1006115C;
    case 0x1006116Cu: goto L_1006116C;
    case 0x1006117Cu: goto L_1006117C;
    case 0x1006118Cu: goto L_1006118C;
    default: afo_native_bad_jump(cpu, 0x10060D68u, _entry); return;
  }
L_10060D68:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[1]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061204; }
  { cpu->r[5] = 0x00000000u; }
L_10060D9C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000025u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100611B0; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[3] = 0x00000020u; }
  { arm_w8(cpu, (cpu->r[13] + 0x14u), (uint8_t)cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[5]); }
  { cpu->r[4] = 0x00000001u; }
L_10060DE4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000023u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000055u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10060E04u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10060F5Cu: goto L_10060F5C; case 0x10060F64u: goto L_10060F64; case 0x10060F6Cu: goto L_10060F6C; case 0x10060F74u: goto L_10060F74; case 0x10060FB8u: goto L_10060FB8; case 0x10060FC0u: goto L_10060FC0; case 0x1006100Cu: goto L_1006100C; case 0x10061048u: goto L_10061048; case 0x10061050u: goto L_10061050; case 0x10061058u: goto L_10061058; case 0x10061060u: goto L_10061060; case 0x100610A8u: goto L_100610A8; case 0x100610C8u: goto L_100610C8; case 0x100610D4u: goto L_100610D4; case 0x100610E0u: goto L_100610E0; case 0x100610ECu: goto L_100610EC; case 0x100610FCu: goto L_100610FC; case 0x1006110Cu: goto L_1006110C; case 0x1006111Cu: goto L_1006111C; case 0x1006112Cu: goto L_1006112C; case 0x1006113Cu: goto L_1006113C; case 0x1006114Cu: goto L_1006114C; case 0x1006115Cu: goto L_1006115C; case 0x1006116Cu: goto L_1006116C; case 0x1006117Cu: goto L_1006117C; case 0x1006118Cu: goto L_1006118C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1006118C; }
L_10060F5C:
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { goto L_10061194; }
L_10060F64:
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { goto L_10061194; }
L_10060F6C:
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[4]); }
  { goto L_10061194; }
L_10060F74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060F94; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { goto L_10061194; }
L_10060F94:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = (cpu->r[3] << 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10061194; }
  { cpu->r[3] = 0x00000030u; }
  { arm_w8(cpu, (cpu->r[13] + 0x14u), (uint8_t)cpu->r[3]); }
  { goto L_10061194; }
L_10060FB8:
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[4]); }
  { goto L_10061194; }
L_10060FC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060FEC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[3] = cpu->r[3] - 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { goto L_10061194; }
L_10060FEC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[3] = cpu->r[3] - 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { goto L_10061194; }
L_1006100C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061030; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { goto L_10061194; }
L_10061030:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { goto L_10061194; }
L_10061048:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { goto L_10061194; }
L_10061050:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { goto L_10061194; }
L_10061058:
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { goto L_10061194; }
L_10061060:
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[4]); }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006108C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = 0x00000025u; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
L_1006108C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { goto L_10061194; }
L_100610A8:
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10061194; }
L_100610C8:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100610D0u; afo_native_dispatch(cpu, 0x1005FC80u); }
  { goto L_10061194; }
L_100610D4:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100610DCu; afo_native_dispatch(cpu, 0x1005FD88u); }
  { goto L_10061194; }
L_100610E0:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100610E8u; afo_native_dispatch(cpu, 0x1005FE38u); }
  { goto L_10061194; }
L_100610EC:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100610F8u; afo_native_dispatch(cpu, 0x10060134u); }
  { goto L_10061194; }
L_100610FC:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10061108u; afo_native_dispatch(cpu, 0x10060134u); }
  { goto L_10061194; }
L_1006110C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10061118u; afo_native_dispatch(cpu, 0x10060134u); }
  { goto L_10061194; }
L_1006111C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10061128u; afo_native_dispatch(cpu, 0x10060134u); }
  { goto L_10061194; }
L_1006112C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x10061138u; afo_native_dispatch(cpu, 0x10060134u); }
  { goto L_10061194; }
L_1006113C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10061148u; afo_native_dispatch(cpu, 0x1006031Cu); }
  { goto L_10061194; }
L_1006114C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10061158u; afo_native_dispatch(cpu, 0x1006031Cu); }
  { goto L_10061194; }
L_1006115C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10061168u; afo_native_dispatch(cpu, 0x1006031Cu); }
  { goto L_10061194; }
L_1006116C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10061178u; afo_native_dispatch(cpu, 0x1006031Cu); }
  { goto L_10061194; }
L_1006117C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x10061188u; afo_native_dispatch(cpu, 0x1006031Cu); }
  { goto L_10061194; }
L_1006118C:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
L_10061194:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060DE4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100611F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
L_100611B0:
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100611DC; }
  { cpu->r[2] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
L_100611DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
L_100611F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10060D9C; }
L_10061204:
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10060D68(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060D68u); }
void fn_10060F5C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060F5Cu); }
void fn_10060F64(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060F64u); }
void fn_10060F6C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060F6Cu); }
void fn_10060F74(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060F74u); }
void fn_10060FB8(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060FB8u); }
void fn_10060FC0(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10060FC0u); }
void fn_1006100C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006100Cu); }
void fn_10061048(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10061048u); }
void fn_10061050(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10061050u); }
void fn_10061058(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10061058u); }
void fn_10061060(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x10061060u); }
void fn_100610A8(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610A8u); }
void fn_100610C8(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610C8u); }
void fn_100610D4(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610D4u); }
void fn_100610E0(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610E0u); }
void fn_100610EC(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610ECu); }
void fn_100610FC(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x100610FCu); }
void fn_1006110C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006110Cu); }
void fn_1006111C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006111Cu); }
void fn_1006112C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006112Cu); }
void fn_1006113C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006113Cu); }
void fn_1006114C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006114Cu); }
void fn_1006115C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006115Cu); }
void fn_1006116C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006116Cu); }
void fn_1006117C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006117Cu); }
void fn_1006118C(ArmCpu *cpu) { fn_10060D68_impl(cpu, 0x1006118Cu); }

void fn_10062FCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062FE4; }
  { cpu->r[14] = 0x10062FE0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xF0u)); }
L_10062FE4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063020; }
  { cpu->r[14] = 0x10062FF4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10063000u; afo_native_dispatch(cpu, 0x10073F90u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100630F4; }
L_10063020:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E8964u; }
  { cpu->r[14] = 0x1006302Cu; afo_native_dispatch(cpu, 0x10062A40u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063060; }
  { cpu->r[3] = cpu->r[4] - 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1006304C; }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_100630F4; }
L_1006304C:
  { cpu->r[14] = 0x10063050u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006305Cu; afo_native_dispatch(cpu, 0x10073F90u); }
  { goto L_100630F4; }
L_10063060:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006307Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006307Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10063090u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063090u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100630B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100630B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100630B8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100630DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100630DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100630F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100630F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
L_100630F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100639B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100639DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100639DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063A90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10063AB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063AB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063BD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063BECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063BECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100643EC(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x10067CB0u); return; }
}

void fn_10064440(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064460u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064464u; afo_native_dispatch(cpu, 0x10069884u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1006447Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064480u; afo_native_dispatch(cpu, 0x100698E0u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10064CE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x10064CFCu; afo_native_dispatch(cpu, 0x100644DCu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x10064D18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10064D38u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10064D58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x10064D78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10064D94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10064DB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[14] = 0x10064DD0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[14] = 0x10064DF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064E0Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[10] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064E28u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064E48u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[5] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[5] = cpu->r[5] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064E68u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[3] + 0xCu), cpu->r[2]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066084(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x000000A0u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006609Cu; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100660A8u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[4]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = cpu->r[13] + 0x00000070u; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[12]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[12]); }
  { cpu->r[14] = cpu->r[13] + 0x00000090u; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x98u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x9Cu), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10066124:
  { cpu->r[3] = 0x00000003u; }
L_10066128:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066128; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066124; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000060u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066150u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = cpu->r[6]; }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x000000A0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066900(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D0u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000003u; }
L_10066910:
  { cpu->r[3] = 0x00000003u; }
L_10066914:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066914; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066910; }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10066938u; afo_native_dispatch(cpu, 0x1006626Cu); }
  { cpu->r[9] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_10066948:
  { cpu->r[3] = 0x00000003u; }
L_1006694C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006694C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066948; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_1006696C:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_10066980:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x100669A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x100669B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x100669C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100669D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066980; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006696C; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00000003u; }
L_10066A08:
  { cpu->r[3] = 0x00000003u; }
L_10066A0C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066A0C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066A08; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066A30u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10067CB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067CC8u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067CD4u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[14]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[13] + 0x00000048u; }
  { cpu->r[14] = 0x00000000u - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[4]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
L_10067D30:
  { cpu->r[3] = 0x00000002u; }
L_10067D34:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067D34; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067D30; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10067D5Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = cpu->r[6]; }
  { cpu->r[14] = cpu->r[13]; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100684CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_100684DC:
  { cpu->r[3] = 0x00000002u; }
L_100684E0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100684E0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100684DC; }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10068504u; afo_native_dispatch(cpu, 0x10067A54u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
L_1006851C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006868C; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10068588; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x10068548u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = 0x00000000u; }
L_10068550:
  { cpu->r[4] = (cpu->r[6] << 2u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10068564u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[8]), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[9])); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10068578u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[9]), cpu->r[0]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10068550; }
L_10068588:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[10] + (cpu->r[8] << 2u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = 0x00000000u; }
L_100685A0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10068614; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10068614; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[5] = cpu->r[4]; }
L_100685CC:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[9])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100685E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[10])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100685FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[7])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100685CC; }
L_10068614:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[10] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[7] = cpu->r[7] + 0x0000000Cu; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100685A0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[8] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = cpu->r[9] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006851C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_1006868C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100698E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[1] = 0x28BE60C0u; }
  { cpu->r[14] = 0x100698ECu; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { cpu->r[14] = 0x10069924u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 14u)); }
  { goto L_10069940; }
L_10069940:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069C0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069C5C; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10069C40u; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10069C50u; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { goto L_10069C90; }
L_10069C5C:
  { cpu->r[3] = 0x00000000u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10069C74u; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10069C84u; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[3]; }
L_10069C90:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A3B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[1], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[1] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[2], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[2] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1006A3FC; }
  { cpu->r[0] = rc_sub_flags(cpu, 0x00000000u, cpu->r[0], 1u); }
  { cpu->r[2] = 0x00000000u + (~cpu->r[2]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1006A3FC:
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

void fn_1006BA5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BA78u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006BAFC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BA88u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BA94u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006BAB0u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1006BAF0u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BAFCu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006BAFC:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C2C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C2DCu; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C350; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006C2ECu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006C2F8u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C314u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1006C344u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006C350u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C350:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C9F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CA90; }
  { cpu->r[14] = 0x1006CA14u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CA90; }
L_1006CA20:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006CA28u; afo_native_dispatch(cpu, 0x1006D880u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006CA38u; afo_native_dispatch(cpu, 0x10096768u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CA70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[3]); }
  { cpu->r[7] = 0x00000001u; }
  { goto L_1006CA7C; }
L_1006CA70:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006CA78u; afo_native_dispatch(cpu, 0x1006D860u); }
  { cpu->r[6] = cpu->r[0]; }
L_1006CA7C:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[7] ^ 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CA20; }
L_1006CA90:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CB90; }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1006CAB4u; afo_native_dispatch(cpu, 0x1006AA18u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00002000u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CAEC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CAE0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CAE0; }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000800u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CAEC; }
L_1006CAE0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00002000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
L_1006CAEC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[2] & 0x00002200u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00002200u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[2] & ~(0x00000200u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[3] | 0x00000100u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000009u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006CB44; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x5u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000007u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000008u; }
L_1006CB44:
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000300u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006CB90; }
  { cpu->r[2] = cpu->r[5] + 0x00000014u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006CB8C; }
L_1006CB74:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1006CB74; }
L_1006CB8C:
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[1]); }
L_1006CB90:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E43C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAC3Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1006E458u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E46Cu; afo_native_dispatch(cpu, 0x10070BE8u); }
  { goto L_1006E474; }
L_1006E474:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E620(ArmCpu *cpu) {
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { afo_native_dispatch(cpu, 0x100D5EBCu); return; }
}

void fn_1006E6B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1006E6C0u; afo_native_dispatch(cpu, 0x1006E6DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E6CCu; afo_native_dispatch(cpu, 0x1006E6D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E834(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1006E844u; afo_native_dispatch(cpu, 0x1006DBFCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E85C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E858u; afo_native_dispatch(cpu, 0x10096BF8u); }
  { cpu->r[0] = 0x00000001u; }
L_1006E85C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EAF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006EB0Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EB20; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006EB1Cu; afo_native_dispatch(cpu, 0x1006E794u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006EB20:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EB44; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1006EB38u; afo_native_dispatch(cpu, 0x1006E8A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006EB64; }
L_1006EB44:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EB60u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006EB60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006EB64:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F424(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F448(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB98Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F458u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1006F50C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1006F518u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F52C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006F528u; afo_native_dispatch(cpu, 0x1006F490u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006F52C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F548; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006F53Cu; afo_native_dispatch(cpu, 0x1006F570u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006F568; }
L_1006F548:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006F564u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F564u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006F568:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FC9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[14] = 0x1006FCB0u; afo_native_dispatch(cpu, 0x1006FF3Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FD08; }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FD14; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[3]; }
L_1006FCD0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006FCEC; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FCD0; }
  { goto L_1006FD14; }
L_1006FCEC:
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[2] << 2u)), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[5] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006FD04u; afo_native_dispatch(cpu, 0x1007BD84u); }
  { goto L_1006FD14; }
L_1006FD08:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[14] = 0x1006FD14u; afo_native_dispatch(cpu, 0x1006FFF0u); }
L_1006FD14:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070438(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = ~(0x00000002u); }
  { rc_str32(cpu, (cpu->r[1] + 0x34u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[1] + 0x00000024u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[14] = 0x10070460u; afo_native_dispatch(cpu, 0x10097CB8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100707D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x100707ECu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070800; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100707FCu; afo_native_dispatch(cpu, 0x10070B18u); }
  { cpu->r[4] = cpu->r[0]; }
L_10070800:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070824; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10070818u; afo_native_dispatch(cpu, 0x1007090Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070844; }
L_10070824:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070840u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070840u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10070844:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070C34(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBFC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100998C4u); return; }
}

void fn_10070D48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB4B0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x214u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070D78u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070D78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10070D84u; afo_native_dispatch(cpu, 0x1009A244u); }
  { goto L_10070D8C; }
L_10070D8C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EBFDCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100710C8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100710C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100710E8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100710E0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100710E8; }
L_100710E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071580(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = rc_ldrh(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x100715A8u; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100715D4u; afo_native_dispatch(cpu, 0x1009AE6Cu); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072118(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[12] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072150; }
  { cpu->r[14] = 0x1007214Cu; afo_native_dispatch(cpu, 0x1007252Cu); }
  { goto L_1007251C; }
L_10072150:
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007217C; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10072178u; afo_native_dispatch(cpu, 0x10071DB4u); }
  { goto L_10072520; }
L_1007217C:
  { cpu->r[4] = cpu->r[5] - 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] - 0x4u)); }
  { cpu->r[10] = (cpu->r[3] >> 3u); }
  { cpu->r[3] = cpu->r[12] & 0x00000003u; }
  { cpu->r[3] = 0x00000004u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] & 0x00000003u; }
  { cpu->r[6] = cpu->r[12] + cpu->r[3]; }
  { cpu->r[6] = (cpu->r[6] >> 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[6] = 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072514; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10072220; }
  { cpu->r[3] = cpu->r[10] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10072514; }
  { cpu->r[1] = (cpu->r[6] << 2u); }
  { cpu->r[12] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[10] - cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[2] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000002u; }
  { cpu->r[2] = cpu->r[3] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = (cpu->r[2] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[12] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10072210u; afo_native_dispatch(cpu, 0x10071BE4u); }
  { cpu->r[2] = cpu->r[10] - cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { goto L_100723C8; }
L_10072220:
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1007251C; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072260; }
  { cpu->r[3] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = (cpu->r[3] << 2u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = (cpu->r[3] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
L_10072260:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[9] = rc_ldr32(cpu, (cpu->r[4] - 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007229C; }
  { cpu->r[3] = cpu->r[10] + cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100722DC; }
  { cpu->r[3] = cpu->r[10] + cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100722DC; }
L_1007229C:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100722ACu; afo_native_dispatch(cpu, 0x10071DB4u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100722C8; }
  { cpu->r[2] = cpu->r[10] - 0x00000001u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x100722C8u; afo_native_dispatch(cpu, 0x100D476Cu); }
L_100722C8:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100722D4u; afo_native_dispatch(cpu, 0x1007252Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_10072520; }
L_100722DC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[10] + cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100723F0; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[5] = (cpu->r[10] << 2u); }
  { cpu->r[9] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10072308u; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[3] = cpu->r[6] + 0x00000004u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1007236C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[5])); }
  { cpu->r[3] = cpu->r[3] & 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] & 0x00000007u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[7] << 3u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100723E8; }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { goto L_100723E8; }
L_1007236C:
  { cpu->r[1] = (cpu->r[6] << 2u); }
  { cpu->r[12] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[2] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000002u; }
  { cpu->r[2] = cpu->r[3] | cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = (cpu->r[2] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[12] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100723BCu; afo_native_dispatch(cpu, 0x10071BE4u); }
  { cpu->r[3] = cpu->r[6] - cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
L_100723C8:
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = (cpu->r[6] << 3u); }
  { cpu->r[3] = cpu->r[1] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[1] | 0x00000005u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100723E8:
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { goto L_10072520; }
L_100723F0:
  { cpu->r[2] = cpu->r[10] + cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1007251C; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[5] = cpu->r[4] - (cpu->r[9] << 2u); }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[7] = _v; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1007241Cu; afo_native_dispatch(cpu, 0x10071D08u); }
  { cpu->r[2] = cpu->r[10] - 0x00000001u; }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10072430u; afo_native_dispatch(cpu, 0x100D532Cu); }
  { cpu->r[3] = cpu->r[6] + 0x00000004u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1007249C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000007u; }
  { cpu->r[2] = cpu->r[3] | (cpu->r[7] << 3u); }
  { cpu->r[3] = cpu->r[2] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[2] | 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072494; }
  { cpu->r[2] = (cpu->r[2] >> 3u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[5])); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[5]), cpu->r[3]); }
L_10072494:
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { goto L_10072520; }
L_1007249C:
  { cpu->r[2] = (cpu->r[6] << 2u); }
  { cpu->r[1] = cpu->r[5] + cpu->r[2]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[0] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] | 0x00000006u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = cpu->r[2] ^ 0x00000002u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = (cpu->r[2] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[1] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] - 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100724ECu; afo_native_dispatch(cpu, 0x10071BE4u); }
  { cpu->r[3] = cpu->r[6] - cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000007u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[6] << 3u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { uint32_t _a = cpu->r[5]; uint32_t _wb = (cpu->r[5] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[5] = _wb; }
L_10072514:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10072520; }
L_1007251C:
  { cpu->r[0] = 0x00000000u; }
L_10072520:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079790(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x100797A4u; afo_native_dispatch(cpu, 0x1009B190u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079A8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10079A8C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x100797C4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[1] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079810; }
  { cpu->r[3] = cpu->r[1] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[3]); }
L_10079810:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007981Cu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10079830u; afo_native_dispatch(cpu, 0x10076C44u); }
  { cpu->r[8] = 0x00000000u; }
  { goto L_10079A6C; }
L_10079838:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079A68; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[14] = 0x10079854u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[1] = cpu->r[3] + (cpu->r[8] << 6u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079A60; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007988C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10079888u; afo_native_dispatch(cpu, 0x10076F8Cu); }
  { goto L_10079A60; }
L_1007988C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[5] = (cpu->r[8] << 6u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x100798A8u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100798B4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x100798C0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x100798C4u; afo_native_dispatch(cpu, 0x100D4B1Cu); }
  { cpu->r[14] = 0x100798C8u; afo_native_dispatch(cpu, 0x100D533Cu); }
  { cpu->r[14] = 0x100798CCu; afo_native_dispatch(cpu, 0x100D479Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[9] = 0x00000004u; }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[10] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x10079908u; afo_native_dispatch(cpu, 0x10076A28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[12] = cpu->r[5] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[9])); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10079950u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10079950u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000007u); }
  { cpu->r[3] = cpu->r[3] | 0x00000100u; }
  { rc_str32(cpu, (cpu->r[7] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100799D4u; afo_native_dispatch(cpu, 0x10076F8Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[8] << 2u))); }
  { uint32_t _r = (cpu->r[2] * cpu->r[10] + cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[1] = cpu->r[6] + 0x00000034u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[2] = cpu->r[5] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[9])); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[9]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x28u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[9])); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079A60; }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[9]), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[8] << 2u))); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[8] << 2u)), cpu->r[3]); }
L_10079A60:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10079A68u; afo_native_dispatch(cpu, 0x1006D900u); }
L_10079A68:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_10079A6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079838; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { cpu->r[14] = 0x10079A84u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x10079A8Cu; afo_native_dispatch(cpu, 0x1006D900u); }
L_10079A8C:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10079A98u; afo_native_dispatch(cpu, 0x1009B1B4u); }
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007CA7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[12] = cpu->r[0] + 0x00000700u; }
  { cpu->r[12] = cpu->r[12] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1007D060_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1007D060u: goto L_1007D060;
    case 0x1007D0D0u: goto L_1007D0D0;
    case 0x1007D0F8u: goto L_1007D0F8;
    case 0x1007D120u: goto L_1007D120;
    case 0x1007D148u: goto L_1007D148;
    case 0x1007D170u: goto L_1007D170;
    default: afo_native_bad_jump(cpu, 0x1007D060u, _entry); return;
  }
L_1007D060:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000044u; }
  { cpu->r[14] = 0x1007D070u; afo_native_dispatch(cpu, 0x100DBD88u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4C0u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4CCu)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4DCu)); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + 0x00000090u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007D184; }
  { rc_str32(cpu, (cpu->r[4] + 0x94u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4CCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1007D0B0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1007D0D0u: goto L_1007D0D0; case 0x1007D0F8u: goto L_1007D0F8; case 0x1007D120u: goto L_1007D120; case 0x1007D148u: goto L_1007D148; case 0x1007D170u: goto L_1007D170; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1007D170; }
L_1007D0D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4D4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { goto L_1007D16C; }
L_1007D0F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4D4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { goto L_1007D16C; }
L_1007D120:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4D4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { goto L_1007D16C; }
L_1007D148:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4D4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
L_1007D16C:
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
L_1007D170:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x98u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x9Cu), cpu->r[3]); }
  { goto L_1007D194; }
L_1007D184:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x98u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x9Cu)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
L_1007D194:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1007D060(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D060u); }
void fn_1007D0D0(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D0D0u); }
void fn_1007D0F8(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D0F8u); }
void fn_1007D120(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D120u); }
void fn_1007D148(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D148u); }
void fn_1007D170(ArmCpu *cpu) { fn_1007D060_impl(cpu, 0x1007D170u); }

void fn_1007FAA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x1007FAC4u; afo_native_dispatch(cpu, 0x10081C54u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[10] = cpu->r[8]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[10] + cpu->r[3]); cpu->r[10] = _r; }
  { cpu->r[3] = 0x00000002u; }
L_1007FAF4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FAF4; }
  { cpu->r[3] = 0x00000002u; }
L_1007FB04:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FB04; }
  { cpu->r[8] = 0x00000000u; }
  { goto L_100800B4; }
L_1007FB18:
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[8] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[2] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[0] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[6] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[6]); cpu->r[6] = _r; }
  { cpu->r[3] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[4] = cpu->r[2] | (cpu->r[3] << 8u); }
  { uint32_t _r = (cpu->r[8] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[7])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[8] + (cpu->r[9] << 4u)), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[9] << 4u); }
  { cpu->r[12] = cpu->r[0] + cpu->r[8]; }
  { cpu->r[2] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[12] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[6])); }
  { rc_str32(cpu, (cpu->r[12] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[12] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[12] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[4])); }
  { rc_str32(cpu, (cpu->r[12] + 0x20u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[12] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[12] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FC34; }
  { cpu->r[2] = cpu->r[0] + 0x00000010u; }
  { cpu->r[3] = cpu->r[0] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = cpu->r[8] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[14] = 0x1007FC30u; afo_native_dispatch(cpu, 0x1007CFDCu); }
  { cpu->r[14] = cpu->r[0]; }
L_1007FC34:
  { (void)rc_sub_flags(cpu, cpu->r[14], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100800AC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1007FC44u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007FC9C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
L_1007FC9C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1007FCA4u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007FCD8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x30u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
L_1007FCD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[4] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 3u)), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[4] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[7] = 0x0000000Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[6] = 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[6]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1007FE0Cu; afo_native_dispatch(cpu, 0x1007D19Cu); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FEFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = (cpu->r[4] << 4u); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[2] + cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[9]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1007FEAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1007FEC0; }
L_1007FEAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_1007FEC0:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[8] + cpu->r[9]; }
  { cpu->r[1] = (cpu->r[1] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x2Cu)); }
  { goto L_1007FF48; }
L_1007FEFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[8] + cpu->r[9]; }
  { cpu->r[1] = (cpu->r[1] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
L_1007FF48:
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100800AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1007FF90u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007FFD4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1007FFD0; }
L_1007FFA4:
  { cpu->r[3] = 0x00000002u; }
L_1007FFA8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FFA8; }
  { cpu->r[3] = 0x00000002u; }
L_1007FFB8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FFB8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FFA4; }
L_1007FFD0:
  { cpu->r[6] = cpu->r[0]; }
L_1007FFD4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1007FFECu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007FFF8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080010u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080028u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080040u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10080058u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1008006Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080078u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080084u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080090u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[3]); }
L_100800AC:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_100800B4:
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[3] = 0x55555556u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 8u, 9u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[9] >> 31u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007FB18; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_100800E0; }
L_100800E0:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008AA3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000680u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6ACu)); }
  { cpu->r[5] = cpu->r[13] + 0x000006B0u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[8]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x6B8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6BCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6C0u)); }
  { cpu->r[3] = 0x00000003u; }
L_1008AA7C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AA7C; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1008AA90u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1008AAA0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[3] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x5CCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5D0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5D4u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5ECu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5F0u), cpu->r[6]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6C8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5F4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5FCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x600u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x604u), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x61Cu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x620u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x624u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x62Cu), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x630u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x634u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x64Cu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x650u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x654u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x65Cu), cpu->r[4]); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x660u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x664u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x67Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x680u), cpu->r[10]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6C8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x684u), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6C4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008ABA4; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[10] = ~(0x000000BFu); }
  { cpu->r[6] = ~(0x000000B7u); }
L_1008AB44:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[4] = cpu->r[13] + (cpu->r[3] << 4u); }
  { cpu->r[4] = cpu->r[4] + 0x0000028Cu; }
  { cpu->r[4] = cpu->r[4] + 0x00000400u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[10])); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] - 0xBCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[6])); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6C4u)); }
  { cpu->r[1] = cpu->r[13] + 0x000005C0u; }
  { cpu->r[2] = cpu->r[13] + 0x000005B0u; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { cpu->r[14] = 0x1008AB80u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5B4u)); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5B8u)); }
  { rc_str32(cpu, (cpu->r[4] - 0xBCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5BCu)); }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[6]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008AB44; }
L_1008ABA4:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
L_1008ABB0:
  { cpu->r[1] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[1] = (cpu->r[1] << 4u); }
  { cpu->r[8] = cpu->r[1] + cpu->r[13]; }
  { cpu->r[2] = cpu->r[8] + 0x00000680u; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Cu; }
  { uint32_t _a = (cpu->r[2] - 0xC0u); uint32_t _wb = (cpu->r[2] - 0xC0u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9] + 0x00000680u; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Cu; }
  { uint32_t _a = (cpu->r[2] - 0xBCu); uint32_t _wb = (cpu->r[2] - 0xBCu); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[1] + 0x00000680u; }
  { cpu->r[1] = cpu->r[1] + 0x0000000Cu; }
  { uint32_t _a = (cpu->r[1] - 0xB8u); uint32_t _wb = (cpu->r[1] - 0xB8u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[1] = _wb; cpu->r[3] = _v; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008ABB0; }
  { cpu->r[2] = 0x00000003u; }
L_1008AC14:
  { cpu->r[3] = 0x00000003u; }
L_1008AC18:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AC18; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AC14; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x8Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xA4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008AED0; }
  { cpu->r[9] = cpu->r[13] + 0x000004F0u; }
  { cpu->r[9] = cpu->r[9] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[7] + 0x000004F0u; }
  { cpu->r[8] = cpu->r[8] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[8]); }
  { cpu->r[9] = cpu->r[7] + 0x00000530u; }
  { cpu->r[9] = cpu->r[9] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[2] = 0x00000003u; }
L_1008AC68:
  { cpu->r[3] = 0x00000003u; }
L_1008AC6C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AC6C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AC68; }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[8]); }
L_1008AC8C:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = (cpu->r[8] << 2u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[9]; }
L_1008ACA8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[8] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[8] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[9])); }
  { cpu->r[14] = 0x1008ACD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[14] = 0x1008ACE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[14] = 0x1008ACF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { cpu->r[14] = 0x1008AD08u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008ACA8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008AC8C; }
  { cpu->r[0] = cpu->r[13] + 0x000004F0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = 0x00000003u; }
L_1008AD44:
  { cpu->r[3] = 0x00000003u; }
L_1008AD48:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AD48; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AD44; }
  { cpu->r[1] = cpu->r[13] + 0x000004B0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1008AD70u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[8] = cpu->r[13] + 0x000004F0u; }
  { cpu->r[8] = cpu->r[8] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[9] = cpu->r[7] + 0x00000570u; }
  { cpu->r[9] = cpu->r[9] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[2] = 0x00000003u; }
L_1008AD90:
  { cpu->r[3] = 0x00000003u; }
L_1008AD94:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AD94; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AD90; }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[8]); }
L_1008ADB4:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = (cpu->r[8] << 2u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[9]; }
L_1008ADD0:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[8] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[8] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[9])); }
  { cpu->r[14] = 0x1008AE00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[14] = 0x1008AE10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[14] = 0x1008AE20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { cpu->r[14] = 0x1008AE30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008ADD0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008ADB4; }
  { cpu->r[0] = cpu->r[13] + 0x00000530u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[2] = 0x00000003u; }
L_1008AE6C:
  { cpu->r[3] = 0x00000003u; }
L_1008AE70:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AE70; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008AE6C; }
  { cpu->r[1] = cpu->r[13] + 0x000004B0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1008AE98u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = cpu->r[7] + 0x00000630u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
  { cpu->r[14] = cpu->r[13] + 0x00000530u; }
  { cpu->r[14] = cpu->r[14] + 0x00000004u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0xA4u), cpu->r[3]); }
L_1008AED0:
  { cpu->r[14] = cpu->r[13] + 0x00000570u; }
  { cpu->r[14] = cpu->r[14] + 0x00000004u; }
  { cpu->r[12] = cpu->r[7] + 0x00000630u; }
  { cpu->r[12] = cpu->r[12] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
L_1008AF04:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[8] = cpu->r[13] + (cpu->r[3] << 4u); }
  { cpu->r[8] = cpu->r[8] + 0x0000028Cu; }
  { cpu->r[8] = cpu->r[8] + 0x00000400u; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] - 0xBCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] - 0xB8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] - 0xC0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5B4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5B8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5BCu), cpu->r[1]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x5C0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13] + 0x000005B0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x000004B0u; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { cpu->r[14] = 0x1008AF54u; afo_native_dispatch(cpu, 0x100695ACu); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4B4u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] | 0x00000040u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[0] | 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4B8u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] | 0x00000010u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4B8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[0] | 0x00000020u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4BCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] | 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4BCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = cpu->r[0] | 0x00000008u; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = (cpu->r[2] << 4u); }
  { cpu->r[1] = cpu->r[13] + 0x000005F0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[3] = cpu->r[0] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[13]; }
  { cpu->r[2] = cpu->r[2] + 0x00000680u; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4B4u)); }
  { rc_str32(cpu, (cpu->r[2] - 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4B8u)); }
  { rc_str32(cpu, (cpu->r[2] - 0xACu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4BCu)); }
  { rc_str32(cpu, (cpu->r[2] - 0xA8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4C0u)); }
  { rc_str32(cpu, (cpu->r[2] - 0xA4u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008AF04; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008B01Cu; afo_native_dispatch(cpu, 0x1007D060u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x4C8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000013u; }
L_1008B028:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B028; }
  { cpu->r[3] = 0x00000013u; }
L_1008B038:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B038; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[10] = 0xFFFFF9CCu; }
  { cpu->r[6] = 0xFFFFF9D0u; }
  { cpu->r[5] = 0xFFFFF9D4u; }
  { cpu->r[4] = 0xFFFFF9DCu; }
  { cpu->r[14] = 0xFFFFF9E0u; }
L_1008B05C:
  { cpu->r[0] = (cpu->r[12] << 3u) - cpu->r[12]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[8] = cpu->r[0] + cpu->r[13]; }
  { cpu->r[1] = cpu->r[8] + 0x00000680u; }
  { cpu->r[1] = cpu->r[1] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[12] + (cpu->r[12] << 1u); }
  { cpu->r[2] = cpu->r[13] + (cpu->r[3] << 4u); }
  { cpu->r[2] = cpu->r[2] + 0x0000028Cu; }
  { cpu->r[2] = cpu->r[2] + 0x00000400u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0xB0u)); }
  { rc_str32(cpu, (cpu->r[1] - 0x638u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0xACu)); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0xA8u)); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[6]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0xA4u)); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0xA0u)); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] - 0x9Cu)); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[14]), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000064u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6C8u)); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[0]), cpu->r[9]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B05C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5F8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x628u)); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x658u)); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x688u)); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[2] = cpu->r[13] + 0x00000284u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13] + 0x00000054u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = cpu->r[3] & ~(0x00000003u); }
  { cpu->r[14] = 0x1008B108u; afo_native_dispatch(cpu, 0x1007D398u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008B718; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1008B120u; afo_native_dispatch(cpu, 0x10081C54u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[6] = 0x00000000u; }
  { goto L_1008B250; }
L_1008B14C:
  { cpu->r[5] = (cpu->r[6] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = cpu->r[9] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = (cpu->r[6] << 3u) - cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[1]); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[14] = 0x1008B1A4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[5])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1008B1B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[5]), cpu->r[0]); }
  { cpu->r[3] = 0xFFFF0218u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0xFFFF0000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[9] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1008B204u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x0000FDE8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[1]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_1008B250:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008B14C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[9] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008B718; }
L_1008B280:
  { cpu->r[3] = (cpu->r[6] << 4u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000010u; }
  { cpu->r[12] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[3] = (cpu->r[6] << 3u) - cpu->r[6]; }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[4] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] + 0x0000001Cu; }
  { cpu->r[5] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B2D0; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1008B2D0u; afo_native_dispatch(cpu, 0x1007CFDCu); }
L_1008B2D0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B704; }
  { cpu->r[3] = 0x00000002u; }
L_1008B2DC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B2DC; }
  { cpu->r[3] = 0x00000002u; }
L_1008B2EC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B2EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008B338; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5B4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5B8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5BCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5C8u), cpu->r[3]); }
L_1008B338:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6C8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4BCu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4B8u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4B4u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 3u)), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[4] = cpu->r[10] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[5] = 0x0000000Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5B4u)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[5]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5C0u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5B8u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5C4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5BCu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5C8u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4B4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4B8u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4BCu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008B46Cu; afo_native_dispatch(cpu, 0x1007D19Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { rc_str32(cpu, (cpu->r[2] + 0x34u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B558; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = (cpu->r[4] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1008B510; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1008B524; }
L_1008B510:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_1008B524:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[1] = (cpu->r[1] << 4u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { goto L_1008B59C; }
L_1008B558:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[1] = (cpu->r[1] << 4u); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
L_1008B59C:
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4F4u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x74u)); }
  { cpu->r[2] = cpu->r[2] - 0x80000001u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x78u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x78u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008B704; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1008B5E4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008B628; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1008B624; }
L_1008B5F8:
  { cpu->r[3] = 0x00000002u; }
L_1008B5FC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B5FC; }
  { cpu->r[3] = 0x00000002u; }
L_1008B60C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B60C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008B5F8; }
L_1008B624:
  { cpu->r[5] = cpu->r[0]; }
L_1008B628:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1008B640u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008B64Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[7] + 0x68u), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1008B664u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1008B67Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1008B694u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1008B6ACu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1008B6C0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008B6CCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008B6D8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008B6E4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[7] + 0x6Cu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x74u), cpu->r[4]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x88u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x80u), cpu->r[3]); }
L_1008B704:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[8] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008B280; }
L_1008B718:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0x4C8u), cpu->r[9]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x0000028Cu; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096C9C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EABFCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10096CE0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10096CE0u: goto L_10096CE0;
    case 0x10096CE8u: goto L_10096CE8;
    case 0x10096CECu: goto L_10096CEC;
    case 0x10096CF0u: goto L_10096CF0;
    case 0x10096CF8u: goto L_10096CF8;
    case 0x10096CFCu: goto L_10096CFC;
    default: afo_native_bad_jump(cpu, 0x10096CE0u, _entry); return;
  }
L_10096CE0:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096CE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096CE8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096CECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096CEC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096CF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096CF0:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096CF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096CF8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096CFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096CFC:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10096CE0(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CE0u); }
void fn_10096CE8(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CE8u); }
void fn_10096CEC(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CECu); }
void fn_10096CF0(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CF0u); }
void fn_10096CF8(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CF8u); }
void fn_10096CFC(ArmCpu *cpu) { fn_10096CE0_impl(cpu, 0x10096CFCu); }

void fn_10096E88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000074u; }
  { cpu->r[14] = 0x10096E94u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096EA8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10096EA4u; afo_native_dispatch(cpu, 0x10096D08u); }
  { cpu->r[4] = cpu->r[0]; }
L_10096EA8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096EC4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10096EB8u; afo_native_dispatch(cpu, 0x10096EECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096EE4; }
L_10096EC4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096EE0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096EE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10096EE4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097230(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[5] = cpu->r[6] + 0x00000008u; }
L_10097240:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10097248u; afo_native_dispatch(cpu, 0x100D50ACu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10097284; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009725Cu; afo_native_dispatch(cpu, 0x100D50BCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009727Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009727Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10097240; }
L_10097284:
  { cpu->r[0] = cpu->r[6] + 0x00000008u; }
  { cpu->r[14] = 0x1009728Cu; afo_native_dispatch(cpu, 0x100D50FCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100972A8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100972A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100977C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097820; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097838; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100977F4u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097810; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x1009780Cu; afo_native_dispatch(cpu, 0x100D632Cu); }
  { cpu->r[14] = 0x10097810u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10097810:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097838; }
  { goto L_10097824; }
L_10097820:
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000019u, 0u); }
L_10097824:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10097838u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097838u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10097838:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100979C0(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100979CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100979E0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[4]); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A24(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A2C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A38(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] + 0x00000004u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A80(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097A98(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC4B4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097B78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000064u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x000000F4u; }
  { cpu->r[14] = 0x10097B90u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097B98u; afo_native_dispatch(cpu, 0x100A1E1Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097C3C; }
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x10097BBCu; afo_native_dispatch(cpu, 0x100D4DBCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = 0x00000013u; }
  { cpu->r[2] = 0x00000012u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10097BD0u; afo_native_dispatch(cpu, 0x100A2274u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097BF4; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x100E8E7Cu; }
  { cpu->r[14] = 0x10097BE4u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { goto L_10097C10; }
L_10097BF4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097C3C; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x100E8E7Cu; }
  { cpu->r[14] = 0x10097C08u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[13]; }
L_10097C10:
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10097C18u; afo_native_dispatch(cpu, 0x100D4E2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10097C28u; afo_native_dispatch(cpu, 0x100A20B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097C3C; }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10097C40; }
L_10097C3C:
  { cpu->r[0] = 0x00000000u; }
L_10097C40:
  { cpu->r[13] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098010(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098070(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098088u; afo_native_dispatch(cpu, 0x10070BBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098098; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100980BC; }
L_10098098:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100980ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100980ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x100980B8u; afo_native_dispatch(cpu, 0x100A2208u); }
  { cpu->r[5] = cpu->r[0]; }
L_100980BC:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100983F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098410u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10098418u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { goto L_1009844C; }
L_10098424:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1009842Cu; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[14] = 0x10098430u; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098470; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1009844Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_1009844C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10098454u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098464u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098424; }
  { cpu->r[0] = ~(0x00000000u); }
L_10098470:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098734(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000050u; }
  { cpu->r[14] = 0x10098748u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009875C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098758u; afo_native_dispatch(cpu, 0x100992F8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1009875C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009879C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10098774u; afo_native_dispatch(cpu, 0x10098EECu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009879C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10098794u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10098794u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_100987A0; }
L_1009879C:
  { cpu->r[0] = cpu->r[4]; }
L_100987A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098D74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098D8Cu; afo_native_dispatch(cpu, 0x100D9F94u); }
  { goto L_10098E20; }
L_10098D90:
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x10098D98u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_10098DBC; }
L_10098DA4:
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098DDC; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098DBCu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098DBC:
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x10098DC4u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098DD4u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098DA4; }
L_10098DDC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098DE4u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10098DF4u; afo_native_dispatch(cpu, 0x100E0AC0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098DFCu; afo_native_dispatch(cpu, 0x10070A3Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000064u; }
  { cpu->r[14] = 0x10098E08u; afo_native_dispatch(cpu, 0x1007085Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10098E14u; afo_native_dispatch(cpu, 0x1007084Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10098E20u; afo_native_dispatch(cpu, 0x100983BCu); }
L_10098E20:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10098E28u; afo_native_dispatch(cpu, 0x10098E40u); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D90; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100990B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100990CCu; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x100990D8u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_10099134; }
L_100990E4:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100990ECu; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100990F4u; afo_native_dispatch(cpu, 0x100708B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099124; }
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10099108u; afo_native_dispatch(cpu, 0x100E0AC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10099124u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099124u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10099124:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10099134u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10099134:
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x1009913Cu; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1009914Cu; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100990E4; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099464(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10099478u; afo_native_dispatch(cpu, 0x10098948u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009948Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009948Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x10099498u; afo_native_dispatch(cpu, 0x100979FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100994ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100994ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009975C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1009976Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099780; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009977Cu; afo_native_dispatch(cpu, 0x10099840u); }
  { cpu->r[4] = cpu->r[0]; }
L_10099780:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100997A0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10099794u; afo_native_dispatch(cpu, 0x100997C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100997C0; }
L_100997A0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100997BCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100997BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_100997C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099AAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x100E8E8Cu; }
  { cpu->r[14] = 0x10099AC4u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10099AD4u; afo_native_dispatch(cpu, 0x100D4E2Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10099AE0u; afo_native_dispatch(cpu, 0x1009A160u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_10099AF0; }
L_10099AF0:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1009A1AC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1009A1ACu: goto L_1009A1AC;
    case 0x1009A1B4u: goto L_1009A1B4;
    case 0x1009A1BCu: goto L_1009A1BC;
    case 0x1009A1C4u: goto L_1009A1C4;
    default: afo_native_bad_jump(cpu, 0x1009A1ACu, _entry); return;
  }
L_1009A1AC:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A1B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009A1B4:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A1BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009A1BC:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A1C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009A1C4:
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1009A1AC(ArmCpu *cpu) { fn_1009A1AC_impl(cpu, 0x1009A1ACu); }
void fn_1009A1B4(ArmCpu *cpu) { fn_1009A1AC_impl(cpu, 0x1009A1B4u); }
void fn_1009A1BC(ArmCpu *cpu) { fn_1009A1AC_impl(cpu, 0x1009A1BCu); }
void fn_1009A1C4(ArmCpu *cpu) { fn_1009A1AC_impl(cpu, 0x1009A1C4u); }

void fn_1009A25C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1009A288_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1009A288u: goto L_1009A288;
    case 0x1009A290u: goto L_1009A290;
    default: afo_native_bad_jump(cpu, 0x1009A288u, _entry); return;
  }
L_1009A288:
  { rc_strh(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A290u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009A290:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + 0x5u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1009A288(ArmCpu *cpu) { fn_1009A288_impl(cpu, 0x1009A288u); }
void fn_1009A290(ArmCpu *cpu) { fn_1009A288_impl(cpu, 0x1009A290u); }

void fn_1009A3E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC0F8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009A414u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A414u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009A430u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000260u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1009A43Cu; afo_native_dispatch(cpu, 0x100D78B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1009A448u; afo_native_dispatch(cpu, 0x100D48CCu); }
  { goto L_1009A450; }
L_1009A450:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AE00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB854u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AE4C; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009AE3C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009AE3Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1009AE3C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009AE4Cu; afo_native_dispatch(cpu, 0x1009B1B4u); }
L_1009AE4C:
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AE64; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009AE5Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1009AE64; }
L_1009AE64:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B05C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000001u); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B190(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = 0x1009B1A0u; afo_native_dispatch(cpu, 0x1006ECA8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009B1A8u; afo_native_dispatch(cpu, 0x1009B074u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B1F0(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[12] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[5] = rc_ldrh(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = 0x00000040u; }
  { cpu->r[14] = 0x1009B214u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B228; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009B224u; afo_native_dispatch(cpu, 0x1009B190u); }
  { cpu->r[4] = cpu->r[0]; }
L_1009B228:
  { cpu->r[14] = 0x1009B22Cu; afo_native_dispatch(cpu, 0x1006D9A0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B250; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009B248u; afo_native_dispatch(cpu, 0x1009B1B4u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1009B278; }
L_1009B250:
  { cpu->r[12] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[7]); }
  { rc_strh(cpu, (cpu->r[4] + 0x24u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
L_1009B278:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B878(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[2] = (cpu->r[2] << 8u); }
L_1009B89C:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + cpu->r[9]; }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[2] ^ (cpu->r[7] << 8u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[14] = 0x00010000u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[14]); cpu->r[14] = _r; }
  { uint32_t _r = (cpu->r[8] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[5] = cpu->r[5] + ((uint32_t)((int32_t)cpu->r[14] >> 16u)); }
  { cpu->r[6] = cpu->r[6] + ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009B978; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B980; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009B978:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B89C; }
L_1009B980:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C378(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
L_1009C398:
  { cpu->r[14] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + cpu->r[9]; }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[7] ^ cpu->r[2]; }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009C424; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C42C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009C424:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009C398; }
L_1009C42C:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009DE5C(ArmCpu *cpu) {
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
L_1009DE88:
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
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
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
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[1]; }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009DE88; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009EC98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009ECB0u; afo_native_dispatch(cpu, 0x100D9DD4u); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009ECC0u; afo_native_dispatch(cpu, 0x100DBF78u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009ECCCu; afo_native_dispatch(cpu, 0x100D84E8u); }
  { cpu->r[8] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[7] = cpu->r[13]; }
  { goto L_1009ED2C; }
L_1009ECD8:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009ECE0u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009ED24; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009ED24; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009ED24; }
  { cpu->r[14] = 0x1009ED10u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
L_1009ED24:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009ED2Cu; afo_native_dispatch(cpu, 0x100D8B18u); }
L_1009ED2C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009ED38u; afo_native_dispatch(cpu, 0x100DCAD4u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1009ED44u; afo_native_dispatch(cpu, 0x100D8708u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009ECD8; }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F1F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009F20Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F230; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1009F22Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[4]); }
L_1009F230:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F3A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[10] = cpu->r[10] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
L_1009F3C8:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[3]; }
L_1009F3D4:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[4]); }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F3D4; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 1u); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F3C8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); uint32_t _pc = arm_r32(cpu, _a + 28u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009F82C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 44u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[4]); arm_w32(cpu, _a + 8u, cpu->r[5]); arm_w32(cpu, _a + 12u, cpu->r[6]); arm_w32(cpu, _a + 16u, cpu->r[7]); arm_w32(cpu, _a + 20u, cpu->r[8]); arm_w32(cpu, _a + 24u, cpu->r[9]); arm_w32(cpu, _a + 28u, cpu->r[10]); arm_w32(cpu, _a + 32u, cpu->r[11]); arm_w32(cpu, _a + 36u, cpu->r[12]); arm_w32(cpu, _a + 40u, cpu->r[14]); cpu->r[13] = _b - 44u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[5] = (cpu->r[5] << 1u); }
L_1009F840:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[3]; }
L_1009F84C:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[11] = cpu->r[4] & 0x0000F800u; }
  { cpu->r[11] = (cpu->r[11] >> 11u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x0000F800u; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[12] >> 21u); }
  { cpu->r[11] = (cpu->r[11] >> 6u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[12] = (cpu->r[12] >> 16u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 5u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x0000001Fu; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 10u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 6u); }
  { uint32_t _a = cpu->r[8]; uint32_t _wb = (cpu->r[8] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[8] = _wb; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F84C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F840; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 44u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); cpu->r[5] = arm_r32(cpu, _a + 8u); cpu->r[6] = arm_r32(cpu, _a + 12u); cpu->r[7] = arm_r32(cpu, _a + 16u); cpu->r[8] = arm_r32(cpu, _a + 20u); cpu->r[9] = arm_r32(cpu, _a + 24u); cpu->r[10] = arm_r32(cpu, _a + 28u); cpu->r[11] = arm_r32(cpu, _a + 32u); cpu->r[12] = arm_r32(cpu, _a + 36u); uint32_t _pc = arm_r32(cpu, _a + 40u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FFD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[3] * cpu->r[14] + cpu->r[14]); cpu->r[14] = _r; }
  { cpu->r[12] = (cpu->r[1] >> 6u); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[0] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[12]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 22u); }
  { cpu->r[14] = cpu->r[3] | (cpu->r[14] >> 5u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3] + cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[14] = cpu->r[14] | (cpu->r[3] << 11u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[1] = 0x00000020u - cpu->r[2]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[2] * cpu->r[14] + cpu->r[3]); cpu->r[14] = _r; }
  { cpu->r[14] = (cpu->r[14] >> 5u); }
  { cpu->r[0] = cpu->r[14] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[14] = cpu->r[14] & 0x07C00000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[14] >> 16u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A08B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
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
  { cpu->r[14] = (cpu->r[3] << 16u); }
  { cpu->r[14] = cpu->r[14] | 0xFF000000u; }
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

void fn_100A0D80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0E2C; }
L_100A0DA0:
  { cpu->r[14] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[6]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[1] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[12] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 10u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { uint32_t _r = (cpu->r[5] * cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0DA0; }
L_100A0E2C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1C34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[6] = 0x00200000u; }
  { cpu->r[7] = 0x0000F800u; }
  { cpu->r[7] = cpu->r[7] | 0x0000001Fu; }
L_100A1C50:
  { cpu->r[8] = (cpu->r[3] << 16u); }
  { cpu->r[8] = (cpu->r[8] >> 16u); }
  { rc_mull(cpu, 1, 0, 0, 14u, 12u, 8u, 6u); }
  { cpu->r[9] = 0x00010000u - cpu->r[8]; }
  { rc_mull(cpu, 1, 0, 0, 11u, 10u, 9u, 6u); }
  { cpu->r[10] = (cpu->r[3] >> 16u); }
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
  { cpu->r[10] = cpu->r[10] + 0x00000002u; }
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
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] << 1u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A1C50; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A240C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[12] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + 0x000000C4u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A2440; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000013u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A2440; }
  { cpu->r[3] = 0x100E8F38u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { goto L_100A2444; }
L_100A2440:
  { cpu->r[1] = ~(0x00000000u); }
L_100A2444:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x100A2454u; afo_native_dispatch(cpu, 0x100D602Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A28F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A290Cu; afo_native_dispatch(cpu, 0x10070864u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A2918u; afo_native_dispatch(cpu, 0x10070864u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A2944; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A292Cu; afo_native_dispatch(cpu, 0x10070864u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A2938u; afo_native_dispatch(cpu, 0x10070864u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000001u; }
L_100A2944:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2CC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A2CC8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1009ED80u); return; }
}

void fn_100A3080(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100A30A0u; afo_native_dispatch(cpu, 0x100D605Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A30A8u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A32BC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A32C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100A32D4u; afo_native_dispatch(cpu, 0x100D482Cu); }
  { cpu->r[3] = 0x100EC710u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC6F8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100A330C; }
L_100A330C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A35FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[14] = 0x100A3614u; afo_native_dispatch(cpu, 0x100CD8B8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3658(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB508u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3930(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000110u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xA4u), cpu->r[2]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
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
  { cpu->r[14] = 0x100A3A40u; afo_native_dispatch(cpu, 0x100CEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A3AB0; }
  { cpu->r[8] = 0x00000002u; }
  { cpu->r[10] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3A64u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3A88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3A7Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3BD0; }
  { cpu->r[8] = cpu->r[10]; }
L_100A3A88:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { goto L_100A3AF4; }
L_100A3A90:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[8]); arm_w32(cpu, _a + 12u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3AACu; afo_native_dispatch(cpu, 0x100D09D0u); }
  { goto L_100A3BBC; }
L_100A3AB0:
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[10] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3ACCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3AF0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3AE4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3BD0; }
  { cpu->r[10] = cpu->r[8]; }
L_100A3AF0:
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
L_100A3AF4:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3B00u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3BD0; }
  { cpu->r[14] = 0x100A3B0Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A3B30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3B30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3BD0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A3B4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3B4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x24u)); }
  { cpu->r[2] = (cpu->r[1] >> 3u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] >> 24u); }
  { cpu->r[3] = (cpu->r[1] << 5u); }
  { cpu->r[1] = cpu->r[3] + 0x00000080u; }
  { cpu->r[1] = cpu->r[1] + ((uint32_t)((int32_t)cpu->r[1] >> 8u)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3A90; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[8]); arm_w32(cpu, _a + 12u, cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3BBCu; afo_native_dispatch(cpu, 0x100D0BF0u); }
L_100A3BBC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A3BD0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3BD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A3BD0:
  { cpu->r[13] = cpu->r[13] + 0x00000110u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A71A4(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100A7234u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A7258u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A7258u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A72E0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A72F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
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
L_100A7360:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100A736Cu; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100A738Cu; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A7360; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A740C; }
  { cpu->r[7] = 0x00000002u; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A73CCu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A73F0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A73E4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
L_100A73F0:
  { cpu->r[0] = cpu->r[13] + 0x00000064u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A7400u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100A746C; }
L_100A740C:
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[12] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000064u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A742Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7450; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A7444u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
L_100A7450:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A7460u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100A746C:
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
  { cpu->r[14] = 0x100A7498u; afo_native_dispatch(cpu, 0x100D03DCu); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A74E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A74E4:
  { cpu->r[14] = 0x100A74E8u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100A74F8u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7588; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100A7510u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { goto L_100A75A0; }
L_100A7520:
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
  { cpu->r[14] = 0x100A7584u; afo_native_dispatch(cpu, 0x100D1FE0u); }
  { goto L_100A76B4; }
L_100A7588:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
L_100A75A0:
  { cpu->r[14] = 0x100A75A4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A75B4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A75C0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100A75DCu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A7600u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A7600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A76CC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100A7628u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + 0x27u)); }
  { cpu->r[3] = (cpu->r[0] << 5u); }
  { cpu->r[0] = cpu->r[3] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A7520; }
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
  { cpu->r[14] = 0x100A76B4u; afo_native_dispatch(cpu, 0x100D28BCu); }
L_100A76B4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A76CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A76CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A76CC:
  { cpu->r[13] = cpu->r[13] + 0x00000158u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AE2AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AE2B4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100ADDA0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AE2D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000174u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x114u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x138u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x150u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0x154u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x15Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x118u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x13Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x160u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x164u), cpu->r[3]); }
  { cpu->r[14] = 0x100AE378u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100AE390u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { cpu->r[14] = 0x100AE39Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AE3B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AE3B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000108u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[7]; }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AE44Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AE460u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000028Fu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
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
  { cpu->r[14] = 0x100AE548u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
  { cpu->r[6] = cpu->r[13] + 0x00000118u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[7] = cpu->r[13] + 0x0000011Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
L_100AE5A4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AE5ACu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AE5CCu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AE5A4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AE658; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AE614u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AE638; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AE62Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100AE638:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AE648u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100AE6BC; }
L_100AE658:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AE67Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AE6A0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AE694u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100AE6A0:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AE6B0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100AE6BC:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = (cpu->r[6] << 5u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = (cpu->r[10] << 5u); }
  { cpu->r[14] = 0x100AE6F4u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AE6FCu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AE708u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100AE724u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AE72Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AE754u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AE754u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AEB68; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[2]); }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[9] + 0x27u)); }
  { cpu->r[3] = (cpu->r[9] << 5u); }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[6]); }
L_100AE798:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEA64; }
  { cpu->r[12] = (cpu->r[14] << 16u) - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[12] << 5u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[14] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[14]); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[2], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100AE848u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[5] = cpu->r[6] & 0x0000000Fu; }
L_100AE888:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100AE8ACu; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[2]); cpu->r[2] = _r; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AE934; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 9u)); }
  { goto L_100AE970; }
L_100AE934:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AE950u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AE96Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = cpu->r[0]; }
L_100AE970:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEA58; }
L_100AE994:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] << 16u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[6]; uint32_t _wb = (cpu->r[6] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[6] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[9] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AE994; }
L_100AEA58:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AE888; }
L_100AEA64:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AEAA8; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEB50; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEA9Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEB50; }
  { goto L_100AEAE8; }
L_100AEAA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
L_100AEAE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AEB2C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEB50; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEB20u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEB50; }
  { goto L_100AEB3C; }
L_100AEB2C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100AEB3C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100AE798; }
L_100AEB50:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AEB68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AEB68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AEB68:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B7FE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B7FF0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x88u)); }
  { cpu->r[3] = 0x100B7B34u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B800C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100B809Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B80C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B80C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B8148u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B8160u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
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
L_100B81C8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100B81D4u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100B81F4u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B81C8; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8274; }
  { cpu->r[7] = 0x00000002u; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B8234u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8258; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100B824Cu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
L_100B8258:
  { cpu->r[0] = cpu->r[13] + 0x00000064u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100B8268u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100B82D4; }
L_100B8274:
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[12] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000064u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100B8294u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B82B8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100B82ACu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
L_100B82B8:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100B82C8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100B82D4:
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
  { cpu->r[14] = 0x100B8300u; afo_native_dispatch(cpu, 0x100D03DCu); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B834C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100B834C:
  { cpu->r[14] = 0x100B8350u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8360u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B83F0; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8378u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { goto L_100B8408; }
L_100B8388:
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
  { cpu->r[14] = 0x100B83ECu; afo_native_dispatch(cpu, 0x100D415Cu); }
  { goto L_100B851C; }
L_100B83F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
L_100B8408:
  { cpu->r[14] = 0x100B840Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B841Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B8428u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100B8444u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B8468u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8468u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8534; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B8490u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + 0x27u)); }
  { cpu->r[3] = (cpu->r[0] << 5u); }
  { cpu->r[0] = cpu->r[3] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8388; }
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
  { cpu->r[14] = 0x100B851Cu; afo_native_dispatch(cpu, 0x100D4354u); }
L_100B851C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B8534u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8534u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B8534:
  { cpu->r[13] = cpu->r[13] + 0x00000158u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BB39C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BB3A4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB8u)); }
  { cpu->r[3] = 0x100BAAE0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BB3C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000144u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[14] = 0x100BB444u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BB468u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BB468u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[9] = cpu->r[3] + 0x00000024u; }
  { cpu->r[10] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BB4F0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BB504u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[8] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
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
  { cpu->r[7] = cpu->r[13] + 0x000000E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[12] = cpu->r[13] + 0x000000ECu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
L_100BB574:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[14] = 0x100BB580u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[14] = 0x100BB5A0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB574; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB628; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BB5E8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BB60C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB600u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[7]); }
L_100BB60C:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB61Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00010000u; }
  { goto L_100BB690; }
L_100BB628:
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BB64Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BB674; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB664u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
L_100BB674:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB684u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
L_100BB690:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100BB6BCu; afo_native_dispatch(cpu, 0x100D03DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB708; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BB708:
  { cpu->r[14] = 0x100BB70Cu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100BB71Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BB744; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100BB734u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { goto L_100BB75C; }
L_100BB744:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
L_100BB75C:
  { cpu->r[14] = 0x100BB760u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BB770u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BB77Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x100BB798u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000038u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100BB7BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BB7BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB9B0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BB7E8u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
L_100BB7EC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB8BC; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BB828u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BB840u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[0] = cpu->r[0] + _o2; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[4] = cpu->r[6] + (cpu->r[5] << 1u); }
  { cpu->r[14] = 0x00000200u; }
L_100BB854:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[0] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[14])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[7] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[3] = cpu->r[6] | (cpu->r[3] << 8u); }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BB854; }
L_100BB8BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB900; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[12] = cpu->r[12] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB998; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB8F4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB998; }
  { goto L_100BB930; }
L_100BB900:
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
L_100BB930:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB974; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB998; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100BB968u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB998; }
  { goto L_100BB984; }
L_100BB974:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100BB984:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[12] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { goto L_100BB7EC; }
L_100BB998:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BB9B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BB9B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BB9B0:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C0F8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C0F94u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100C0634u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C0FB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000014Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x128u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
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
  { cpu->r[14] = 0x100C104Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C1070u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C1070u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000E0u; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[10]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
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
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C1104u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C111Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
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
L_100C1188:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100C1194u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100C11B0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1188; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1244; }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100C11F8u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C1220; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C1210u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
L_100C1220:
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C1230u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[12] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { goto L_100C12B4; }
L_100C1244:
  { cpu->r[10] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[12] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100C1268u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C128C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C1280u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
L_100C128C:
  { cpu->r[0] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C129Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[12] = cpu->r[10]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
L_100C12B4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[8] = (cpu->r[4] >> 24u); }
  { cpu->r[4] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[12] = (cpu->r[6] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
  { cpu->r[6] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[12] = (cpu->r[5] >> 24u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[5] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100C12F4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C130Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100C1328u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C1344u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100C135Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100C1370u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[4] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100C1380u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = (cpu->r[10] << 16u); }
  { cpu->r[14] = 0x100C139Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[8] - cpu->r[12]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100C13B0u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C1400; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100C1400:
  { cpu->r[14] = 0x100C1404u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100C1414u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C143C; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100C142Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { goto L_100C1458; }
L_100C143C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[10], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[10], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
L_100C1458:
  { cpu->r[14] = 0x100C145Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C146Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C1478u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000050u; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x100C1494u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000048u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100C14B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C14B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C171C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C14E0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[9] = cpu->r[0]; }
L_100C14E4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1608; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C151Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1538u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[7] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1550u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC4u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C1564u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = cpu->r[12] + (cpu->r[5] << 1u); }
  { cpu->r[14] = 0x00000200u; }
L_100C1570:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = cpu->r[7] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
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
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[12]; }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C1570; }
L_100C1608:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C164C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1704; }
  { cpu->r[0] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C1640u; afo_native_dispatch(cpu, 0x100D19E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1704; }
  { goto L_100C169C; }
L_100C164C:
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
  { cpu->r[12] = cpu->r[13] + 0x000000DCu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
L_100C169C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C16E0; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = cpu->r[10] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1704; }
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100C16D4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C1704; }
  { goto L_100C16F0; }
L_100C16E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
L_100C16F0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[12] = cpu->r[12] + (cpu->r[10] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { goto L_100C14E4; }
L_100C1704:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C171Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C171Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C171C:
  { cpu->r[13] = cpu->r[13] + 0x0000014Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C8850(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C890Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C8924u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { cpu->r[14] = 0x100C8930u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C894Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C894Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C89E0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C89F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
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
  { cpu->r[14] = 0x100C8ADCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100C8AF0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100C8B04u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B18u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B2Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B40u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B54u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B68u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C8B7Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C8BD8:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8BE0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8C00u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8BD8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C8C94; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100C8C48u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C8C6C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C8C60u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100C8C6C:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C8C7Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100C8D04; }
L_100C8C94:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100C8CB8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C8CDC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C8CD0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100C8CDC:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C8CECu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100C8D04:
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
  { cpu->r[14] = 0x100C8D50u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C8D90u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C8DC8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8DD4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8DE0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100C8DFCu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C8E20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C8E20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C94C0; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100C8E30u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { cpu->r[14] = 0x100C8EE4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C8EF4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100C8F08u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C8F1Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C8F30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C8F44u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C8F60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100C8F74u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100C8F78:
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
  { cpu->r[14] = 0x100C8FACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8FC4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8FDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100C8FF4u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_100C9060; }
L_100C9060:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C937C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100C9098u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C90DC:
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
  { cpu->r[14] = 0x100C910Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C9198; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100C91D0; }
L_100C9198:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C91B4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C91CCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100C91D0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C9370; }
L_100C91F0:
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
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[7] = _wb; }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C91F0; }
L_100C9370:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C90DC; }
L_100C937C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C93C0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C94A8; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C93B4u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C94A8; }
  { goto L_100C9440; }
L_100C93C0:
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
L_100C9440:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C9484; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C94A8; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100C9478u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C94A8; }
  { goto L_100C9494; }
L_100C9484:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100C9494:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[9]); }
  { goto L_100C8F78; }
L_100C94A8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C94C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C94C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C94C0:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D415C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
L_100D4178:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4278; }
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
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000001u); }
L_100D41F0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[11] = cpu->r[6] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { uint32_t _r = cpu->r[3] & 0x00000020u; cpu->r[14] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D4260; }
  { cpu->r[3] = cpu->r[3] ^ 0x00000020u; }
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
  { cpu->r[3] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
L_100D4260:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[1]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D41F0; }
L_100D4278:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D42B8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D434C; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D42ACu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D434C; }
  { goto L_100D42E8; }
L_100D42B8:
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
L_100D42E8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D4328; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D434C; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D431Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D434C; }
  { goto L_100D4338; }
L_100D4328:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D4338:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D4178; }
L_100D434C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D518C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE070u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D51FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE074u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D527C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCE4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D530C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCBCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D53AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9B0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D544C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D54EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA34u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D558C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAD8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D562C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA48u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D576C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA54u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D580C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB00u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D58AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB28u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D594C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB78u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D59FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBB8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5AAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE090u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5CEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5DAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED91Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC28u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC14u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D600C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC08u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D60DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9FCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D61AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9DCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D627C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE048u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D634C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD34u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D641C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD14u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D652C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D66BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D66F8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x100D66DCu; afo_native_dispatch(cpu, 0x1008C680u); }
  { cpu->r[3] = cpu->r[4] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100D66F0u; afo_native_dispatch(cpu, 0x100D4EACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D66F8u; afo_native_dispatch(cpu, 0x100D4AECu); }
L_100D66F8:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D6CF8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6D08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6DB0(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D48CCu); return; }
}

void fn_100D6DCC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECEF0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6DDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D7380(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7430; }
L_100D7398:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D742C; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D73B0u; afo_native_dispatch(cpu, 0x100DA214u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D73BCu; afo_native_dispatch(cpu, 0x100DD8FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_100D73DC; }
L_100D73C8:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D73D0u; afo_native_dispatch(cpu, 0x100DE05Cu); }
  { cpu->r[14] = 0x100D73D4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D73DCu; afo_native_dispatch(cpu, 0x100D8E94u); }
L_100D73DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D73E8u; afo_native_dispatch(cpu, 0x100DDB98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D73F8u; afo_native_dispatch(cpu, 0x100D8878u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D73C8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D742C; }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7420u; afo_native_dispatch(cpu, 0x100D7DF0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_100D742C:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7430:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D7398; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7448u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7454u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7A70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7A98; }
L_100D7A88:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7A90u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7A98:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7A88; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7AC0; }
L_100D7AB0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7AB8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7AC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7AB0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7AD8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8020(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ED890u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100D7920u); return; }
}

void fn_100D8068(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D808C; }
  { cpu->r[14] = 0x100D8084u; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100D808C:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8098u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8230(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8250u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8268; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D8260u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D8268; }
L_100D8268:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D84E8(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8770(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8878(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8C4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8C6C; }
  { cpu->r[14] = 0x100D8C68u; afo_native_dispatch(cpu, 0x100DEB60u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8C6C:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8DA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8DBC; }
  { cpu->r[14] = 0x100D8DB8u; afo_native_dispatch(cpu, 0x100DEB98u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8DBC:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8EE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8F04; }
  { cpu->r[14] = 0x100D8F00u; afo_native_dispatch(cpu, 0x100DEBC8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8F04:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D901C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D903Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D9068; }
  { cpu->r[2] = cpu->r[4]; }
L_100D9050:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D9050; }
L_100D9068:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D941C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D953C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D96BC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D983C(ArmCpu *cpu) {
  { cpu->r[3] = ~(0x00000000u); }
  { rc_strh(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x6u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x2u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9B80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9B9Cu; afo_native_dispatch(cpu, 0x100DA194u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9BACu; afo_native_dispatch(cpu, 0x100DEFE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9BC8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9BBCu; afo_native_dispatch(cpu, 0x100DE04Cu); }
  { cpu->r[14] = 0x100D9BC0u; afo_native_dispatch(cpu, 0x100DDE50u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9BD0; }
L_100D9BC8:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9BD0:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9F54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100D9F60u; afo_native_dispatch(cpu, 0x100DA39Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA0F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA104u; afo_native_dispatch(cpu, 0x100DA3F8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA2B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA2C4u; afo_native_dispatch(cpu, 0x100DA44Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA41C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA668(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8E4u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100DA688u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA6A0; }
L_100DA6A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DAA94_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DAA94u: goto L_100DAA94;
    case 0x100DAAA0u: goto L_100DAAA0;
    case 0x100DAAACu: goto L_100DAAAC;
    case 0x100DAAB8u: goto L_100DAAB8;
    case 0x100DAAC4u: goto L_100DAAC4;
    case 0x100DAAD0u: goto L_100DAAD0;
    case 0x100DAADCu: goto L_100DAADC;
    case 0x100DAAE8u: goto L_100DAAE8;
    case 0x100DAAF4u: goto L_100DAAF4;
    case 0x100DAB00u: goto L_100DAB00;
    case 0x100DAB08u: goto L_100DAB08;
    case 0x100DAB10u: goto L_100DAB10;
    default: afo_native_bad_jump(cpu, 0x100DAA94u, _entry); return;
  }
L_100DAA94:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1002B5C4u); return; }
L_100DAAA0:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x10028124u); return; }
L_100DAAAC:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1000D7FCu); return; }
L_100DAAB8:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x10019AB8u); return; }
L_100DAAC4:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1000C7ECu); return; }
L_100DAAD0:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x100113B0u); return; }
L_100DAADC:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x10029300u); return; }
L_100DAAE8:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1000F940u); return; }
L_100DAAF4:
  { cpu->r[0] = cpu->r[0] - 0x000000C0u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1000F770u); return; }
L_100DAB00:
  { cpu->r[0] = cpu->r[0] - 0x00000030u; }
  { afo_native_dispatch(cpu, 0x1008D420u); return; }
L_100DAB08:
  { cpu->r[0] = cpu->r[0] - 0x00000030u; }
  { afo_native_dispatch(cpu, 0x1008D424u); return; }
L_100DAB10:
  { cpu->r[1] = cpu->r[1] - 0x00000030u; }
  { afo_native_dispatch(cpu, 0x1008D40Cu); return; }
}
void fn_100DAA94(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAA94u); }
void fn_100DAAA0(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAA0u); }
void fn_100DAAAC(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAACu); }
void fn_100DAAB8(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAB8u); }
void fn_100DAAC4(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAC4u); }
void fn_100DAAD0(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAD0u); }
void fn_100DAADC(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAADCu); }
void fn_100DAAE8(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAE8u); }
void fn_100DAAF4(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAAF4u); }
void fn_100DAB00(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAB00u); }
void fn_100DAB08(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAB08u); }
void fn_100DAB10(ArmCpu *cpu) { fn_100DAA94_impl(cpu, 0x100DAB10u); }

void fn_100DB328(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB340u; afo_native_dispatch(cpu, 0x100DE084u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB3A4; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB35Cu; afo_native_dispatch(cpu, 0x100E2D94u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB38C; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
L_100DB38C:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB3A8; }
L_100DB3A4:
  { cpu->r[0] = 0x00000000u; }
L_100DB3A8:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB91C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB92Cu; afo_native_dispatch(cpu, 0x100DE6DCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB988; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB940u; afo_native_dispatch(cpu, 0x100E2EA8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB970; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB970:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB98C; }
L_100DB988:
  { cpu->r[0] = 0x00000000u; }
L_100DB98C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC00C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = cpu->r[2] & cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC3CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DC3E0u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DC3E8u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_100DC420; }
L_100DC3F4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC3FCu; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100DC414u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DC414u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DC420u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_100DC420:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DC428u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DC438u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DC3F4; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCAD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DCAF4u; afo_native_dispatch(cpu, 0x100DA2F4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DCB04u; afo_native_dispatch(cpu, 0x100D9E18u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD250(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD270u; afo_native_dispatch(cpu, 0x1006EBF0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DD278u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD308; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD294u; afo_native_dispatch(cpu, 0x100DA194u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD29Cu; afo_native_dispatch(cpu, 0x100DD8ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DD2E8; }
L_100DD2A8:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD2B0u; afo_native_dispatch(cpu, 0x100DE04Cu); }
  { cpu->r[14] = 0x100DD2B4u; afo_native_dispatch(cpu, 0x100DEA70u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD2C4u; afo_native_dispatch(cpu, 0x1006EBF8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD2E0; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DD2DCu; afo_native_dispatch(cpu, 0x100D9B80u); }
  { goto L_100DD314; }
L_100DD2E0:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD2E8u; afo_native_dispatch(cpu, 0x100D8E18u); }
L_100DD2E8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD2F0u; afo_native_dispatch(cpu, 0x100DDB50u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DD300u; afo_native_dispatch(cpu, 0x100D8848u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DD2A8; }
L_100DD308:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DD314u; afo_native_dispatch(cpu, 0x100DC96Cu); }
L_100DD314:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD924(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD93Cu; afo_native_dispatch(cpu, 0x100DA274u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDAE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDAF8u; afo_native_dispatch(cpu, 0x100DA0F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE40(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE68(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDFBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = 0x100DDFCCu; afo_native_dispatch(cpu, 0x100DDED0u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE06C(ArmCpu *cpu) {
  goto L_100DE06C;
L_100DDF88:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE06C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF88; }
}

void fn_100DE498(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE4B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE4D4; }
L_100DE4B4:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE4BCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE500; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE4CCu; afo_native_dispatch(cpu, 0x100D98C8u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE500; }
L_100DE4D4:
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
L_100DE500:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DEA44u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEAD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEAE4u; afo_native_dispatch(cpu, 0x100DF024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DEAF8; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEAF4u; afo_native_dispatch(cpu, 0x100DE06Cu); }
  { cpu->r[14] = 0x100DEAF8u; afo_native_dispatch(cpu, 0x100DEA98u); }
L_100DEAF8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBD8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC10(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC50(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DED18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED28u; afo_native_dispatch(cpu, 0x100DEFE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DED3C; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED38u; afo_native_dispatch(cpu, 0x100DE04Cu); }
  { cpu->r[14] = 0x100DED3Cu; afo_native_dispatch(cpu, 0x100DEC30u); }
L_100DED3C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEF2C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DEFB4u); return; }
}

void fn_100DEF64(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF044(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x0000015Cu; }
  { cpu->r[14] = 0x100DF050u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DF05Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1001C320u); return; }
}

void fn_100E02EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[7] = (cpu->r[1] >> 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100E030Cu; afo_native_dispatch(cpu, 0x1006EBB0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100E0314u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0394; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100E0334u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E033Cu; afo_native_dispatch(cpu, 0x100D95BCu); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[6] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100E0348u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0368; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100E0364u; afo_native_dispatch(cpu, 0x100D9800u); }
  { cpu->r[1] = cpu->r[0]; }
L_100E0368:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { goto L_100E0440; }
L_100E0374:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100E037Cu; afo_native_dispatch(cpu, 0x100DEC48u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100E038Cu; afo_native_dispatch(cpu, 0x100E2F88u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100E0454; }
L_100E0394:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E039Cu; afo_native_dispatch(cpu, 0x100DA254u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100E03A8u; afo_native_dispatch(cpu, 0x100DD924u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100E03E8; }
L_100E03B4:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E03BCu; afo_native_dispatch(cpu, 0x100DE064u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100E03C4u; afo_native_dispatch(cpu, 0x100DEA88u); }
  { cpu->r[2] = (cpu->r[0] << 16u); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[14] = 0x100E03D8u; afo_native_dispatch(cpu, 0x1006EBBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0374; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100E03E8u; afo_native_dispatch(cpu, 0x100D8EE8u); }
L_100E03E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100E03F4u; afo_native_dispatch(cpu, 0x100DDBBCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100E0404u; afo_native_dispatch(cpu, 0x100D8890u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E03B4; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100E0414u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0434; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100E0430u; afo_native_dispatch(cpu, 0x100D9800u); }
  { cpu->r[5] = cpu->r[0]; }
L_100E0434:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
L_100E0440:
  { cpu->r[14] = 0x100E0444u; afo_native_dispatch(cpu, 0x100DBA84u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
L_100E0454:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E12C4(ArmCpu *cpu) {
  goto L_100E12C4;
L_100DF65C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF684; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF684:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E12C4:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E12CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E12F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E132C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E1328; }
L_100E12F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1318; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E132C; }
L_100E1318:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E1328:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E132C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1348; }
  { goto L_100DF65C; }
L_100E1348:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E1FDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2018; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E200Cu; afo_native_dispatch(cpu, 0x100E0E58u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2018u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2018:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E227C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = 0x00000000u; }
  { goto L_100E22BC; }
L_100E2290:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E22B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E22B4; }
  { cpu->r[14] = 0x100E22A8u; afo_native_dispatch(cpu, 0x100E1238u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E22B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E22B4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_100E22BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E2290; }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100E25B8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100E0DF4u: goto L_100E0DF4;
    case 0x100E25B8u: goto L_100E25B8;
    default: afo_native_bad_jump(cpu, 0x100E25B8u, _entry); return;
  }
L_100E0DF4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0E50; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0E40; }
  { cpu->r[14] = 0x00000004u; }
L_100E0E24:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0E24; }
L_100E0E40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
L_100E0E50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E25B8:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { goto L_100E0DF4; }
}
void fn_100E0DF4(ArmCpu *cpu) { fn_100E25B8_impl(cpu, 0x100E0DF4u); }
void fn_100E25B8(ArmCpu *cpu) { fn_100E25B8_impl(cpu, 0x100E25B8u); }

void fn_100E2D1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100E2D34u; afo_native_dispatch(cpu, 0x1005E600u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E3C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E84(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EE4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F98(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E301C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

