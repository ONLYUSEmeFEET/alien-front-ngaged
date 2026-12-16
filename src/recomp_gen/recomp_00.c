#include "recomp_gen/recomp_runtime.h"

void fn_10000000(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1005D6BCu); return; }
}

void fn_10001AA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001AA8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001AC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001AD0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B54u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001BC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001BCCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C6Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100020F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10002104u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5] + 0x0000007Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000088u; }
  { cpu->r[14] = 0x10002118u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10002120u; afo_native_dispatch(cpu, 0x10002018u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1000212Cu; afo_native_dispatch(cpu, 0x1002663Cu); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[14] = 0x10002134u; afo_native_dispatch(cpu, 0x100D477Cu); }
  { cpu->r[2] = 0x1000213Cu + 0x00000068u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10002140u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[2] = 0x10002148u + 0x00000064u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1000214Cu; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[14] = 0x10002150u; afo_native_dispatch(cpu, 0x100D479Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[14] = 0x1000215Cu; afo_native_dispatch(cpu, 0x10026350u); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[4] + 0x2u)); }
  { cpu->r[14] = 0x10002164u; afo_native_dispatch(cpu, 0x100D477Cu); }
  { cpu->r[2] = 0x1000216Cu + 0x00000038u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10002170u; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[2] = 0x10002178u + 0x00000034u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1000217Cu; afo_native_dispatch(cpu, 0x100D478Cu); }
  { cpu->r[14] = 0x10002180u; afo_native_dispatch(cpu, 0x100D479Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[14] = 0x1000218Cu; afo_native_dispatch(cpu, 0x10026390u); }
  { cpu->r[0] = rc_ldrsb(cpu, (cpu->r[5] + 0x7Fu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { cpu->r[14] = 0x100021A0u; afo_native_dispatch(cpu, 0x1005D7ECu); }
  { goto L_100021B4; }
L_100021B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003638(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10003648u; afo_native_dispatch(cpu, 0x10002C38u); }
  { cpu->r[3] = 0x100EB9A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[5]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x0000D999u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x000007D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[14] = 0x10003674u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10003678u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10003680u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[2] = cpu->r[4] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[14] = 0x10003690u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100036A8; }
L_100036A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100037F0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC074u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10002C6Cu); return; }
}

void fn_10003800(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = cpu->r[7] + 0x000001B0u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  { cpu->r[14] = 0x1000383Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000383Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = 0x00000002u; }
L_10003840:
  { cpu->r[3] = 0x00000002u; }
L_10003844:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003844; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003840; }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1FCu)); }
  { cpu->r[14] = 0x1000386Cu; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1000388Cu; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1B4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x1B0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1B0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100038BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100038CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0xFC000000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[5]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[3] = 0x100E43DCu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x100038FCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10003900u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000390Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x00020000u; }
  { cpu->r[14] = 0x10003914u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10003920u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { afo_native_dispatch(cpu, 0x1000396Cu); return; }
  { cpu->r[14] = 0x1000392Cu; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x1000396Cu); return; }
  { cpu->r[2] = 0x100E4410u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { cpu->r[1] = 0x3F800000u; }
  { cpu->r[14] = 0x10003950u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10003958u; afo_native_dispatch(cpu, 0x100D47BCu); }
  afo_native_dispatch(cpu, 0x10003958u); return;
}

void fn_100041B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[7]; }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[0] = _v; }
  { cpu->r[14] = 0x100041D0u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[10] = 0x0000000Au; }
  { cpu->r[6] = 0x0000001Eu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100041E4u; afo_native_dispatch(cpu, 0x100DD7BCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { goto L_100042EC; }
L_100041EC:
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[14] = 0x100041F4u; afo_native_dispatch(cpu, 0x100DE01Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100041FCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { cpu->r[14] = 0x10004214u; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[12] = cpu->r[5] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[12]; }
  { cpu->r[14] = 0x10004224u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10004228u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10004264; }
  { cpu->r[14] = 0x10004234u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000007u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { goto L_100042C8; }
L_10004264:
  { cpu->r[14] = 0x10004268u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000426Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[4] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[4] = (cpu->r[4] << 8u) - cpu->r[4]; }
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 12u, 4u, 3u); }
  { cpu->r[4] = (cpu->r[3] >> 6u); }
  { cpu->r[4] = 0x000000FFu - cpu->r[4]; }
  { cpu->r[14] = 0x10004294u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100042BC; }
  { cpu->r[3] = 0x00000001u; }
  { goto L_100042C0; }
L_100042BC:
  { cpu->r[3] = 0x00000007u; }
L_100042C0:
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[4]); }
L_100042C8:
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x100042D8u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100042ECu; afo_native_dispatch(cpu, 0x100D8D24u); }
L_100042EC:
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[7] + 0x00000004u; }
  { cpu->r[14] = 0x100042F8u; afo_native_dispatch(cpu, 0x100DDA78u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10004308u; afo_native_dispatch(cpu, 0x100D87B8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100041EC; }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005C04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000C60u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[6] + 0x000006A0u; }
  { cpu->r[5] = cpu->r[5] + 0x00000005u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005C38u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[4] = cpu->r[6] + 0x00000720u; }
  { cpu->r[4] = cpu->r[4] + 0x00000005u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005C50u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[6] + 0x000007A0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000005u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000800u; }
  { cpu->r[14] = 0x10005C64u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E3AD0u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x3D0u)); }
  { cpu->r[14] = 0x10005C74u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = 0x0000A1EFu; }
  { cpu->r[14] = 0x10005C84u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[4] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005C98u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000460u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005CACu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000860u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x10005CC0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E3B68u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10005CD4u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { (void)rc_add_flags(cpu, cpu->r[8], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005CF0; }
  { cpu->r[0] = cpu->r[13] + 0x00000460u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x100E3B94u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x10005CF0u; afo_native_dispatch(cpu, 0x100D522Cu); }
L_10005CF0:
  { (void)rc_add_flags(cpu, cpu->r[10], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005D0C; }
  { cpu->r[0] = cpu->r[13] + 0x00000860u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x100E3BC4u; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x10005D0Cu; afo_native_dispatch(cpu, 0x100D522Cu); }
L_10005D0C:
  { cpu->r[4] = cpu->r[6] + 0x000007A0u; }
  { cpu->r[4] = cpu->r[4] + 0x00000005u; }
  { cpu->r[2] = 0x100E3A6Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000460u; }
  { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000860u; }
  { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3DE4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC88u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[14] = 0x10005D48u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[3] = 0x100E3DC0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[3] = 0x100E3F8Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + 0x00000720u; }
  { cpu->r[3] = cpu->r[3] + 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[6] + 0x000003B0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[4]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005DB4; }
  { cpu->r[4] = 0x00002711u; }
  { goto L_10005DE8; }
L_10005DB4:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10005DC0u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10005DE4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000058u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x10005DE0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10005DE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10005DE4u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10005DE4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
L_10005DE8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x0000000Eu; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[6] + 0x390u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10005E14; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000000Fu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10005E08u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10005E14u; afo_native_dispatch(cpu, 0x100064BCu); }
L_10005E14:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[13] = cpu->r[13] + 0x00000C00u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10008DBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008E24; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008DE8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008E24; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008E14; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008E14; }
  { goto L_10008ED8; }
L_10008DE8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008EA8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008E00; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008E8C; }
  { goto L_10008ED8; }
L_10008E00:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008E8C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008EA8; }
  { goto L_10008ED8; }
L_10008E14:
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { goto L_10008E30; }
L_10008E24:
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10008E30:
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[1]), (uint8_t)cpu->r[2]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x0000024Cu; }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x10008E68u; afo_native_dispatch(cpu, 0x10061990u); }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { goto L_10008ED8; }
L_10008E8C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10008E94u; afo_native_dispatch(cpu, 0x1000BE70u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Cu; }
  { goto L_10008EB8; }
L_10008EA8:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4] + 0x00000008u; }
  { cpu->r[4] = 0x00000003u; }
L_10008EB8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008ED4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008ED4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10008ED8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100097FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009864; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009814; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_10009864; }
L_10009814:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009864; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000982C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009834; }
  { goto L_10009864; }
L_1000982C:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009864; }
L_10009834:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009860u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009860u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10009864:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10009E50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009ED8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009E6C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  { goto L_10009ED8; }
L_10009E6C:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009ED8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10009E84; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10009E8C; }
  { goto L_10009ED8; }
L_10009E84:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009ED8; }
L_10009E8C:
  { cpu->r[0] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x10009E9Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10009EB0; }
  { cpu->r[5] = cpu->r[4]; }
  { goto L_10009EB4; }
L_10009EB0:
  { cpu->r[5] = cpu->r[4] + 0x00000008u; }
L_10009EB4:
  { cpu->r[4] = 0x00000015u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10009ED4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10009ED4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10009ED8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000A994(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A9A8u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x1000A9B0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] + 0x00000014u; }
  { cpu->r[10] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = 0x00000019u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { cpu->r[8] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + (cpu->r[14] << 2u))); }
  { cpu->r[14] = 0x1000A9FCu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[7] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[7] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000AA0Cu; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000AA44; }
  { cpu->r[14] = 0x1000AA18u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = 0x00000059u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1000AA44u; afo_native_dispatch(cpu, 0x10001970u); }
L_1000AA44:
  { cpu->r[14] = 0x1000AA48u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000AA5Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000AA64; }
L_1000AA64:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000AF70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000AF84u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000AF8Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000AFD4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000AFF4; }
  { cpu->r[14] = 0x1000AFE4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x128u)); }
  { goto L_1000B010; }
L_1000AFF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000B018; }
  { cpu->r[14] = 0x1000B004u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x124u)); }
L_1000B010:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000B018u; afo_native_dispatch(cpu, 0x100019C8u); }
L_1000B018:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1000BC24_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1000BC24u: goto L_1000BC24;
    case 0x1000BC68u: goto L_1000BC68;
    case 0x1000BC70u: goto L_1000BC70;
    case 0x1000BC78u: goto L_1000BC78;
    case 0x1000BC80u: goto L_1000BC80;
    case 0x1000BC88u: goto L_1000BC88;
    case 0x1000BC8Cu: goto L_1000BC8C;
    default: afo_native_bad_jump(cpu, 0x1000BC24u, _entry); return;
  }
L_1000BC24:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[1] = 0x00000114u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1000BC44u + (cpu->r[2] << 2u))) & ~3u; switch (_sw) { case 0x1000BC68u: goto L_1000BC68; case 0x1000BC70u: goto L_1000BC70; case 0x1000BC78u: goto L_1000BC78; case 0x1000BC80u: goto L_1000BC80; case 0x1000BC88u: goto L_1000BC88; case 0x1000BC8Cu: goto L_1000BC8C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1000BC8C; }
L_1000BC68:
  { cpu->r[4] = cpu->r[0] + 0x00000118u; }
  { goto L_1000BC8C; }
L_1000BC70:
  { cpu->r[4] = cpu->r[0] + 0x00000170u; }
  { goto L_1000BC8C; }
L_1000BC78:
  { cpu->r[4] = cpu->r[0] + 0x000001F4u; }
  { goto L_1000BC8C; }
L_1000BC80:
  { cpu->r[4] = cpu->r[0] + 0x0000024Cu; }
  { goto L_1000BC8C; }
L_1000BC88:
  { cpu->r[4] = cpu->r[0] + 0x000002D0u; }
L_1000BC8C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000BCB8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x1000BC9Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
L_1000BCB8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1000BC24(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC24u); }
void fn_1000BC68(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC68u); }
void fn_1000BC70(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC70u); }
void fn_1000BC78(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC78u); }
void fn_1000BC80(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC80u); }
void fn_1000BC88(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC88u); }
void fn_1000BC8C(ArmCpu *cpu) { fn_1000BC24_impl(cpu, 0x1000BC8Cu); }

void fn_1000C61C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[4] + 0x0000016Cu; }
  { cpu->r[14] = 0x1000C630u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x0000016Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000C8DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1000C8E8u; afo_native_dispatch(cpu, 0x1000E3DCu); }
  { cpu->r[3] = 0x00000190u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000CBF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000CC04u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000CC08u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x370u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000064u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1000CCA8; }
  { cpu->r[14] = 0x1000CC1Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000CC20u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x370u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x374u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CC3C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CC70; }
  { goto L_1000CCA8; }
L_1000CC3C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000CC5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CC60; }
  { cpu->r[3] = 0x00000001u; }
L_1000CC5C:
  { rc_str32(cpu, (cpu->r[5] + 0x378u), cpu->r[3]); }
L_1000CC60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x378u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { goto L_1000CCA4; }
L_1000CC70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000CC9C; }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x36Cu), cpu->r[2]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x378u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x374u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000CC98u; afo_native_dispatch(cpu, 0x1000F764u); }
  { goto L_1000CCA8; }
L_1000CC9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1000CCA4:
  { rc_str32(cpu, (cpu->r[5] + 0x36Cu), cpu->r[3]); }
L_1000CCA8:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[5] + 0x00000350u; }
L_1000CCB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x36Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000CCDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000CCDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000CCB0; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000E098(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[2] = 0x00000348u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[14] = 0x1000E0C0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000E0C4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[6] + 0x34Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x304u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E0F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000E0E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E0E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x304u)); }
  { cpu->r[14] = 0x1000E0F0u; afo_native_dispatch(cpu, 0x10032614u); }
  { cpu->r[14] = 0x1000E0F4u; afo_native_dispatch(cpu, 0x1003467Cu); }
L_1000E0F4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000E100u; afo_native_dispatch(cpu, 0x1000FB98u); }
  { cpu->r[3] = 0x100E4422u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1F8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000E3D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x210u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000E144u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E144u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x1000E15Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E15Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000E170; }
  { cpu->r[3] = cpu->r[7] - 0x00000001u; }
  { goto L_1000E174; }
L_1000E170:
  { cpu->r[3] = cpu->r[7] + 0x00000001u; }
L_1000E174:
  { rc_str32(cpu, (cpu->r[5] + 0x210u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1D8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000E304; }
  { cpu->r[14] = 0x1000E18Cu; afo_native_dispatch(cpu, 0x10001C78u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000E198u; afo_native_dispatch(cpu, 0x1000DB0Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E1BC; }
  { cpu->r[14] = 0x1000E1A4u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x16Cu)); }
  { cpu->r[2] = 0x000005DCu; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1000E1B4u; afo_native_dispatch(cpu, 0x10003F54u); }
  { goto L_1000E304; }
L_1000E1BC:
  { cpu->r[14] = 0x1000E1C0u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000164u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000168u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[2] = 0x000005DCu; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1000E1E4u; afo_native_dispatch(cpu, 0x10003F54u); }
  { cpu->r[14] = 0x1000E1E8u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x24924925u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 9u, 0u, 3u); }
  { cpu->r[2] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] >> 1u); }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E21C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E290; }
  { goto L_1000E304; }
L_1000E21C:
  { cpu->r[14] = 0x1000E220u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x0000000Bu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x0000000Eu; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[12] = 0x40000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E288; }
  { cpu->r[14] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000E278; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000E268; }
L_1000E25C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1000E288; }
L_1000E268:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[14], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1000E288; }
L_1000E278:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000E25C; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[14], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1000E288:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { goto L_1000E300; }
L_1000E290:
  { cpu->r[14] = 0x1000E294u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x0000000Fu; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = 0x40000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E2FC; }
  { cpu->r[14] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1000E2EC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000E2DC; }
L_1000E2D0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1000E2FC; }
L_1000E2DC:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[14], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1000E2FC; }
L_1000E2EC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000E2D0; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[14], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1000E2FC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
L_1000E300:
  { cpu->r[14] = 0x1000E304u; afo_native_dispatch(cpu, 0x10026568u); }
L_1000E304:
  { rc_str32(cpu, (cpu->r[6] + 0x224u), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = cpu->r[6] + 0x000001B8u; }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000E334u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E334u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[14] = 0x1000E33Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x1000E348u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000E3D0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[14] = 0x1000E35Cu; afo_native_dispatch(cpu, 0x10014790u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1000E3D0; }
  { cpu->r[14] = 0x1000E368u; afo_native_dispatch(cpu, 0x10001C64u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000E370u; afo_native_dispatch(cpu, 0x100220ACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = cpu->r[6] + 0x000001B0u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x7Cu)); }
  { cpu->r[14] = 0x1000E3A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E3A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000E3D0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[14] = 0x1000E3BCu; afo_native_dispatch(cpu, 0x10014D70u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1E0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1000E3D0u; afo_native_dispatch(cpu, 0x10014A88u); }
L_1000E3D0:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010DCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[0] + 0x00000014u; }
L_10010DD8:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010E04; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10010DFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010DFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_10010E04:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10010DD8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011180(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9F04u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100111B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100111B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100111C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100111C0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100111C8; }
L_100111C8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011580(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[2] + 0x220u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011608; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x344u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x218u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x218u), cpu->r[3]); }
  { cpu->r[14] = 0x100115CCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100115D0u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = 0x100E4390u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xF4u)); }
  { cpu->r[14] = 0x10011600u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10011608; }
L_10011608:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011C80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x10011C94u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[14] = 0x10011CA0u; afo_native_dispatch(cpu, 0x1006B4E4u); }
  { cpu->r[5] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0x1Du), (uint8_t)cpu->r[5]); }
  { cpu->r[10] = cpu->r[5]; }
L_10011CAC:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 4u); }
  { cpu->r[6] = cpu->r[3] + 0x00000008u; }
L_10011CB8:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[2] = cpu->r[7] + 0x00000014u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[13] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { cpu->r[14] = 0x10011CD0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 4u); }
  { cpu->r[3] = cpu->r[3] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x10011D04u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10011CB8; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10011CAC; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] << 4u); }
  { cpu->r[3] = 0x00000011u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x77FF4444u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[1] + 0x00000005u; }
  { cpu->r[2] = cpu->r[2] + 0x0000003Cu; }
  { cpu->r[3] = 0x00000010u; }
  { cpu->r[14] = 0x10011D50u; afo_native_dispatch(cpu, 0x1006C77Cu); }
  { cpu->r[14] = 0x10011D54u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[5] = cpu->r[7] + 0x0000003Cu; }
  { cpu->r[3] = 0x00000012u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[9] = 0x0000009Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[10] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[6] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10011D90u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011DE0; }
  { cpu->r[14] = 0x10011DA0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x10011DB8u; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[14] = 0x10011DBCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000012u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[9]); arm_w32(cpu, _a + 8u, cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x100E4604u; }
  { cpu->r[14] = 0x10011DE0u; afo_native_dispatch(cpu, 0x10001970u); }
L_10011DE0:
  { cpu->r[14] = 0x10011DE4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x50u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x118u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x10011DF8u; afo_native_dispatch(cpu, 0x100019C8u); }
  { afo_native_dispatch(cpu, 0x10011E04u); return; }
}

void fn_10013FE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x10013FF4u; afo_native_dispatch(cpu, 0x1005DAF8u); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x10013FFCu; afo_native_dispatch(cpu, 0x1005DB44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10014008u; afo_native_dispatch(cpu, 0x1003566Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100140C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100140F0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100140F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000024u; }
  { cpu->r[3] = 0x00000002u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = 0x101FD3DFu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x10014114u; afo_native_dispatch(cpu, 0x1001DE3Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x1CCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1A0u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1A4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1A8u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1ACu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1B0u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1B4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1CCu)); }
  { goto L_10014180; }
L_10014180:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014760(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10014788; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + 0x10u), (uint8_t)cpu->r[3]); }
  { cpu->r[14] = 0x10014780u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10014784u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
L_10014788:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014A08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014A20u; afo_native_dispatch(cpu, 0x100D9E74u); }
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[14] = 0x10014A28u; afo_native_dispatch(cpu, 0x100DD67Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { goto L_10014A68; }
L_10014A30:
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10014A40u; afo_native_dispatch(cpu, 0x100DDFA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014A60; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10014A58u; afo_native_dispatch(cpu, 0x100DDFA0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_10014A7C; }
L_10014A60:
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014A68u; afo_native_dispatch(cpu, 0x100D8BD0u); }
L_10014A68:
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10014A70u; afo_native_dispatch(cpu, 0x100DEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014A30; }
  { cpu->r[0] = 0x00000000u; }
L_10014A7C:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001545C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001548C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10015484u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015484u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
L_1001548C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100154B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100154ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100154ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_100154B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100154C4u; afo_native_dispatch(cpu, 0x1002CD3Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015D1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x10015D30u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015D38u; afo_native_dispatch(cpu, 0x100223F0u); }
  { rc_str32(cpu, (cpu->r[6] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = 0x00000024u; }
  { cpu->r[14] = 0x10015D44u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015D4Cu; afo_native_dispatch(cpu, 0x10024158u); }
  { rc_str32(cpu, (cpu->r[6] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[14] = 0x10015D5Cu; afo_native_dispatch(cpu, 0x1002CBA0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x38u)); }
  { cpu->r[14] = 0x10015D64u; afo_native_dispatch(cpu, 0x1002B47Cu); }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x10015D78u; afo_native_dispatch(cpu, 0x1005EE6Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10015DA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015DA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015DC0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10015DBCu; afo_native_dispatch(cpu, 0x100160C4u); }
  { goto L_10015DE8; }
L_10015DC0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[14] = 0x10015DC8u; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10015DD8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015DD8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x10015DE0u; afo_native_dispatch(cpu, 0x1002D0A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { cpu->r[14] = 0x10015DE8u; afo_native_dispatch(cpu, 0x1001472Cu); }
L_10015DE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015E78; }
  { cpu->r[14] = 0x10015DFCu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = 0x100E43B0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015E20; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10015E6C; }
L_10015E20:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10015E4C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10015E58; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10015E58; }
L_10015E4C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10015E58:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10015E6C:
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_10015EF4; }
L_10015E78:
  { cpu->r[14] = 0x10015E7Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[3] = 0x100E43B0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015EA0; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { goto L_10015EEC; }
L_10015EA0:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10015ECC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10015ED8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10015ED8; }
L_10015ECC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10015ED8:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10015EEC:
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_10015EF4:
  { cpu->r[14] = 0x10015EF8u; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x10015F04u; afo_native_dispatch(cpu, 0x1002D1C4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10018258(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x98u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100182A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[5] + 0x00000094u; }
L_100182B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100182D4; }
  { cpu->r[14] = 0x100182C0u; afo_native_dispatch(cpu, 0x10001B88u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x94u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x100182CCu; afo_native_dispatch(cpu, 0x1002B10Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_100182B0; }
L_100182D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100184B0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10018F00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000200u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018F58; }
  { cpu->r[7] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[7] = cpu->r[7] + 0x00000850u; }
  { cpu->r[7] = cpu->r[7] + 0x0000000Cu; }
  { cpu->r[8] = 0x002D895Cu; }
L_10018F30:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10018F40u; afo_native_dispatch(cpu, 0x1006D7D8u); }
  { cpu->r[3] = cpu->r[13] + 0x00000100u; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[8])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10018F30; }
L_10018F58:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018FB8; }
  { cpu->r[4] = 0x0000480Cu; }
L_10018F70:
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[13] + 0x00000100u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x00000200u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x10018F9Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018F9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10018F70; }
L_10018FB8:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = 0x002D895Cu; }
  { cpu->r[10] = 0x0000240Cu; }
L_10018FC4:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[7] = (cpu->r[3] << 6u); }
L_10018FD0:
  { cpu->r[2] = cpu->r[7] + (cpu->r[0] << 2u); }
  { cpu->r[3] = cpu->r[6] + 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001904C; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[8])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001904C; }
  { cpu->r[4] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[4] = cpu->r[4] + 0x00000850u; }
  { cpu->r[4] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[14] = cpu->r[3] + (cpu->r[0] << 2u); }
L_1001900C:
  { cpu->r[1] = (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001903C; }
  { cpu->r[3] = cpu->r[6] + cpu->r[10]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[14]), cpu->r[2]); }
  { goto L_1001904C; }
L_1001903C:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[8])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001900C; }
L_1001904C:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018FD0; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10018FC4; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100190A4; }
  { cpu->r[4] = cpu->r[13] + 0x00000100u; }
L_1001907C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[5] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10019090u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019090u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001907C; }
L_100190A4:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100190EC; }
  { cpu->r[4] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[4] = cpu->r[4] + 0x00000850u; }
  { cpu->r[4] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[7] = 0x002D895Cu; }
L_100190C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[5] << 2u))); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100190D4u; afo_native_dispatch(cpu, 0x1006D814u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[7])); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  { goto L_100190E8; }
L_100190E8:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100190C8; }
L_100190EC:
  { cpu->r[13] = cpu->r[13] + 0x00000200u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001AF24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E98E8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001AF54u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001AF54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001AF70u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001AF70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001AF88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001AF80u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001AF88; }
L_1001AF88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001B3F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1001B400u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1001B410u; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1001B418u; afo_native_dispatch(cpu, 0x1005D7D0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x1001B42Cu; afo_native_dispatch(cpu, 0x10019EA4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001B434u; afo_native_dispatch(cpu, 0x10061990u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001B44C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1001B448u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[0]); }
L_1001B44C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[14] = 0x1001B454u; afo_native_dispatch(cpu, 0x10010498u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[14] = 0x1001B45Cu; afo_native_dispatch(cpu, 0x10018354u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[14] = 0x1001B464u; afo_native_dispatch(cpu, 0x1001AF90u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x1001B46Cu; afo_native_dispatch(cpu, 0x1002ADD0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x1001B474u; afo_native_dispatch(cpu, 0x1002B2D0u); }
  { cpu->r[14] = 0x1001B478u; afo_native_dispatch(cpu, 0x10001C64u); }
  { cpu->r[14] = 0x1001B47Cu; afo_native_dispatch(cpu, 0x10022040u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1001B490u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001B490u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001B4B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001B4B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x1001B4C4u; afo_native_dispatch(cpu, 0x10019EB0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x1001B4E0u; afo_native_dispatch(cpu, 0x10019E90u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1001B4F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001B4F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1001B4F8u; afo_native_dispatch(cpu, 0x1005DBC4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001C1CC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001C1D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x1001C1E4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1001C1F8u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x1001C1FCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[14] = 0x1001C234u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001C2FC; }
  { cpu->r[10] = cpu->r[4]; }
L_1001C248:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001C294; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001C294; }
  { cpu->r[14] = 0x1001C26Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = 0x00000002u; }
  { goto L_1001C2BC; }
L_1001C294:
  { cpu->r[14] = 0x1001C298u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[10]; }
L_1001C2BC:
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x1001C2C4u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1001C2C8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x1001C2E0u; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[5] = cpu->r[5] + 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001C248; }
L_1001C2FC:
  { cpu->r[14] = 0x1001C300u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[14] = 0x1001C310u; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001D718(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[14] = 0x1001D72Cu; afo_native_dispatch(cpu, 0x1001EDE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001D754; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001D74Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001D74Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
L_1001D754:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001DAA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x1001DABCu; afo_native_dispatch(cpu, 0x1001EEF0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001DCC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC158u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC13Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DD00; }
  { cpu->r[14] = 0x1001DCF4u; afo_native_dispatch(cpu, 0x1001EE08u); }
  { goto L_1001DD08; }
L_1001DD00:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001DD08u; afo_native_dispatch(cpu, 0x1001EDE4u); }
L_1001DD08:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1001DD10u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { goto L_1001DD38; }
L_1001DD14:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001DD20u; afo_native_dispatch(cpu, 0x100E0C00u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DD38u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001DD38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001DD38:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[14] = 0x1001DD40u; afo_native_dispatch(cpu, 0x100E303Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001DD14; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DD58u; afo_native_dispatch(cpu, 0x100D8030u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1001DD60u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DD7Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001DD7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DD88u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DDA4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001DDA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DDF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DDF4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[14] = 0x1001DDC4u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1001DDD8u; afo_native_dispatch(cpu, 0x1002CCA8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001DDF4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001DDF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001DDF4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001DDFCu; afo_native_dispatch(cpu, 0x1001DEC8u); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x78u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1001DE10u; afo_native_dispatch(cpu, 0x1006CE08u); }
  { cpu->r[3] = 0x100ECA64u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DE34; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001DE28u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001DE34; }
L_1001DE34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EE08(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EE6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001EEB8; }
  { cpu->r[14] = 0x1001EE80u; afo_native_dispatch(cpu, 0x1006E950u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1001EE94u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EE94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = 0x0000000Fu; }
  { cpu->r[14] = 0x1001EE9Cu; afo_native_dispatch(cpu, 0x1006DC68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[14] = 0x1001EEA4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x58u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001EEB0u; afo_native_dispatch(cpu, 0x100E0730u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[14] = 0x1001EEB8u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1001EEB8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F0B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x1001F0D8u; afo_native_dispatch(cpu, 0x100D4ADCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F0E8u; afo_native_dispatch(cpu, 0x1001F1CCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA2A0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[14] = 0x1001F34Cu; afo_native_dispatch(cpu, 0x1001F434u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001F35Cu; afo_native_dispatch(cpu, 0x100D753Cu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001F374; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F36Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1001F374; }
L_1001F374:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F7C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1001F7D4u; afo_native_dispatch(cpu, 0x100DA014u); }
  { cpu->r[0] = cpu->r[4] + 0x00000024u; }
  { cpu->r[14] = 0x1001F7DCu; afo_native_dispatch(cpu, 0x100DD794u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { goto L_1001F7F4; }
L_1001F7E4:
  { cpu->r[0] = cpu->r[4] + 0x00000024u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1001F7F4u; afo_native_dispatch(cpu, 0x100E2234u); }
L_1001F7F4:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1001F7FCu; afo_native_dispatch(cpu, 0x100DEF94u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001F7E4; }
  { cpu->r[0] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[14] = 0x1001F80Cu; afo_native_dispatch(cpu, 0x100DD794u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { goto L_1001F824; }
L_1001F814:
  { cpu->r[0] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1001F824u; afo_native_dispatch(cpu, 0x100E2234u); }
L_1001F824:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1001F82Cu; afo_native_dispatch(cpu, 0x100DEF94u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001F814; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10020200(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = 0x100E43ECu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020234; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { goto L_10020280; }
L_10020234:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10020260; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1002026C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1002026C; }
L_10020260:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1002026C:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10020280:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[1] + 0x00010000u; }
  { cpu->r[14] = 0x10020290u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = 0x100E43F4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100202B8; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { goto L_10020304; }
L_100202B8:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100202E4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100202F0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100202F0; }
L_100202E4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100202F0:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10020304:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x334u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[1] + 0x00010000u; }
  { cpu->r[14] = 0x10020314u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020718; }
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100203B8; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x22Cu), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100203AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100203AC; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100203A4; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10020394; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020384; }
L_10020378:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100203A4; }
L_10020384:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100203A4; }
L_10020394:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020378; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_100203A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x22Cu), cpu->r[3]); }
L_100203AC:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x10u), (uint8_t)cpu->r[3]); }
L_100203B8:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x11u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020450; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x2Du)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020440; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10020444; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002043C; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1002042C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002041C; }
L_10020410:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002043C; }
L_1002041C:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002043C; }
L_1002042C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020410; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1002043C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
L_10020440:
  { rc_str32(cpu, (cpu->r[5] + 0x22Cu), cpu->r[3]); }
L_10020444:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x11u), (uint8_t)cpu->r[3]); }
L_10020450:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100204E8; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100204D8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x230u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100204DC; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100204D4; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100204C4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100204B4; }
L_100204A8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100204D4; }
L_100204B4:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100204D4; }
L_100204C4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100204A8; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_100204D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
L_100204D8:
  { rc_str32(cpu, (cpu->r[5] + 0x230u), cpu->r[3]); }
L_100204DC:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x34u), (uint8_t)cpu->r[3]); }
L_100204E8:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x36u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020580; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x52u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x230u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020574; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x230u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10020574; }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002056C; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1002055C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002054C; }
L_10020540:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002056C; }
L_1002054C:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002056C; }
L_1002055C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020540; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1002056C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x230u), cpu->r[3]); }
L_10020574:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x36u), (uint8_t)cpu->r[3]); }
L_10020580:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020618; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x2Au)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u - cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020608; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x234u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1002060C; }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020604; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100205F4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100205E4; }
L_100205D8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020604; }
L_100205E4:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020604; }
L_100205F4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100205D8; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_10020604:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_10020608:
  { rc_str32(cpu, (cpu->r[5] + 0x234u), cpu->r[3]); }
L_1002060C:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0xEu), (uint8_t)cpu->r[3]); }
L_10020618:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100206B0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x2Bu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x234u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100206A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x234u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100206A4; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002069C; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1002068C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002067C; }
L_10020670:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002069C; }
L_1002067C:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_1002069C; }
L_1002068C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020670; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_1002069C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x234u), cpu->r[3]); }
L_100206A4:
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0xFu), (uint8_t)cpu->r[3]); }
L_100206B0:
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x35u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100206DC; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x51u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x2D4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x35u), (uint8_t)cpu->r[3]); }
L_100206DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020748; }
  { cpu->r[3] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x37u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020748; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x53u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10020708u; afo_native_dispatch(cpu, 0x1000F214u); }
  { cpu->r[2] = cpu->r[4] + 0x0000011Cu; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + 0x37u), (uint8_t)cpu->r[3]); }
  { goto L_10020748; }
L_10020718:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020748; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020748; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4] + 0x0000021Cu; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10020740u; afo_native_dispatch(cpu, 0x1002080Cu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2ACu), cpu->r[3]); }
L_10020748:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025BF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[0] + 0x00000014u; }
L_10025BFC:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025C28; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10025C20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025C20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_10025C28:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10025BFC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025F00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECF54u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025F3C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10025F34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025F34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_10025F3C:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025F54; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10025F4Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10025F54; }
L_10025F54:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100262C8(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100262DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100262E4; }
L_100262DC:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100262E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100262E4:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100262FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100262FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100262FC:
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026568(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[14] = 0x1002657Cu; afo_native_dispatch(cpu, 0x10026634u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100265C8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10026594u; afo_native_dispatch(cpu, 0x10026304u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100265C8; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x100265ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100265B8u; afo_native_dispatch(cpu, 0x1005F5CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100265C4u; afo_native_dispatch(cpu, 0x1005EEF0u); }
  { goto L_100265CC; }
L_100265C8:
  { cpu->r[0] = ~(0x00000000u); }
L_100265CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026C84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10026C94u; afo_native_dispatch(cpu, 0x1002DD5Cu); }
  { cpu->r[3] = 0x100E93ACu; }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[3]); }
  { cpu->r[3] = 0x100E92E0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[14] = 0x10026CA8u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10026CB0u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x130u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x13Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[4] + 0x00000150u; }
  { cpu->r[0] = cpu->r[4] + 0x00000170u; }
  { cpu->r[1] = cpu->r[3]; }
L_10026CD0:
  { cpu->r[3] = (cpu->r[2] << 2u); }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[3]), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[3]), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10026CD0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x148u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00001771u; }
  { cpu->r[14] = 0x10026D14u; afo_native_dispatch(cpu, 0x1002DB88u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10026D20u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10026D34; }
L_10026D34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027C80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = 0x100E5B64u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CA0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5B78u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CB0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5B88u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CC0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = 0x100E5B98u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CD0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x100E5BB0u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CE0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10027CECu; afo_native_dispatch(cpu, 0x1005D7ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10027D14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10027D14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_10027D30; }
L_10027D30:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100282F8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100282F8u: goto L_100282F8;
    case 0x100282FCu: goto L_100282FC;
    default: afo_native_bad_jump(cpu, 0x100282F8u, _entry); return;
  }
L_100282F8:
  { afo_native_dispatch(cpu, 0x1000FC28u); return; }
L_100282FC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x204u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10028320; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x208u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10028320; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10028330; }
L_10028320:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x0000001Eu; }
L_10028328:
  { cpu->r[3] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x100044E4u); return; }
L_10028330:
  { cpu->r[1] = 0x0000001Eu; }
  { cpu->r[2] = 0x0000003Cu; }
  { goto L_10028328; }
}
void fn_100282F8(ArmCpu *cpu) { fn_100282F8_impl(cpu, 0x100282F8u); }
void fn_100282FC(ArmCpu *cpu) { fn_100282F8_impl(cpu, 0x100282FCu); }

void fn_10029298(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9A14u; }
  { rc_str32(cpu, (cpu->r[0] + 0x444u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100292A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10029364(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10029368(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000070u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x250u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029448; }
  { cpu->r[2] = cpu->r[7] + 0x00000240u; }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x1B0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x240u)); }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[14] = 0x100293A0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100293A4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24Cu)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x000000C8u; }
  { cpu->r[14] = 0x100293B8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[13] + 0x00000028u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x1B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x244u)); }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[14] = 0x100293D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100293DCu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24Cu)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x000000C8u; }
  { cpu->r[14] = 0x100293F0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[7] + 0x248u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x1FCu)); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[14] = 0x10029410u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10029414u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24Cu)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x000000C8u; }
  { cpu->r[14] = 0x10029428u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[5]); }
  { goto L_10029468; }
L_10029448:
  { cpu->r[2] = cpu->r[7] + 0x000001B0u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1FCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
L_10029468:
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00010000u; }
  { cpu->r[14] = 0x10029478u; afo_native_dispatch(cpu, 0x1003128Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x204u)); }
  { cpu->r[1] = 0x000011EBu; }
  { cpu->r[14] = 0x10029484u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = 0x00000000u - cpu->r[0]; }
  { cpu->r[3] = 0x100E43DCu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10029498u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1002949Cu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100294A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[14] = 0x100294ACu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x100294B4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20Cu)); }
  { cpu->r[1] = 0x00000CCCu; }
  { cpu->r[14] = 0x100294C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = 0x00000000u - cpu->r[0]; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x100294D8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x100294DCu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100294E8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[14] = 0x100294ECu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x100294F4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x100294FCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10029500u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[2] = 0x100E4394u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x324u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000190u, 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100295B0; }
  { cpu->r[14] = 0x10029520u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x43C80000u; }
  { cpu->r[14] = 0x1002952Cu; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10029534u; afo_native_dispatch(cpu, 0x100D4B1Cu); }
  { cpu->r[2] = 0x1002953Cu + 0x00000040u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10029540u; afo_native_dispatch(cpu, 0x100D4B2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002958C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x3DCCCCCDu; }
  { cpu->r[14] = 0x10029554u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = 0x40400000u; }
  { goto L_1002959C; }
L_1002958C:
  { cpu->r[0] = 0x3F800000u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10029598u; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[1] = 0x3DCCCCCDu; }
L_1002959C:
  { cpu->r[14] = 0x100295A0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100295ACu; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[5] = cpu->r[0]; }
L_100295B0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x204u)); }
  { cpu->r[1] = 0x00030000u; }
  { cpu->r[14] = 0x100295BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43DCu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x100295D0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x100295D4u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100295E0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x23Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20Cu)); }
  { cpu->r[1] = 0x00020000u; }
  { cpu->r[14] = 0x100295F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100E43F0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1002960Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10029610u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002961Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x238u), cpu->r[0]); }
  { cpu->r[12] = cpu->r[7] + 0x00000254u; }
  { cpu->r[2] = 0x00000003u; }
L_1002962C:
  { cpu->r[3] = 0x00000003u; }
L_10029630:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10029630; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002962C; }
  { cpu->r[14] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[12] = cpu->r[5]; }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100296A0; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { goto L_100296EC; }
L_100296A0:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100296CC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100296D8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100296D8; }
L_100296CC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100296D8:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_100296EC:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100296F4u; afo_native_dispatch(cpu, 0x10066360u); }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[12] = cpu->r[6]; }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002975C; }
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1002973C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10029748; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10029748; }
L_1002973C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10029748:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1002975C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x10029764u; afo_native_dispatch(cpu, 0x10066630u); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x350u)); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100297C8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100297A8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100297B4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100297B4; }
L_100297A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100297B4:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_100297C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2F4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x100297ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100297ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2F8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029998; }
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[7] + 0x00000294u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x200u)); }
  { cpu->r[14] = 0x1002982Cu; afo_native_dispatch(cpu, 0x100664C8u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029894; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10029874; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10029880; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10029880; }
L_10029874:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10029880:
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_10029894:
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100298A0u; afo_native_dispatch(cpu, 0x10066360u); }
  { cpu->r[12] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029908; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100298E8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100298F4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_100298F4; }
L_100298E8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_100298F4:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10029908:
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10029914u; afo_native_dispatch(cpu, 0x10066630u); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x350u)); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029978; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10029958; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10029964; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10029964; }
L_10029958:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10029964:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10029978:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2F8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x10029998u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10029998u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10029998:
  { cpu->r[13] = cpu->r[13] + 0x00000070u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002F934(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[4] + 0xDCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002F950u; afo_native_dispatch(cpu, 0x1003C3ACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1002F95Cu; afo_native_dispatch(cpu, 0x1002EE58u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FA48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FAE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000BCu; }
  { cpu->r[14] = 0x1002FAF4u; afo_native_dispatch(cpu, 0x10030370u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FB10u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FB10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002FB1Cu; afo_native_dispatch(cpu, 0x1002F310u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FDD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000C8u; }
  { cpu->r[14] = 0x1002FDECu; afo_native_dispatch(cpu, 0x10030370u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FE08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FE08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002FE14u; afo_native_dispatch(cpu, 0x1002F310u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100301F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000D0u; }
  { cpu->r[14] = 0x10030204u; afo_native_dispatch(cpu, 0x10030370u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10030218u; afo_native_dispatch(cpu, 0x10030240u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1003022Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003022Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10030238u; afo_native_dispatch(cpu, 0x1002F310u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030870(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x1003087Cu; afo_native_dispatch(cpu, 0x10032030u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030900; }
  { cpu->r[5] = 0x00000001u; }
  { cpu->r[4] = cpu->r[6] + 0x00000020u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1003089Cu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x100308ACu; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100308BCu; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100308CCu; afo_native_dispatch(cpu, 0x100DC024u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000010u; }
  { cpu->r[14] = 0x100308DCu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x100308ECu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x100308FCu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { cpu->r[0] = cpu->r[5]; }
L_10030900:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030DB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10030DCCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030DCCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10030FA0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10030FA0u: goto L_10030FA0;
    case 0x10030FA4u: goto L_10030FA4;
    case 0x10030FB4u: goto L_10030FB4;
    case 0x10030FDCu: goto L_10030FDC;
    default: afo_native_bad_jump(cpu, 0x10030FA0u, _entry); return;
  }
L_10030FA0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10030FA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10030FA4:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000100u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
L_10030FB4:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030FCC; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000100u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_10030FCC:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000100u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
L_10030FDC:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000080u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}
void fn_10030FA0(ArmCpu *cpu) { fn_10030FA0_impl(cpu, 0x10030FA0u); }
void fn_10030FA4(ArmCpu *cpu) { fn_10030FA0_impl(cpu, 0x10030FA4u); }
void fn_10030FB4(ArmCpu *cpu) { fn_10030FA0_impl(cpu, 0x10030FB4u); }
void fn_10030FDC(ArmCpu *cpu) { fn_10030FA0_impl(cpu, 0x10030FDCu); }

void fn_1003161C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4] + 0x00000030u; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x10031634u; afo_native_dispatch(cpu, 0x100659B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10031664u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031664u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100318C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x138u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_10031930; }
  { cpu->r[6] = cpu->r[0] + 0x00000003u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[0] = (cpu->r[6] << 2u); }
  { cpu->r[14] = 0x100318F8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x130u), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { goto L_10031914; }
L_10031904:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[1] << 2u))); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
L_10031914:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x138u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10031904; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003192Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[6]); }
L_10031930:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x134u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100323BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9C54u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xB4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100323DCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100323E8u; afo_native_dispatch(cpu, 0x10030F38u); }
  { goto L_100323F0; }
L_100323F0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032714(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032CC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10032CD0u; afo_native_dispatch(cpu, 0x10032134u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10032CDCu; afo_native_dispatch(cpu, 0x1002CD1Cu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10032CECu; afo_native_dispatch(cpu, 0x1002DB08u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x10032D08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { cpu->r[14] = 0x10032D1Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10032D24u; afo_native_dispatch(cpu, 0x1002EE48u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10032D30u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x10032D48u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x50u)); }
  { cpu->r[14] = 0x10032D5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x10032D74u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[14] = 0x10032D88u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032D88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x74u)); }
  { cpu->r[14] = 0x10032DA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032DA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x78u)); }
  { cpu->r[14] = 0x10032DB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032DB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10032DC0u; afo_native_dispatch(cpu, 0x1003273Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10032DC8u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x10032DD8u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033E0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = cpu->r[4] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[4] + 0x00000034u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[12] = cpu->r[4] + 0x00000040u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10033E54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10033E54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033FA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10033FC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10033FC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034424(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC01Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100345A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100345B4u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x100345CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100345CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034768(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECC68u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034DA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x0000000Eu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x10034DD0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034DD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x10034DE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034DE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100350F4(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100351EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10035200u; afo_native_dispatch(cpu, 0x1002CC48u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035214u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035214u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x1003521Cu; afo_native_dispatch(cpu, 0x1002CC1Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035230u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035230u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10035238u; afo_native_dispatch(cpu, 0x1002CB98u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003524Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003524Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10035254u; afo_native_dispatch(cpu, 0x1002CBC4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035268u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10035268u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10035270u; afo_native_dispatch(cpu, 0x1002C960u); }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003527Cu; afo_native_dispatch(cpu, 0x100D9B3Cu); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x1003528Cu; afo_native_dispatch(cpu, 0x100DBEACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10035298u; afo_native_dispatch(cpu, 0x100D8494u); }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[5] = cpu->r[13]; }
  { goto L_100352E4; }
L_100352A4:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100352ACu; afo_native_dispatch(cpu, 0x100DED18u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100352C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100352C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100352DCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100352DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100352E4u; afo_native_dispatch(cpu, 0x100D88F0u); }
L_100352E4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x100352F0u; afo_native_dispatch(cpu, 0x100DC96Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100352FCu; afo_native_dispatch(cpu, 0x100D86A8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100352A4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035314u; afo_native_dispatch(cpu, 0x100D6FF8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035324u; afo_native_dispatch(cpu, 0x100D71C8u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[6] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10035338u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035340u; afo_native_dispatch(cpu, 0x100D90CCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1003534Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035354u; afo_native_dispatch(cpu, 0x100D917Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10035364u; afo_native_dispatch(cpu, 0x1002CB78u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x10035370u; afo_native_dispatch(cpu, 0x1002CB50u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x1003537Cu; afo_native_dispatch(cpu, 0x1002CB28u); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036728(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003673Cu; afo_native_dispatch(cpu, 0x100367DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10036748u; afo_native_dispatch(cpu, 0x100367ECu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036D94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x10036DBCu; afo_native_dispatch(cpu, 0x1003778Cu); }
  { cpu->r[3] = 0x100E9D24u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9D3Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9CE8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x60u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10036DFC; }
L_10036DFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100372C4(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100372F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100372F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003732C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x10037324u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037324u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037358; }
L_1003732C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x84u)); }
  { cpu->r[14] = 0x10037358u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037358u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037358:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037960(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10037978u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037978u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037A5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037AB0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10037A80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037A80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x10037AA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037AA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { goto L_10037AC0; }
L_10037AB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
L_10037AC0:
  { cpu->r[4] = 0x00000000u; }
  { goto L_10037AE8; }
L_10037AC8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10037AD4u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10037AE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037AE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10037AE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10037AF0u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037AC8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100388E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100388F0u; afo_native_dispatch(cpu, 0x1003A86Cu); }
  { cpu->r[3] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038938; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10038918u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[1] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { goto L_10038960; }
L_10038938:
  { cpu->r[2] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038960; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[5]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
L_10038960:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003991C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10039934(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000004Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10039A20; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10039960u; afo_native_dispatch(cpu, 0x10044594u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003998C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x1003998Cu; afo_native_dispatch(cpu, 0x10066A68u); }
L_1003998C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100399A0u; afo_native_dispatch(cpu, 0x1004910Cu); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039A20; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[4] = cpu->r[4] + 0x00000018u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100399C4u; afo_native_dispatch(cpu, 0x100D851Cu); }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[4] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[4] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[4] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[14] = cpu->r[12] + 0x00000058u; }
  { cpu->r[12] = cpu->r[12] + 0x00000018u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[14] = 0x10039A20u; afo_native_dispatch(cpu, 0x10066E90u); }
L_10039A20:
  { cpu->r[13] = cpu->r[13] + 0x0000004Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B004(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x00000068u; }
  { cpu->r[14] = 0x1003B01Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B030; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B02Cu; afo_native_dispatch(cpu, 0x1003B0CCu); }
  { cpu->r[5] = cpu->r[0]; }
L_1003B030:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x0000000Bu; }
  { cpu->r[14] = 0x1003B044u; afo_native_dispatch(cpu, 0x10030870u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B070; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003B068u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B068u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1003B0B8; }
L_1003B070:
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
  { cpu->r[14] = 0x1003B09Cu; afo_native_dispatch(cpu, 0x1003B190u); }
  { rc_str32(cpu, (cpu->r[5] + 0x58u), cpu->r[4]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B0B4u; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[5]; }
L_1003B0B8:
  { goto L_1003B0C0; }
L_1003B0C0:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B600(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B620(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B634u; afo_native_dispatch(cpu, 0x100DD6A4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { goto L_1003B64C; }
L_1003B63C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1003B64Cu; afo_native_dispatch(cpu, 0x100E2024u); }
L_1003B64C:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1003B654u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B63C; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003BB00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x000000C0u; }
  { cpu->r[14] = 0x1003BB14u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BB28; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003BB24u; afo_native_dispatch(cpu, 0x1003BB98u); }
  { cpu->r[4] = cpu->r[0]; }
L_1003BB28:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BB68; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xA0u)); }
  { cpu->r[14] = 0x1003BB50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003BB50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003BB68; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003BB64u; afo_native_dispatch(cpu, 0x1002C294u); }
  { goto L_1003BB8C; }
L_1003BB68:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003BB84u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003BB84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1003BB90; }
L_1003BB8C:
  { cpu->r[0] = cpu->r[4]; }
L_1003BB90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C520(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003C528_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003C528u: goto L_1003C528;
    case 0x1003C538u: goto L_1003C538;
    default: afo_native_bad_jump(cpu, 0x1003C528u, _entry); return;
  }
L_1003C528:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C538u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003C538:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000001u); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003C528(ArmCpu *cpu) { fn_1003C528_impl(cpu, 0x1003C528u); }
void fn_1003C538(ArmCpu *cpu) { fn_1003C528_impl(cpu, 0x1003C538u); }

void fn_1003C574(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[5] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x1003C59Cu; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003C5A8u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003C5B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C5B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003C5DC; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1003C5D0u; afo_native_dispatch(cpu, 0x1003328Cu); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003CB2C; }
L_1003C5DC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003CB28; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[10] << 2u))); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C5F4u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x1003C610u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C610u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C618u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C648; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003C630u; afo_native_dispatch(cpu, 0x100334A0u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003C63Cu; afo_native_dispatch(cpu, 0x1002DA58u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003C648u; afo_native_dispatch(cpu, 0x100334B0u); }
L_1003C648:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003C658u; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C664u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C6C0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C6A0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C6AC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C6AC; }
L_1003C6A0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C6AC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C6C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C6D4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C730; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C710; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C71C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C71C; }
L_1003C710:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C71C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C730:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C744u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C7A0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C780; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C78C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C78C; }
L_1003C780:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C78C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C7A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C7B4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C810; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C7F0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C7FC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C7FC; }
L_1003C7F0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C7FC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C810:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C824u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C880; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C860; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C86C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C86C; }
L_1003C860:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C86C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C880:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C894u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C8F0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C8D0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C8DC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C8DC; }
L_1003C8D0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C8DC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C8F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C904u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C960; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C940; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C94C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C94C; }
L_1003C940:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C94C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C960:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x1003C978u; afo_native_dispatch(cpu, 0x10033E5Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C984u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C9E0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003C9C0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003C9CC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003C9CC; }
L_1003C9C0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003C9CC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003C9E0:
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003C9ECu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CA48; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003CA28; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003CA34; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003CA34; }
L_1003CA28:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003CA34:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003CA48:
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1003CA54u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003CAB0; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003CA90; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003CA9C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003CA9C; }
L_1003CA90:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003CA9C:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003CAB0:
  { cpu->r[14] = 0x1003CAB4u; afo_native_dispatch(cpu, 0x1005DB5Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003CABCu; afo_native_dispatch(cpu, 0x1005DB90u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1003CAE8u; afo_native_dispatch(cpu, 0x10033784u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003CAF0u; afo_native_dispatch(cpu, 0x1002CB48u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1003CB00u; afo_native_dispatch(cpu, 0x1002CB50u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x1003CB24u; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_1003CB2C; }
L_1003CB28:
  { cpu->r[0] = 0x00000000u; }
L_1003CB2C:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100437AC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC780u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100437BC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100437CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100437D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100437ECu; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10043800u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043800u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043A54; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10043824u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043824u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x10043838u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043838u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = cpu->r[9] + (cpu->r[0] << 22u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x1004385Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004385Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043A60; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1004386Cu; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10043878u; afo_native_dispatch(cpu, 0x10063A50u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[7] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10043888u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { uint32_t _r = cpu->r[4] & 0x00000001u; cpu->r[9] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000005u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _r = cpu->r[4] & 0x00000002u; cpu->r[9] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[0] | 0x00000008u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3]; }
  { uint32_t _r = cpu->r[4] & 0x00000004u; cpu->r[4] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[0] | 0x00000020u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[0] | 0x00000008u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[7] + 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = (cpu->r[3] << 16u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100438DCu; afo_native_dispatch(cpu, 0x1006F098u); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043904; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = 0x000003E9u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100438F8u; afo_native_dispatch(cpu, 0x100361CCu); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10043A64; }
L_10043904:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10043910u; afo_native_dispatch(cpu, 0x1006F13Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10043A08; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
L_10043928:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043938u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043948u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043958u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043994; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043974u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043984u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10043994u; afo_native_dispatch(cpu, 0x1003661Cu); }
L_10043994:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100439B4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x100439B0u; afo_native_dispatch(cpu, 0x100366B4u); }
  { goto L_100439CC; }
L_100439B4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
L_100439CC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100439F8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x100439E8u; afo_native_dispatch(cpu, 0x1003661Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x100439F8u; afo_native_dispatch(cpu, 0x1003661Cu); }
L_100439F8:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10043928; }
L_10043A08:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10043A10u; afo_native_dispatch(cpu, 0x1006F150u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x10043A1Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043A34; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x100EC65Cu; }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
L_10043A34:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  { cpu->r[14] = 0x10043A4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043A4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10043A60; }
L_10043A54:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043A64; }
L_10043A60:
  { cpu->r[0] = 0x00000001u; }
L_10043A64:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10045154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[5] = 0x00008000u; }
  { cpu->r[6] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[8] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100451ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100451BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100451CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1004525C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004525C; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004525C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004525C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_1004525C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100454DC; }
  { cpu->r[12] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[10] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100454D0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100454D0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100454D0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045324u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[7] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10045368; }
  { cpu->r[5] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045358u; afo_native_dispatch(cpu, 0x1006A364u); }
  { goto L_10045388; }
L_10045368:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004538C; }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045388u; afo_native_dispatch(cpu, 0x1006A364u); }
L_10045388:
  { cpu->r[7] = cpu->r[0]; }
L_1004538C:
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[4] = cpu->r[12]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100453CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100453DC; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
L_100453CC:
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100453D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
L_100453DC:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[5] | _o2; cpu->r[5] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10045404; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[8], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[5] | _o2; cpu->r[5] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10045404; }
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
L_10045404:
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004544C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10045458; }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
L_1004544C:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045454u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[2] = cpu->r[0]; }
L_10045458:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10045470; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100454D8; }
L_10045470:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[8], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[12] | _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10045488; }
  { cpu->r[3] = cpu->r[7] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
L_10045488:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100454A0; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100454D8; }
L_100454A0:
  { cpu->r[3] = cpu->r[4] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100454D0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100454C0; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100454D8; }
L_100454C0:
  { cpu->r[3] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100454D8; }
L_100454D0:
  { cpu->r[0] = 0x00000000u; }
  { goto L_100454DC; }
L_100454D8:
  { cpu->r[0] = 0x00000001u; }
L_100454DC:
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D3C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D3D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D3E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004D3F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D470; }
  { cpu->r[14] = 0x1004D408u; afo_native_dispatch(cpu, 0x10069778u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004D454; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x1004D41Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004D42Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004D43Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004D44Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { goto L_1004D470; }
L_1004D454:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
L_1004D470:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DAC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[14] = 0x1004DADCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DBA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[14] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[14] + 0x00000034u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x24u)); }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DBE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DBE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DDC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004DDD4u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x00000028u; }
  { cpu->r[14] = 0x1004DDE0u; afo_native_dispatch(cpu, 0x10039330u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E00C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC9C4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E02Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E038u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E044u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x100E9BB4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004E058u; afo_native_dispatch(cpu, 0x10030F38u); }
  { goto L_1004E064; }
L_1004E064:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E534(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6C0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E558u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E5C0; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E58C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1004E584u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004E584u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6C0; }
L_1004E58C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E5B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x2Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1004E5A8u; afo_native_dispatch(cpu, 0x10039A2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6C0; }
L_1004E5B0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E5BCu; afo_native_dispatch(cpu, 0x1004E6C8u); }
  { goto L_1004E6C0; }
L_1004E5C0:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E5EC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1004E5D4u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[14] = 0x1004E5D8u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E5E4u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E620; }
L_1004E5EC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E5F4u; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E620; }
L_1004E5FC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E604u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1004E610u; afo_native_dispatch(cpu, 0x1004E534u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E618u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E5FC; }
L_1004E620:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1004E628u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6C0; }
L_1004E630:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E69C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1004E654u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004E654u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6B0; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E69C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1004E67Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004E67Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E69C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1004E694u; afo_native_dispatch(cpu, 0x10039A2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E6B0; }
L_1004E69C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E6A4u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1004E6B0u; afo_native_dispatch(cpu, 0x1004E534u); }
L_1004E6B0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E6B8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E630; }
L_1004E6C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050F0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10050F30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050F30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050FCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051058; }
  { cpu->r[14] = 0x10050FE8u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[5] = cpu->r[0] + 0x00000070u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4] + 0x00000028u; }
  { cpu->r[2] = cpu->r[4] + 0x00000034u; }
  { cpu->r[14] = 0x10050FFCu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051058; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000003u; }
L_10051010:
  { cpu->r[3] = 0x00000003u; }
L_10051014:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051014; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051010; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10051038u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[4] + 0x00000040u; }
  { cpu->r[2] = cpu->r[4] + 0x00000080u; }
  { cpu->r[14] = 0x10051058u; afo_native_dispatch(cpu, 0x10066A68u); }
L_10051058:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10051070u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051070u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051AAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10051AB8u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10051AC4u; afo_native_dispatch(cpu, 0x10051AE8u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051B34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x10051B40u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051B54; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10051B50u; afo_native_dispatch(cpu, 0x10051B98u); }
  { cpu->r[4] = cpu->r[0]; }
L_10051B54:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051B8C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10051B64u; afo_native_dispatch(cpu, 0x10051D78u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051B8C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10051B84u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051B84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10051B90; }
L_10051B8C:
  { cpu->r[0] = cpu->r[4]; }
L_10051B90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051F5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[7] = (cpu->r[1] >> 16u); }
  { cpu->r[14] = 0x10051F70u; afo_native_dispatch(cpu, 0x1006DB98u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10051F84u; afo_native_dispatch(cpu, 0x10070290u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005205C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10051FA4u; afo_native_dispatch(cpu, 0x10051E44u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005205C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x41u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[14] = 0x10051FC0u; afo_native_dispatch(cpu, 0x1006DC68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x10051FD0u; afo_native_dispatch(cpu, 0x1006F984u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005205C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10051FECu; afo_native_dispatch(cpu, 0x1006FE18u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10052000u; afo_native_dispatch(cpu, 0x1006FE28u); }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1005200Cu; afo_native_dispatch(cpu, 0x1005DEE4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005201Cu; afo_native_dispatch(cpu, 0x1006F9FCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10052028u; afo_native_dispatch(cpu, 0x1005DDD0u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000002u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005205C; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052054u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052054u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100520A8; }
L_1005205C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052078u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052078u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10052094u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052094u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[6]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
L_100520A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10052C9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052CB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10052CC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052CC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10052D38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052D64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052D64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = 0x46464952u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052F40; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052D94u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052D94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052DB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052DB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = 0x45564157u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052F40; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052DE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052DE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = 0x20746D66u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052F40; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052E14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052E14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[5]; }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[4] = _wb; cpu->r[0] = _v; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052E38u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052E38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[6] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10052F40; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[5] + 0x00000006u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052E70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052E70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[5] + 0x00000008u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052E90u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052E90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052EB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052EB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052ED0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052ED0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10052EF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052EF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x10052F10u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052F10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x10052F2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052F2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_10052F44; }
L_10052F40:
  { cpu->r[0] = 0x00000000u; }
L_10052F44:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005A0E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = 0x000003BCu; }
  { cpu->r[14] = 0x1005A0FCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A118; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1005A114u; afo_native_dispatch(cpu, 0x10059C88u); }
  { cpu->r[4] = cpu->r[0]; }
L_1005A118:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A1B0; }
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = 0x00010000u; }
  { cpu->r[14] = 0x1005A144u; afo_native_dispatch(cpu, 0x10071580u); }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1005A14Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A154u; afo_native_dispatch(cpu, 0x100D93DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x3B8u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A178; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005A170u; afo_native_dispatch(cpu, 0x10053908u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A19C; }
L_1005A178:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A194u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A194u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005A1B4; }
L_1005A19C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1005A1A8u; afo_native_dispatch(cpu, 0x1005610Cu); }
  { cpu->r[3] = 0x00000800u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3B4u), cpu->r[3]); }
L_1005A1B0:
  { cpu->r[0] = cpu->r[4]; }
L_1005A1B4:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AA90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[9] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AB48; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[4] = cpu->r[8]; }
  { cpu->r[7] = cpu->r[8]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AB38; }
L_1005AAC0:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AB1C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AB2C; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000021u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1005AB2C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005AB2C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AB1C; }
  { cpu->r[14] = 0x1005AB18u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
L_1005AB1C:
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
L_1005AB2C:
  { uint32_t _a = (cpu->r[6] + 0x1u); uint32_t _wb = (cpu->r[6] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[6] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AAC0; }
L_1005AB38:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[9] + 0x0u), cpu->r[7]); }
L_1005AB48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ADC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA078u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005ADF4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005ADF4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005ADF4:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005AE0C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005AE04u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1005AE0C; }
L_1005AE0C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AEFC(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = 0x14951C57u; }
  { cpu->r[2] = cpu->r[0] ^ cpu->r[2]; }
  { cpu->r[3] = 0x00000020u - cpu->r[1]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[2] = 0x51549515u; }
  { cpu->r[0] = cpu->r[3] ^ cpu->r[2]; }
  { cpu->r[0] = (cpu->r[0] << 17u); }
  { cpu->r[0] = (cpu->r[0] >> 17u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005B0F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC068u; }
  { rc_str32(cpu, (cpu->r[5] + 0x144u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005B188; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005B170; }
L_1005B124:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x140u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005B150; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x11Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B150u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005B150u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005B150:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B160u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005B124; }
L_1005B170:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x11Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B17Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B188u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1005B188:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x110u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B194u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B1AC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005B1A4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1005B1AC; }
L_1005B1AC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005C1EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x100E8734u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005C204u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[1] = 0x03005350u; }
  { cpu->r[14] = 0x1005C210u; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x1005C21Cu; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x1005C224u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C22Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C238u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x1005C240u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C248u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C254u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x1005C25Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C264u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C270u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[7] + 0x00000010u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C27Cu; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x0000001Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C288u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x00000028u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C294u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { cpu->r[14] = 0x1005C29Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C2A4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C2B0u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { cpu->r[14] = 0x1005C2B8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C2C0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C2CCu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { cpu->r[14] = 0x1005C2D4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C2DCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C2E8u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x40u)); }
  { cpu->r[14] = 0x1005C2F0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C2F8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C304u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x44u)); }
  { cpu->r[14] = 0x1005C30Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C314u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C320u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x48u)); }
  { cpu->r[14] = 0x1005C328u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C330u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C33Cu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[7] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C348u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x00000058u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C354u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x00000064u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C360u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x1005C368u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C370u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C37Cu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x74u)); }
  { cpu->r[14] = 0x1005C388u; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = cpu->r[7] + 0x00000078u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C394u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x84u)); }
  { cpu->r[14] = 0x1005C3A0u; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x88u)); }
  { cpu->r[14] = 0x1005C3ACu; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8Cu)); }
  { cpu->r[14] = 0x1005C3B4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C3BCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C3C8u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x94u)); }
  { cpu->r[14] = 0x1005C3D0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C3D8u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C3E4u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x98u)); }
  { cpu->r[14] = 0x1005C3ECu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C3F4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C400u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x9Cu)); }
  { cpu->r[14] = 0x1005C40Cu; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xA0u)); }
  { cpu->r[14] = 0x1005C414u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C41Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C428u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xA4u)); }
  { cpu->r[14] = 0x1005C430u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C438u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C444u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[7] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C450u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xB4u)); }
  { cpu->r[14] = 0x1005C458u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C460u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C46Cu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xB8u)); }
  { cpu->r[14] = 0x1005C474u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C47Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C488u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[7] + 0x000000BCu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C494u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xC8u)); }
  { cpu->r[14] = 0x1005C49Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C4A4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C4B0u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[7] + 0x000000CCu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C4BCu; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x000000D8u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C4C8u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = cpu->r[7] + 0x000000E4u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C4D4u; afo_native_dispatch(cpu, 0x1005C084u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xF0u)); }
  { cpu->r[14] = 0x1005C4DCu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C4E4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C4F0u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xF4u)); }
  { cpu->r[14] = 0x1005C4F8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C500u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C50Cu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xF8u)); }
  { cpu->r[14] = 0x1005C514u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C51Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C528u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xFCu)); }
  { cpu->r[14] = 0x1005C530u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C538u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C544u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x100u)); }
  { cpu->r[14] = 0x1005C54Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C554u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C560u; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x104u)); }
  { cpu->r[14] = 0x1005C568u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1005C570u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1005C57Cu; afo_native_dispatch(cpu, 0x10063340u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x108u)); }
  { cpu->r[14] = 0x1005C588u; afo_native_dispatch(cpu, 0x100633A8u); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_1005C5F0; }
L_1005C59C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C5D4; }
L_1005C5B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1005C5C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005C5C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _a = (cpu->r[4] + 0x1u); uint32_t _wb = (cpu->r[4] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[4] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005C5B0; }
L_1005C5D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000007Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1005C5ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005C5ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_1005C5F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x118u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005C59C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000007Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1005C614u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005C614u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000007Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1005C62Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005C62Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1005C640u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005C640u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005EC64_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005EC64u: goto L_1005EC64;
    case 0x10089330u: goto L_10089330;
    case 0x10089334u: goto L_10089334;
    case 0x1008933Cu: goto L_1008933C;
    case 0x10089350u: goto L_10089350;
    case 0x10089358u: goto L_10089358;
    case 0x10089374u: goto L_10089374;
    case 0x10089390u: goto L_10089390;
    case 0x100893B8u: goto L_100893B8;
    case 0x100893E0u: goto L_100893E0;
    case 0x10089404u: goto L_10089404;
    case 0x10089418u: goto L_10089418;
    case 0x10089420u: goto L_10089420;
    case 0x10089428u: goto L_10089428;
    case 0x10089430u: goto L_10089430;
    case 0x10089440u: goto L_10089440;
    default: afo_native_bad_jump(cpu, 0x1005EC64u, _entry); return;
  }
L_1005EC64:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100892C0; }
L_100892C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x100892E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100892E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100892ECu + (cpu->r[4] << 2u))) & ~3u; switch (_sw) { case 0x10089330u: goto L_10089330; case 0x10089334u: goto L_10089334; case 0x1008933Cu: goto L_1008933C; case 0x10089350u: goto L_10089350; case 0x10089358u: goto L_10089358; case 0x10089374u: goto L_10089374; case 0x10089390u: goto L_10089390; case 0x100893B8u: goto L_100893B8; case 0x100893E0u: goto L_100893E0; case 0x10089404u: goto L_10089404; case 0x10089418u: goto L_10089418; case 0x10089420u: goto L_10089420; case 0x10089428u: goto L_10089428; case 0x10089430u: goto L_10089430; case 0x10089440u: goto L_10089440; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1008944C; }
L_10089330:
  { rc_str32(cpu, (cpu->r[5] + 0x4C4u), cpu->r[6]); }
L_10089334:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10089450; }
L_1008933C:
  { rc_str32(cpu, (cpu->r[5] + 0x4C8u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xA0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xA0u), cpu->r[3]); }
  { goto L_10089334; }
L_10089350:
  { rc_str32(cpu, (cpu->r[5] + 0x4CCu), cpu->r[6]); }
  { goto L_10089408; }
L_10089358:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008936C; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100893FC; }
L_1008936C:
  { rc_str32(cpu, (cpu->r[5] + 0x4E0u), cpu->r[6]); }
  { goto L_10089334; }
L_10089374:
  { rc_str32(cpu, (cpu->r[5] + 0x4D0u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4ECu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4E8u)); }
  { cpu->r[14] = 0x10089388u; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_10089408; }
L_10089390:
  { cpu->r[3] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100893FC; }
  { rc_str32(cpu, (cpu->r[5] + 0x4ECu), cpu->r[6]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4E8u)); }
  { cpu->r[14] = 0x100893B0u; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_10089408; }
L_100893B8:
  { cpu->r[3] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100893FC; }
  { rc_str32(cpu, (cpu->r[5] + 0x4E8u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4ECu)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100893D8u; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x724u), cpu->r[0]); }
  { goto L_10089408; }
L_100893E0:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100893F4; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100893FC; }
L_100893F4:
  { rc_str32(cpu, (cpu->r[5] + 0x4E4u), cpu->r[6]); }
  { goto L_10089334; }
L_100893FC:
  { cpu->r[0] = ~(0x00000001u); }
  { goto L_10089450; }
L_10089404:
  { rc_str32(cpu, (cpu->r[5] + 0x4D4u), cpu->r[6]); }
L_10089408:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x90u), cpu->r[3]); }
  { goto L_10089334; }
L_10089418:
  { rc_str32(cpu, (cpu->r[5] + 0x4D8u), cpu->r[6]); }
  { goto L_10089334; }
L_10089420:
  { rc_str32(cpu, (cpu->r[5] + 0x4DCu), cpu->r[6]); }
  { goto L_10089334; }
L_10089428:
  { rc_str32(cpu, (cpu->r[5] + 0x4F0u), cpu->r[6]); }
  { goto L_10089334; }
L_10089430:
  { cpu->r[3] = cpu->r[6] + (cpu->r[6] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4F4u), cpu->r[3]); }
  { goto L_10089334; }
L_10089440:
  { cpu->r[3] = (cpu->r[6] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x738u), cpu->r[3]); }
  { goto L_10089334; }
L_1008944C:
  { cpu->r[0] = ~(0x00000002u); }
L_10089450:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005EC64(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x1005EC64u); }
void fn_10089330(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089330u); }
void fn_10089334(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089334u); }
void fn_1008933C(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x1008933Cu); }
void fn_10089350(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089350u); }
void fn_10089358(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089358u); }
void fn_10089374(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089374u); }
void fn_10089390(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089390u); }
void fn_100893B8(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x100893B8u); }
void fn_100893E0(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x100893E0u); }
void fn_10089404(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089404u); }
void fn_10089418(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089418u); }
void fn_10089420(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089420u); }
void fn_10089428(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089428u); }
void fn_10089430(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089430u); }
void fn_10089440(ArmCpu *cpu) { fn_1005EC64_impl(cpu, 0x10089440u); }

void fn_1005EFF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = rc_ldrh(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x1005F010u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005F040; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x1005F040u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F040u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005F040:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F264(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F270u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F28Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F28Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F3BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1005F3D0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005F3F8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x68u)); }
  { cpu->r[14] = 0x1005F3F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F3F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005F3F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F5CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F5DCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F5FCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F5FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F824(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005F82Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F83Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xB8u)); }
  { cpu->r[14] = 0x1005F84Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F84Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FAF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005FB00u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FB10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x1005FB20u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FB20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FE38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[6] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[6]); }
  { cpu->r[0] = 0x66666667u; }
L_1005FE74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 2u, 8u, 0u, 1u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 31u)); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[1] = rc_sub_flags(cpu, ((uint32_t)((int32_t)cpu->r[2] >> 2u)), cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005FE74; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = (cpu->r[5] >> 31u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005FEC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
L_1005FEC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000020u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + 0x14u), (uint8_t)cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005FF98; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005FF98; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005FF54; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FF48; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000002Bu; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_1005FF48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_1005FF54:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FF94; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FF84; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000002Du; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_1005FF84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
L_1005FF94:
  { cpu->r[7] = 0x00000001u; }
L_1005FF98:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005FFA0u; afo_native_dispatch(cpu, 0x1005FC10u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000030u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[4] + 0x14u), (uint8_t)cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10060048; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = ~(cpu->r[5]); }
  { cpu->r[3] = (cpu->r[3] >> 31u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10060008; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FFFC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000002Bu; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_1005FFFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_10060008:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060048; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060038; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000002Du; }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_10060038:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
L_10060048:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100600A8; }
L_1006005C:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10060088; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_10060088:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1006005C; }
L_100600A8:
  { cpu->r[14] = cpu->r[6]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[12] = 0x66666667u; }
L_100600B4:
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100600EC; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { rc_mull(cpu, 1, 0, 0, 2u, 8u, 12u, 5u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[5] - (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000030u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[6]), (uint8_t)cpu->r[3]); }
L_100600EC:
  { rc_mull(cpu, 1, 0, 0, 3u, 8u, 12u, 5u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[5] >> 31u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 2u)) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100600B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[14] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10060124u; afo_native_dispatch(cpu, 0x1005FBA0u); }
  { goto L_1006012C; }
L_1006012C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062868(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10062878u; afo_native_dispatch(cpu, 0x10062398u); }
  { cpu->r[4] = cpu->r[4] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[0] << 2u)), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062A40(ArmCpu *cpu) {
  { cpu->r[2] = 0x00000003u; }
  { afo_native_dispatch(cpu, 0x10062B18u); return; }
}

void fn_10062B14(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1008C120u); return; }
}

void fn_10062B18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062B34; }
  { cpu->r[14] = 0x10062B30u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xF0u)); }
L_10062B34:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062BB0; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062B78; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10062B58u; afo_native_dispatch(cpu, 0x10062A50u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062BB4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062BB0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10062B74u; afo_native_dispatch(cpu, 0x1008C328u); }
  { goto L_10062BB4; }
L_10062B78:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062BB0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10062B90u; afo_native_dispatch(cpu, 0x1008C328u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062BB4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062BB0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10062BACu; afo_native_dispatch(cpu, 0x10062A50u); }
  { goto L_10062BB4; }
L_10062BB0:
  { cpu->r[0] = 0x00000000u; }
L_10062BB4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100630FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063114; }
  { cpu->r[14] = 0x10063110u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xF0u)); }
L_10063114:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063148; }
  { cpu->r[14] = 0x10063124u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10063130u; afo_native_dispatch(cpu, 0x100740C4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100631D0; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063148; }
L_10063140:
  { cpu->r[0] = 0x00000000u; }
  { goto L_100631E0; }
L_10063148:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x100E8964u; }
  { cpu->r[14] = 0x10063154u; afo_native_dispatch(cpu, 0x10062A40u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100631B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10063178u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063178u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1006318Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006318Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100631A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100631A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100631E0; }
L_100631B0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10063140; }
  { cpu->r[14] = 0x100631BCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100631C8u; afo_native_dispatch(cpu, 0x100740C4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100631E0; }
L_100631D0:
  { cpu->r[14] = 0x100631D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100631E0u; afo_native_dispatch(cpu, 0x100740A8u); }
L_100631E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063660(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100636B0; }
L_1006367C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100636A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100636A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _a = (cpu->r[4] + 0x1u); uint32_t _wb = (cpu->r[4] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[4] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006367C; }
L_100636B0:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100636D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100636D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063B40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063B5Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063B5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063C1C(ArmCpu *cpu) {
  { cpu->r[3] = (cpu->r[0] << 5u) - cpu->r[0]; }
  { cpu->r[3] = cpu->r[0] + (cpu->r[3] << 2u); }
  { cpu->r[0] = (cpu->r[3] << 3u); }
  { afo_native_dispatch(cpu, 0x100D49ACu); return; }
}

void fn_100642BC(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D495Cu); return; }
}

void fn_100642C0(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D48BCu); return; }
}

void fn_100642C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100642CCu; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[14] = 0x100642D0u; afo_native_dispatch(cpu, 0x100D4D1Cu); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100644DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064500u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064504u; afo_native_dispatch(cpu, 0x10069884u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064514u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064518u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064528u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x1006452Cu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1006453Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064540u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064550u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064554u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064564u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x10064568u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10064578u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10064588u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10064598u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100645A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100645BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100645C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100645D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100645DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100645F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100645F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10064608u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10064610u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10064624u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10064634u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10065BFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x10065C20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10065C30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x10065C40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x10065C50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10065C90; }
  { cpu->r[0] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { goto L_10065CAC; }
L_10065C90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
L_10065CAC:
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[6] = 0x00010000u; }
  { cpu->r[3] = cpu->r[6] - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10065D0C; }
  { cpu->r[14] = 0x10065CC4u; afo_native_dispatch(cpu, 0x100697C0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10065CCCu; afo_native_dispatch(cpu, 0x100699D4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] - cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065CDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = 0x10065CE0u; afo_native_dispatch(cpu, 0x100699D4u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065CE8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10065CF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = 0x10065CFCu; afo_native_dispatch(cpu, 0x100699D4u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10065D04u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { goto L_10065D14; }
L_10065D0C:
  { cpu->r[6] = 0x00010000u - cpu->r[8]; }
  { cpu->r[5] = cpu->r[8]; }
L_10065D14:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x10065D20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10065D30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x10065D44u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10065D54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[14] = 0x10065D68u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10065D78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x10065D8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10065D9Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[4]); }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066B34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10066B50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10066B60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10066B70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10066B84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10066B94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10066BA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10066BB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10066BC8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[14] = 0x10066BD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100673EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[2]); }
  { cpu->r[14] = 0x10067444u; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
L_10067454:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10067460u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10067470u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10067480u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100674C0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { goto L_100674F4; }
L_100674C0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100674F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { goto L_100674F4; }
L_100674F0:
  { cpu->r[8] = 0x00000010u; }
L_100674F4:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10067454; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[14] = 0x1006750Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[14] = 0x1006751Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = 0x1006752Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10067540u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10067550u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10067560u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { cpu->r[14] = 0x100675A4u; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
L_100675B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100675C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100675D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100675E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10067620; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { goto L_10067654; }
L_10067620:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10067650; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { goto L_10067654; }
L_10067650:
  { cpu->r[8] = 0x00000010u; }
L_10067654:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100675B4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1006766Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x1006767Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1006768Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1006769Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100676ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100676BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { cpu->r[6] = cpu->r[6] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x24u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x28u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x3Cu), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069948(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10069954u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10069960u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006997C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = ~(0x80000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069984; }
  { cpu->r[0] = 0x80000000u; }
  { goto L_10069984; }
L_1006997C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10069984u; afo_native_dispatch(cpu, 0x10069FACu); }
L_10069984:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069A98(ArmCpu *cpu) {
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u - cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069AA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069ACC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069C00; }
  { cpu->r[0] = 0x0003243Fu; }
  { goto L_10069C00; }
L_10069ACC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069AF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069AE8; }
  { cpu->r[0] = 0x0001921Fu; }
  { goto L_10069C00; }
L_10069AE8:
  { cpu->r[0] = 0xFFFE6DE1u; }
  { goto L_10069C00; }
L_10069AF4:
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[2] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069B84; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069B48; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069B2Cu; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069B3Cu; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { goto L_10069C00; }
L_10069B48:
  { cpu->r[3] = 0x00000000u - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069B60u; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069B70u; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { cpu->r[0] = 0x00032400u - cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] + 0x0000003Fu; }
  { goto L_10069C00; }
L_10069B84:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069BC8; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069BA8u; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069BB8u; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[3]; }
  { goto L_10069C00; }
L_10069BC8:
  { cpu->r[3] = 0x00000000u - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069BE0u; afo_native_dispatch(cpu, 0x1008E1C0u); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x10069BF0u; afo_native_dispatch(cpu, 0x1008E3D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 13u)); }
  { cpu->r[0] = cpu->r[3] - 0x00032400u; }
  { cpu->r[0] = cpu->r[0] - 0x0000003Fu; }
L_10069C00:
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006AD14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); cpu->r[7] = arm_r32(cpu, _a + 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B114; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006AD64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[10] = 0x00000009u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[9] = 0x00000008u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
L_1006AD64:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B0D8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[14]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1006AD90u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AD90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006ADA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006ADA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006ADBC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006ADDC; }
L_1006ADBC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006ADC8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B128; }
  { cpu->r[14] = 0x1006ADD8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_1006B128; }
L_1006ADDC:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006AE68; }
  { cpu->r[6] = cpu->r[7]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = 0x00000002u; }
L_1006ADF0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[0] = (cpu->r[0] << 8u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 16u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[7])); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x1006AE24u; afo_native_dispatch(cpu, 0x100907A0u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006ADF0; }
  { cpu->r[0] = cpu->r[6] + 0x00000200u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[14] = 0x1006AE4Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006AE58u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B278; }
  { goto L_1006B274; }
L_1006AE68:
  { cpu->r[3] = 0x100E8D14u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = (cpu->r[9] << 3u) - cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006AFBC; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[6] + (cpu->r[6] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[0] = 0x00000200u; }
  { cpu->r[14] = 0x1006AE9Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006AEC8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006AEB0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B128; }
  { cpu->r[14] = 0x1006AEC0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_1006B128; }
L_1006AEC8:
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = 0x00000002u; }
L_1006AED0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[4] = (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[0] = (cpu->r[0] << 8u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 16u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[8])); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1006AF04u; afo_native_dispatch(cpu, 0x100907A0u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006AED0; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[12] = cpu->r[14]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006AF94; }
L_1006AF28:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006AF7C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
L_1006AF40:
  { cpu->r[2] = (cpu->r[0] << 1u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[12])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[10]), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006AF40; }
L_1006AF7C:
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006AF28; }
L_1006AF94:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006AFA0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006AFACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B278; }
  { goto L_1006B274; }
L_1006AFBC:
  { cpu->r[8] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[6] + 0x00000003u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[6]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 2u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[0] = 0x00000400u; }
  { cpu->r[14] = 0x1006AFE0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006B008; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006AFF4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B128; }
  { cpu->r[14] = 0x1006B004u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_1006B128; }
L_1006B008:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[7] = 0x00000002u; }
L_1006B010:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[0] = (cpu->r[0] << 8u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 16u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[7])); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1006B040u; afo_native_dispatch(cpu, 0x100907A0u); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006B010; }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[0] = cpu->r[12]; }
  { goto L_1006B0A4; }
L_1006B05C:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006B098; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
L_1006B074:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[3] << 2u))); }
  { rc_str32(cpu, (cpu->r[8] + (cpu->r[1] << 2u)), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B074; }
L_1006B098:
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[9]; }
L_1006B0A4:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B05C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006B0BCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006B0C8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B278; }
  { goto L_1006B274; }
L_1006B0D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[14]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006B0F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B0F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006B108u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B108u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006B130; }
L_1006B114:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006B128u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B128u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006B128:
  { cpu->r[0] = 0x00000000u; }
  { goto L_1006B27C; }
L_1006B130:
  { cpu->r[3] = 0x100E8D14u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = (cpu->r[10] << 3u) - cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006B1DC; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[6] + (cpu->r[6] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = cpu->r[7]; }
  { cpu->r[6] = cpu->r[7]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006B264; }
L_1006B170:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[5] = cpu->r[8]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006B1BC; }
L_1006B184:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1006B198u; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[3] = (cpu->r[5] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[10]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B184; }
L_1006B1BC:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B170; }
  { goto L_1006B264; }
L_1006B1DC:
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[6] + 0x00000003u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[6]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 2u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = cpu->r[7]; }
  { cpu->r[6] = cpu->r[7]; }
  { goto L_1006B258; }
L_1006B204:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[5] = cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006B24C; }
L_1006B218:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x1006B22Cu; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[9] + (cpu->r[5] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B218; }
L_1006B24C:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
L_1006B258:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006B204; }
L_1006B264:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B278; }
  { cpu->r[0] = cpu->r[9]; }
L_1006B274:
  { cpu->r[14] = 0x1006B278u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1006B278:
  { cpu->r[0] = 0x00000001u; }
L_1006B27C:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F700(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F884(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[14] = 0x1006F8A0u; afo_native_dispatch(cpu, 0x1006FF80u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F96C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006F8B0u; afo_native_dispatch(cpu, 0x10097940u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { cpu->r[14] = 0x1006F8B8u; afo_native_dispatch(cpu, 0x10097A50u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006F8C0u; afo_native_dispatch(cpu, 0x10097940u); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[0]); }
  { cpu->r[14] = 0x1006F8C8u; afo_native_dispatch(cpu, 0x10097A50u); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F8E4; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x1006F8D8u; afo_native_dispatch(cpu, 0x10097C4Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F970; }
L_1006F8E4:
  { cpu->r[14] = 0x1006F8E8u; afo_native_dispatch(cpu, 0x1006DB98u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x1006F8F8u; afo_native_dispatch(cpu, 0x1006FFE0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F96C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F96C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F96C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F960; }
  { cpu->r[14] = 0x1006F930u; afo_native_dispatch(cpu, 0x10097E4Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F96C; }
  { cpu->r[4] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = 0x00000005u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1006F958u; afo_native_dispatch(cpu, 0x10098144u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1006F970; }
L_1006F960:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F970; }
L_1006F96C:
  { cpu->r[0] = 0x00000000u; }
L_1006F970:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070854(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070864(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007087C(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070888u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10070894; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000002u, 1u); }
L_10070894:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070A98(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070AE4(ArmCpu *cpu) {
  { cpu->r[2] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = 0x000003E8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { afo_native_dispatch(cpu, 0x10099818u); return; }
}

void fn_10070D14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10070D20u; afo_native_dispatch(cpu, 0x1009A21Cu); }
  { cpu->r[3] = 0x100EB4B0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x214u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x218u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x21Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10070D40; }
L_10070D40:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070FF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000220u; }
  { cpu->r[14] = 0x10071008u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007101C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10071018u; afo_native_dispatch(cpu, 0x10070D14u); }
  { cpu->r[4] = cpu->r[0]; }
L_1007101C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007103C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10071030u; afo_native_dispatch(cpu, 0x10070FB8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007105C; }
L_1007103C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10071058u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10071058u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1007105C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071548(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EAB50u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[14] = 0x10071560u; afo_native_dispatch(cpu, 0x1005F07Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007156Cu; afo_native_dispatch(cpu, 0x1009AE00u); }
  { goto L_10071574; }
L_10071574:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100716FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x1007170Cu; afo_native_dispatch(cpu, 0x100D4DECu); }
  { cpu->r[14] = 0x10071710u; afo_native_dispatch(cpu, 0x100D4DFCu); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1007172Cu; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[5] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000018u; }
  { cpu->r[14] = 0x10071740u; afo_native_dispatch(cpu, 0x100D4E0Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[14] = 0x1007174Cu; afo_native_dispatch(cpu, 0x100D4B6Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1007175Cu; afo_native_dispatch(cpu, 0x100D4C9Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007279C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100727ACu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100727B4u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100727C4u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[5]); cpu->r[5] = _r; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100727D8u; afo_native_dispatch(cpu, 0x10071DB4u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100727ECu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[14] = 0x100727F0u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072800u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072D94(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC61Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072DE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10072DF0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xE8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072E14; }
L_10072DFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072E18; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10072DFC; }
L_10072E14:
  { cpu->r[0] = 0x00000000u; }
L_10072E18:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073310(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100733C0(ArmCpu *cpu) {
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100733E8; }
L_100733D8:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100733D8; }
L_100733E8:
  { cpu->r[0] = cpu->r[2] + 0x0000000Eu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073868(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10073878u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007388C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10073888u; afo_native_dispatch(cpu, 0x100737E4u); }
  { cpu->r[4] = cpu->r[0]; }
L_1007388C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100738C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100738A0u; afo_native_dispatch(cpu, 0x10073CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100738C0; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100738B8u; afo_native_dispatch(cpu, 0x10074234u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_100738C4; }
L_100738C0:
  { cpu->r[0] = cpu->r[4]; }
L_100738C4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100740E0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = 0x100740E8u; afo_native_dispatch(cpu, 0x10073784u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007412C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[14] = 0x100740F8u; afo_native_dispatch(cpu, 0x1007336Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10074124u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074124u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10074130; }
L_1007412C:
  { cpu->r[0] = 0x00000000u; }
L_10074130:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100742A4(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100742B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
L_100742C4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100742E8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100742C4; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100742E4u; afo_native_dispatch(cpu, 0x10073658u); }
  { goto L_100742C4; }
L_100742E8:
  { rc_set_nzc(cpu, cpu->r[6] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100742F4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10074A24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x10074A30u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074A3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_10074A44; }
L_10074A44:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECB98u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[14] = 0x10074A58u; afo_native_dispatch(cpu, 0x1009AF50u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10074A64; }
L_10074A64:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10074BA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000080u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074C60; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10074BDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074BDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[2] = 0x0001000Au; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074C54; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x9u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x5u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0xAu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0xBu)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[13] + 0x6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x7u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[2]); }
  { goto L_10074C60; }
L_10074C54:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_10074C60:
  { cpu->r[13] = cpu->r[13] + 0x00000080u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100768B0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[1] & 0x000000FFu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100768B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[5] << 6u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100768F0; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100768F0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100768F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100768F0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 6u); }
  { cpu->r[14] = 0x100768FCu; afo_native_dispatch(cpu, 0x1009B074u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10076928u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10076928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079624(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x40u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x1007964Cu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x10079660u; afo_native_dispatch(cpu, 0x10076C44u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[8] + 0x3Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1007966Cu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10079678u; afo_native_dispatch(cpu, 0x1009B190u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10079684u; afo_native_dispatch(cpu, 0x1009B104u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1007969Cu; afo_native_dispatch(cpu, 0x10076F8Cu); }
  { rc_str32(cpu, (cpu->r[8] + 0x3Cu), cpu->r[5]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100796A8u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x3Cu)); }
  { cpu->r[14] = 0x100796B0u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100796BCu; afo_native_dispatch(cpu, 0x1009B1B4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A148(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A1B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A1B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A178u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A184u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A1A8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A198u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007A1A4u; afo_native_dispatch(cpu, 0x100768B8u); }
  { cpu->r[6] = 0x00000001u; }
L_1007A1A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A1B0u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007A1B0:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A4D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A57C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A57C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A500u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A50Cu; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A574; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007A520u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[1] = 0x0000002Cu; }
  { cpu->r[0] = (cpu->r[0] << 6u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A574; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[0] + cpu->r[1])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007A570u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007A570u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = 0x00000001u; }
L_1007A574:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A57Cu; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007A57C:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AA78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AAFC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AAFC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AAACu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AAB8u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AAF4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1007AACCu; afo_native_dispatch(cpu, 0x100D4A7Cu); }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AAE4u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[5]); }
  { cpu->r[6] = 0x00000001u; }
L_1007AAF4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AAFCu; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007AAFC:
  { cpu->r[0] = cpu->r[6]; }
  { goto L_1007AB08; }
L_1007AB08:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B2AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B310; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B310; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B2DCu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007B2E8u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B308; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007B2FCu; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
L_1007B308:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B310u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007B310:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BB98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1007BBBCu; afo_native_dispatch(cpu, 0x1009C4E4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007BC08; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007BC08; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1007BBE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BBE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1007BC08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BC08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007BC08:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007CFDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[12] = cpu->r[12] - cpu->r[14]; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[12] >> 10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[12] = cpu->r[12] - cpu->r[14]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 10u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[1] = cpu->r[14]; }
  { cpu->r[12] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 10u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[4] = cpu->r[4] - cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007D04C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[5] = 0x00000001u; }
  { goto L_1007D054; }
L_1007D04C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[5] = 0x00000001u; }
L_1007D054:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007D19C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000044u; }
  { goto L_100DDEA0; }
L_100DDEA0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DDEB0u; afo_native_dispatch(cpu, 0x100DE00Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 2u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007E814(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xACu)); }
  { cpu->r[9] = (cpu->r[3] >> 24u); }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[5] + 0xADu)); }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[5] + 0xACu)); }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[3] & 0x00FF0000u; }
  { cpu->r[14] = 0x1007E848u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1007E858u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007E868u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0xBAu)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + 0xB9u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0xB8u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + 0xB6u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[5] + 0xB5u)); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0xB4u)); }
  { cpu->r[5] = cpu->r[5] + 0x000004F0u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x2u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { uint32_t _r = (cpu->r[3] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[1] >> 8u); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[0] >> 8u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[12] >> 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[6] = 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[2] = 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = 0x00000000u; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[9] << 24u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[6] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[4] | cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[4] | 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10080D78(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x10080DDCu; afo_native_dispatch(cpu, 0x1009C748u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10080E5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[8] = cpu->r[2]; }
  { goto L_1008111C; }
L_10080E90:
  { cpu->r[2] = cpu->r[8] + (cpu->r[8] << 1u); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[9]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[9])); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[4] = cpu->r[7] + (cpu->r[3] << 2u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[1]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x20u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10] + 0x000005F0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10080F14u; afo_native_dispatch(cpu, 0x100695ACu); }
  { cpu->r[3] = (cpu->r[5] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[6] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[9]); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10080F80; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000080u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10080F80:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10080FAC; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000010u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10080FAC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10080FD4; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000020u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10080FD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10080FF8; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10080FF8:
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10081020; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[7] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000008u; }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
L_10081020:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[7]), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[1] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10081100; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x10081068u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10081078u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0xFFFF0218u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0xFFFF0000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x70Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100810C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x0000FDE8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x718u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[1]); }
L_10081100:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[7] + (cpu->r[3] << 2u); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x2Cu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_1008111C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[9], 1u); }
  { goto L_10081134; }
L_10081134:
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10080E90; }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10087E84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[5] = cpu->r[3] + 0x00000001u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10087EB4u; afo_native_dispatch(cpu, 0x10081C54u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10087EE4; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10087EDCu; afo_native_dispatch(cpu, 0x10081D20u); }
  { cpu->r[10] = cpu->r[0]; }
  { goto L_10087EF8; }
L_10087EE4:
  { cpu->r[1] = cpu->r[8] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x10087EF4u; afo_native_dispatch(cpu, 0x10081CC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
L_10087EF8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10087FC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10087F5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10087F3C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10087F38u; afo_native_dispatch(cpu, 0x10080E5Cu); }
  { goto L_10087FB4; }
L_10087F3C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10087F58u; afo_native_dispatch(cpu, 0x100815F4u); }
  { goto L_10087FB4; }
L_10087F5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10087F90; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10087F8Cu; afo_native_dispatch(cpu, 0x10080D78u); }
  { goto L_10087FB4; }
L_10087F90:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10087FB4u; afo_native_dispatch(cpu, 0x10081510u); }
L_10087FB4:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[8] = 0x00000004u; }
  { goto L_10088088; }
L_10087FC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008801C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10087FFC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10087FF8u; afo_native_dispatch(cpu, 0x10081144u); }
  { goto L_10088074; }
L_10087FFC:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10088018u; afo_native_dispatch(cpu, 0x100818B0u); }
  { goto L_10088074; }
L_1008801C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10088050; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1008804Cu; afo_native_dispatch(cpu, 0x10080DE8u); }
  { goto L_10088074; }
L_10088050:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10088074u; afo_native_dispatch(cpu, 0x10081580u); }
L_10088074:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
L_10088088:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088258; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100883EC; }
L_100880A4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[5] << 4u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[4] = cpu->r[10] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100880C4u; afo_native_dispatch(cpu, 0x1007CC68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10088204; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008814C; }
  { cpu->r[1] = cpu->r[4] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000024u; }
  { cpu->r[12] = 0x3C23D70Au; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100880FC; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { goto L_10088144; }
L_100880FC:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10088134; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10088124; }
L_10088118:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_10088144; }
L_10088124:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { goto L_10088144; }
L_10088134:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10088118; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_10088144:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1008814C:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[3] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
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
  { cpu->r[14] = 0x10088184u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100881A8u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { cpu->r[14] = 0x100881E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
L_10088204:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[9]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[3] & 0xFF000000u; }
  { cpu->r[2] = cpu->r[5] + (cpu->r[5] << 1u); }
  { cpu->r[2] = cpu->r[5] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[10] + (cpu->r[2] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x30u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[5]; }
  { cpu->r[3] = cpu->r[3] | cpu->r[12]; }
  { cpu->r[14] = 0x10088244u; afo_native_dispatch(cpu, 0x1007D1A4u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100880A4; }
  { goto L_100883EC; }
L_10088258:
  { cpu->r[5] = 0x00000000u; }
  { goto L_100883E0; }
L_10088260:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[5] << 4u); }
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[9] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100883B4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100882FC; }
  { cpu->r[12] = cpu->r[2] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = 0x3C23D70Au; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[0], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100882AC; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { goto L_100882F4; }
L_100882AC:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100882E4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100882D4; }
L_100882C8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_100882F4; }
L_100882D4:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_100882F4; }
L_100882E4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100882C8; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_100882F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_100882FC:
  { cpu->r[3] = cpu->r[5] + (cpu->r[5] << 2u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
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
  { cpu->r[14] = 0x10088334u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x714u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10088358u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { cpu->r[14] = 0x10088398u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x718u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x710u)); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
L_100883B4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[9]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[5]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[14] = 0x100883DCu; afo_native_dispatch(cpu, 0x1007D1A4u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100883E0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10088260; }
L_100883EC:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CC30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CC48u; afo_native_dispatch(cpu, 0x1008CC74u); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1008CC60u; afo_native_dispatch(cpu, 0x100D544Cu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CF20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x000000C0u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1008CF30u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x90u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D018; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x158u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D018; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008CF6C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D018; }
L_1008CF6C:
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { rc_str32(cpu, (cpu->r[5] + 0x94u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = 0x00000050u; }
  { cpu->r[14] = 0x1008CF80u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = 0x100E8CACu; }
  { cpu->r[14] = 0x1008CF90u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1008CF9Cu; afo_native_dispatch(cpu, 0x100D4F1Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x50u), cpu->r[3]); }
  { cpu->r[6] = cpu->r[5] + 0x00000044u; }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[5] + 0x00000090u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x1008CB28u; }
  { cpu->r[3] = 0x00004000u; }
  { cpu->r[14] = 0x1008CFD4u; afo_native_dispatch(cpu, 0x100D4E4Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D010; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[14] = 0x1008CFE8u; afo_native_dispatch(cpu, 0x100D4F2Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1008CFF4u; afo_native_dispatch(cpu, 0x100D4E5Cu); }
  { cpu->r[0] = 0x0007A120u; }
  { cpu->r[14] = 0x1008CFFCu; afo_native_dispatch(cpu, 0x100D49ACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[4]); }
  { goto L_1008D018; }
L_1008D010:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x158u), cpu->r[3]); }
L_1008D018:
  { cpu->r[13] = cpu->r[13] + 0x000000C0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D958(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA7A4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100D48CCu); return; }
}

void fn_1008DCEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000430u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xE4u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DD34; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xDCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DD34; }
  { cpu->r[14] = 0x1008DD18u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xE4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[6] + 0xE4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = 0x1008DD34u; afo_native_dispatch(cpu, 0x1008D5DCu); }
L_1008DD34:
  { cpu->r[14] = 0x1008DD38u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x130u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1008DD44u; afo_native_dispatch(cpu, 0x100D4FFCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xBCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x80000001u, 1u); }
  { goto L_1008DE08; }
L_1008DE08:
  { cpu->r[14] = 0x1008DE0Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DE5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x158u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DE5C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DE5C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x1008DE50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DE50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x158u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6] + 0x00000044u; }
  { cpu->r[14] = 0x1008DE5Cu; afo_native_dispatch(cpu, 0x100D48ACu); }
L_1008DE5C:
  { cpu->r[14] = 0x1008DE60u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DE78u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DE78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xF8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DE90u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DE90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DEE4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1008DEACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DEACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1008DEC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DEC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DEE4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DEE4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DEE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008DEE4:
  { cpu->r[13] = cpu->r[13] + 0x00000034u; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E660(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] & ~(0x00000020u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E6BC(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000FC00u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] >> 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E71C(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] << 10u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 9u); }
  { cpu->r[0] = cpu->r[2] | 0x80000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E7D8(ArmCpu *cpu) {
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
  { cpu->r[3] = cpu->r[0] & 0x00007000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 4u); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00008000u, 0u); }
  { cpu->r[0] = cpu->r[2] | 0xFF000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E95C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[1] = cpu->r[0] & 0xFF000000u; }
  { cpu->r[12] = (cpu->r[1] >> 24u); }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { cpu->r[14] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[12]); cpu->r[0] = _r; }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[2] = cpu->r[2] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[14] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = cpu->r[14] & 0x0000FF00u; }
  { cpu->r[1] = cpu->r[1] | cpu->r[2]; }
  { cpu->r[0] = cpu->r[1] | cpu->r[14]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008ECFC(ArmCpu *cpu) {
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
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EE40(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0]; }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008EE84; }
  { cpu->r[0] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[2] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 3u); }
  { cpu->r[3] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[2] & 0x00000700u; }
  { cpu->r[0] = cpu->r[0] | cpu->r[3]; }
  { cpu->r[3] = cpu->r[2] & 0x0000F800u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[2] & 0x0000E000u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 3u); }
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008EE84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008EE84:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F1CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F210; }
L_1008F1E8:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F200u; afo_native_dispatch(cpu, 0x1008E5F4u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F1E8; }
L_1008F210:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F2B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F2E4; }
  { cpu->r[4] = ~(0x00000020u); }
L_1008F2C8:
  { cpu->r[2] = (cpu->r[12] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[2] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] & cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F2C8; }
L_1008F2E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F530(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F568; }
L_1008F54C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F554u; afo_native_dispatch(cpu, 0x1008E758u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F54C; }
L_1008F568:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F844(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F878; }
L_1008F860:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F868u; afo_native_dispatch(cpu, 0x1008E8E8u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F860; }
L_1008F878:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FA8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FAC0; }
L_1008FAA8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FAB0u; afo_native_dispatch(cpu, 0x1008EA28u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FAA8; }
L_1008FAC0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FC64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FC9C; }
L_1008FC80:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FC88u; afo_native_dispatch(cpu, 0x1008EB10u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FC80; }
L_1008FC9C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FFB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090000; }
L_1008FFCC:
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[1] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[2] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[1] & 0x00000400u; }
  { cpu->r[3] = (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[1] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FFCC; }
L_10090000:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090284(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100902C8; }
L_100902A0:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x100902B8u; afo_native_dispatch(cpu, 0x1008EE0Cu); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100902A0; }
L_100902C8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10090808_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10090808u: goto L_10090808;
    case 0x10090844u: goto L_10090844;
    case 0x1009087Cu: goto L_1009087C;
    case 0x10090888u: goto L_10090888;
    case 0x10090894u: goto L_10090894;
    case 0x100908A0u: goto L_100908A0;
    case 0x100908ACu: goto L_100908AC;
    case 0x100908B8u: goto L_100908B8;
    case 0x100908C4u: goto L_100908C4;
    case 0x100908D0u: goto L_100908D0;
    case 0x100908DCu: goto L_100908DC;
    case 0x10090914u: goto L_10090914;
    case 0x10090920u: goto L_10090920;
    case 0x1009092Cu: goto L_1009092C;
    case 0x10090938u: goto L_10090938;
    case 0x10090944u: goto L_10090944;
    case 0x10090950u: goto L_10090950;
    case 0x10090988u: goto L_10090988;
    case 0x10090994u: goto L_10090994;
    case 0x100909A0u: goto L_100909A0;
    case 0x100909ACu: goto L_100909AC;
    case 0x100909B8u: goto L_100909B8;
    case 0x100909C4u: goto L_100909C4;
    case 0x100909D0u: goto L_100909D0;
    case 0x100909DCu: goto L_100909DC;
    case 0x100909E8u: goto L_100909E8;
    case 0x10090A20u: goto L_10090A20;
    case 0x10090A2Cu: goto L_10090A2C;
    case 0x10090A38u: goto L_10090A38;
    case 0x10090A44u: goto L_10090A44;
    case 0x10090A50u: goto L_10090A50;
    case 0x10090A88u: goto L_10090A88;
    case 0x10090A94u: goto L_10090A94;
    case 0x10090AA0u: goto L_10090AA0;
    case 0x10090AACu: goto L_10090AAC;
    case 0x10090AB8u: goto L_10090AB8;
    case 0x10090AC4u: goto L_10090AC4;
    case 0x10090AD0u: goto L_10090AD0;
    case 0x10090ADCu: goto L_10090ADC;
    case 0x10090AE8u: goto L_10090AE8;
    case 0x10090B20u: goto L_10090B20;
    case 0x10090B2Cu: goto L_10090B2C;
    case 0x10090B38u: goto L_10090B38;
    case 0x10090B44u: goto L_10090B44;
    case 0x10090B50u: goto L_10090B50;
    case 0x10090B5Cu: goto L_10090B5C;
    case 0x10090B68u: goto L_10090B68;
    case 0x10090B74u: goto L_10090B74;
    case 0x10090B80u: goto L_10090B80;
    case 0x10090BB8u: goto L_10090BB8;
    case 0x10090BC4u: goto L_10090BC4;
    case 0x10090BD0u: goto L_10090BD0;
    case 0x10090BDCu: goto L_10090BDC;
    case 0x10090BE8u: goto L_10090BE8;
    case 0x10090BF4u: goto L_10090BF4;
    case 0x10090C00u: goto L_10090C00;
    case 0x10090C0Cu: goto L_10090C0C;
    case 0x10090C18u: goto L_10090C18;
    case 0x10090C50u: goto L_10090C50;
    case 0x10090C5Cu: goto L_10090C5C;
    case 0x10090C68u: goto L_10090C68;
    case 0x10090C74u: goto L_10090C74;
    case 0x10090C80u: goto L_10090C80;
    case 0x10090C8Cu: goto L_10090C8C;
    case 0x10090C98u: goto L_10090C98;
    case 0x10090CA4u: goto L_10090CA4;
    case 0x10090CB0u: goto L_10090CB0;
    case 0x10090CE8u: goto L_10090CE8;
    case 0x10090CF4u: goto L_10090CF4;
    case 0x10090D00u: goto L_10090D00;
    case 0x10090D0Cu: goto L_10090D0C;
    case 0x10090D18u: goto L_10090D18;
    case 0x10090D24u: goto L_10090D24;
    case 0x10090D30u: goto L_10090D30;
    case 0x10090D3Cu: goto L_10090D3C;
    case 0x10090D48u: goto L_10090D48;
    case 0x10090D4Cu: goto L_10090D4C;
    default: afo_native_bad_jump(cpu, 0x10090808u, _entry); return;
  }
L_10090808:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1009081Cu + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x10090844u: goto L_10090844; case 0x100908DCu: goto L_100908DC; case 0x10090950u: goto L_10090950; case 0x100909E8u: goto L_100909E8; case 0x10090A50u: goto L_10090A50; case 0x10090AE8u: goto L_10090AE8; case 0x10090B80u: goto L_10090B80; case 0x10090C18u: goto L_10090C18; case 0x10090CB0u: goto L_10090CB0; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090D4C; }
L_10090844:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090854u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1009087Cu: goto L_1009087C; case 0x10090888u: goto L_10090888; case 0x10090894u: goto L_10090894; case 0x100908A0u: goto L_100908A0; case 0x100908ACu: goto L_100908AC; case 0x100908B8u: goto L_100908B8; case 0x100908C4u: goto L_100908C4; case 0x100908D0u: goto L_100908D0; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100908D4; }
L_1009087C:
  { cpu->r[2] = 0x1008E5A4u; }
  { goto L_10090D4C; }
L_10090888:
  { cpu->r[2] = 0x1008E5D8u; }
  { goto L_10090D4C; }
L_10090894:
  { cpu->r[2] = 0x1008E5F4u; }
  { goto L_10090D4C; }
L_100908A0:
  { cpu->r[2] = 0x1008E62Cu; }
  { goto L_10090D4C; }
L_100908AC:
  { cpu->r[2] = 0x1008E644u; }
  { goto L_10090D4C; }
L_100908B8:
  { cpu->r[2] = 0x1008E660u; }
  { goto L_10090D4C; }
L_100908C4:
  { cpu->r[2] = 0x1008E670u; }
  { goto L_10090D4C; }
L_100908D0:
  { cpu->r[2] = 0x1008E684u; }
L_100908D4:
  { goto L_10090D4C; }
L_100908DC:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100908ECu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090914u: goto L_10090914; case 0x10090920u: goto L_10090920; case 0x1009092Cu: goto L_1009092C; case 0x10090938u: goto L_10090938; case 0x10090944u: goto L_10090944; case 0x10090CE8u: goto L_10090CE8; case 0x10090D18u: goto L_10090D18; case 0x10090D30u: goto L_10090D30; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090948; }
L_10090914:
  { cpu->r[2] = 0x1008E6D8u; }
  { goto L_10090D4C; }
L_10090920:
  { cpu->r[2] = 0x1008E6F8u; }
  { goto L_10090D4C; }
L_1009092C:
  { cpu->r[2] = 0x1008E71Cu; }
  { goto L_10090D4C; }
L_10090938:
  { cpu->r[2] = 0x1008E758u; }
  { goto L_10090D4C; }
L_10090944:
  { cpu->r[2] = 0x1008E778u; }
L_10090948:
  { goto L_10090D4C; }
L_10090950:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090960u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090988u: goto L_10090988; case 0x10090994u: goto L_10090994; case 0x100909A0u: goto L_100909A0; case 0x100909ACu: goto L_100909AC; case 0x100909B8u: goto L_100909B8; case 0x100909C4u: goto L_100909C4; case 0x100909D0u: goto L_100909D0; case 0x100909DCu: goto L_100909DC; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100909E0; }
L_10090988:
  { cpu->r[2] = 0x1008E780u; }
  { goto L_10090D4C; }
L_10090994:
  { cpu->r[2] = 0x1008E7A4u; }
  { goto L_10090D4C; }
L_100909A0:
  { cpu->r[2] = 0x1008E7D8u; }
  { goto L_10090D4C; }
L_100909AC:
  { cpu->r[2] = 0x1008E818u; }
  { goto L_10090D4C; }
L_100909B8:
  { cpu->r[2] = 0x1008E83Cu; }
  { goto L_10090D4C; }
L_100909C4:
  { cpu->r[2] = 0x1008E860u; }
  { goto L_10090D4C; }
L_100909D0:
  { cpu->r[2] = 0x1008E878u; }
  { goto L_10090D4C; }
L_100909DC:
  { cpu->r[2] = 0x1008E89Cu; }
L_100909E0:
  { goto L_10090D4C; }
L_100909E8:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100909F8u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090A20u: goto L_10090A20; case 0x10090A2Cu: goto L_10090A2C; case 0x10090A38u: goto L_10090A38; case 0x10090A44u: goto L_10090A44; case 0x10090CE8u: goto L_10090CE8; case 0x10090CF4u: goto L_10090CF4; case 0x10090D18u: goto L_10090D18; case 0x10090D30u: goto L_10090D30; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090A48; }
L_10090A20:
  { cpu->r[2] = 0x1008E8F0u; }
  { goto L_10090D4C; }
L_10090A2C:
  { cpu->r[2] = 0x1008E914u; }
  { goto L_10090D4C; }
L_10090A38:
  { cpu->r[2] = 0x1008E938u; }
  { goto L_10090D4C; }
L_10090A44:
  { cpu->r[2] = 0x1008E95Cu; }
L_10090A48:
  { goto L_10090D4C; }
L_10090A50:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090A60u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090A88u: goto L_10090A88; case 0x10090A94u: goto L_10090A94; case 0x10090AA0u: goto L_10090AA0; case 0x10090AACu: goto L_10090AAC; case 0x10090AB8u: goto L_10090AB8; case 0x10090AC4u: goto L_10090AC4; case 0x10090AD0u: goto L_10090AD0; case 0x10090ADCu: goto L_10090ADC; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090AE0; }
L_10090A88:
  { cpu->r[2] = 0x1008E9C0u; }
  { goto L_10090D4C; }
L_10090A94:
  { cpu->r[2] = 0x1008E9D8u; }
  { goto L_10090D4C; }
L_10090AA0:
  { cpu->r[2] = 0x1008EA0Cu; }
  { goto L_10090D4C; }
L_10090AAC:
  { cpu->r[2] = 0x1008EA28u; }
  { goto L_10090D4C; }
L_10090AB8:
  { cpu->r[2] = 0x1008EA48u; }
  { goto L_10090D4C; }
L_10090AC4:
  { cpu->r[2] = 0x1008EA64u; }
  { goto L_10090D4C; }
L_10090AD0:
  { cpu->r[2] = 0x1008EA7Cu; }
  { goto L_10090D4C; }
L_10090ADC:
  { cpu->r[2] = 0x1008EA98u; }
L_10090AE0:
  { goto L_10090D4C; }
L_10090AE8:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090AF8u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090B20u: goto L_10090B20; case 0x10090B2Cu: goto L_10090B2C; case 0x10090B38u: goto L_10090B38; case 0x10090B44u: goto L_10090B44; case 0x10090B50u: goto L_10090B50; case 0x10090B5Cu: goto L_10090B5C; case 0x10090B68u: goto L_10090B68; case 0x10090B74u: goto L_10090B74; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090B78; }
L_10090B20:
  { cpu->r[2] = 0x1008EAB8u; }
  { goto L_10090D4C; }
L_10090B2C:
  { cpu->r[2] = 0x1008EADCu; }
  { goto L_10090D4C; }
L_10090B38:
  { cpu->r[2] = 0x1008EB10u; }
  { goto L_10090D4C; }
L_10090B44:
  { cpu->r[2] = 0x1008EB30u; }
  { goto L_10090D4C; }
L_10090B50:
  { cpu->r[2] = 0x1008EB74u; }
  { goto L_10090D4C; }
L_10090B5C:
  { cpu->r[2] = 0x1008EB98u; }
  { goto L_10090D4C; }
L_10090B68:
  { cpu->r[2] = 0x1008EBB0u; }
  { goto L_10090D4C; }
L_10090B74:
  { cpu->r[2] = 0x1008EBD0u; }
L_10090B78:
  { goto L_10090D4C; }
L_10090B80:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090B90u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090BB8u: goto L_10090BB8; case 0x10090BC4u: goto L_10090BC4; case 0x10090BD0u: goto L_10090BD0; case 0x10090BDCu: goto L_10090BDC; case 0x10090BE8u: goto L_10090BE8; case 0x10090BF4u: goto L_10090BF4; case 0x10090C00u: goto L_10090C00; case 0x10090C0Cu: goto L_10090C0C; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090C10; }
L_10090BB8:
  { cpu->r[2] = 0x1008EC18u; }
  { goto L_10090D4C; }
L_10090BC4:
  { cpu->r[2] = 0x1008EC28u; }
  { goto L_10090D4C; }
L_10090BD0:
  { cpu->r[2] = 0x1008EC5Cu; }
  { goto L_10090D4C; }
L_10090BDC:
  { cpu->r[2] = 0x1008EC78u; }
  { goto L_10090D4C; }
L_10090BE8:
  { cpu->r[2] = 0x1008ECB0u; }
  { goto L_10090D4C; }
L_10090BF4:
  { cpu->r[2] = 0x1008ECD8u; }
  { goto L_10090D4C; }
L_10090C00:
  { cpu->r[2] = 0x1008ECF4u; }
  { goto L_10090D4C; }
L_10090C0C:
  { cpu->r[2] = 0x1008ECFCu; }
L_10090C10:
  { goto L_10090D4C; }
L_10090C18:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090C28u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090C50u: goto L_10090C50; case 0x10090C5Cu: goto L_10090C5C; case 0x10090C68u: goto L_10090C68; case 0x10090C74u: goto L_10090C74; case 0x10090C80u: goto L_10090C80; case 0x10090C8Cu: goto L_10090C8C; case 0x10090C98u: goto L_10090C98; case 0x10090CA4u: goto L_10090CA4; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090CA8; }
L_10090C50:
  { cpu->r[2] = 0x1008ED34u; }
  { goto L_10090D4C; }
L_10090C5C:
  { cpu->r[2] = 0x1008ED50u; }
  { goto L_10090D4C; }
L_10090C68:
  { cpu->r[2] = 0x1008ED84u; }
  { goto L_10090D4C; }
L_10090C74:
  { cpu->r[2] = 0x1008EDA8u; }
  { goto L_10090D4C; }
L_10090C80:
  { cpu->r[2] = 0x1008EDE8u; }
  { goto L_10090D4C; }
L_10090C8C:
  { cpu->r[2] = 0x1008EE0Cu; }
  { goto L_10090D4C; }
L_10090C98:
  { cpu->r[2] = 0x1008EE30u; }
  { goto L_10090D4C; }
L_10090CA4:
  { cpu->r[2] = 0x1008EE40u; }
L_10090CA8:
  { goto L_10090D4C; }
L_10090CB0:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090CC0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090CE8u: goto L_10090CE8; case 0x10090CF4u: goto L_10090CF4; case 0x10090D00u: goto L_10090D00; case 0x10090D0Cu: goto L_10090D0C; case 0x10090D18u: goto L_10090D18; case 0x10090D24u: goto L_10090D24; case 0x10090D30u: goto L_10090D30; case 0x10090D3Cu: goto L_10090D3C; case 0x10090D48u: goto L_10090D48; case 0x10090D4Cu: goto L_10090D4C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090D4C; }
L_10090CE8:
  { cpu->r[2] = 0x1008E6BCu; }
  { goto L_10090D4C; }
L_10090CF4:
  { cpu->r[2] = 0x1008E8E8u; }
  { goto L_10090D4C; }
L_10090D00:
  { cpu->r[2] = 0x1008EE8Cu; }
  { goto L_10090D4C; }
L_10090D0C:
  { cpu->r[2] = 0x1008EF3Cu; }
  { goto L_10090D4C; }
L_10090D18:
  { cpu->r[2] = 0x1008E700u; }
  { goto L_10090D4C; }
L_10090D24:
  { cpu->r[2] = 0x1008EFD0u; }
  { goto L_10090D4C; }
L_10090D30:
  { cpu->r[2] = 0x1008E73Cu; }
  { goto L_10090D4C; }
L_10090D3C:
  { cpu->r[2] = 0x1008F080u; }
  { goto L_10090D4C; }
L_10090D48:
  { cpu->r[2] = 0x1008F130u; }
L_10090D4C:
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10090808(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090808u); }
void fn_10090844(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090844u); }
void fn_1009087C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x1009087Cu); }
void fn_10090888(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090888u); }
void fn_10090894(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090894u); }
void fn_100908A0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908A0u); }
void fn_100908AC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908ACu); }
void fn_100908B8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908B8u); }
void fn_100908C4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908C4u); }
void fn_100908D0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908D0u); }
void fn_100908DC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100908DCu); }
void fn_10090914(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090914u); }
void fn_10090920(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090920u); }
void fn_1009092C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x1009092Cu); }
void fn_10090938(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090938u); }
void fn_10090944(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090944u); }
void fn_10090950(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090950u); }
void fn_10090988(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090988u); }
void fn_10090994(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090994u); }
void fn_100909A0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909A0u); }
void fn_100909AC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909ACu); }
void fn_100909B8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909B8u); }
void fn_100909C4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909C4u); }
void fn_100909D0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909D0u); }
void fn_100909DC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909DCu); }
void fn_100909E8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x100909E8u); }
void fn_10090A20(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A20u); }
void fn_10090A2C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A2Cu); }
void fn_10090A38(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A38u); }
void fn_10090A44(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A44u); }
void fn_10090A50(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A50u); }
void fn_10090A88(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A88u); }
void fn_10090A94(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090A94u); }
void fn_10090AA0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AA0u); }
void fn_10090AAC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AACu); }
void fn_10090AB8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AB8u); }
void fn_10090AC4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AC4u); }
void fn_10090AD0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AD0u); }
void fn_10090ADC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090ADCu); }
void fn_10090AE8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090AE8u); }
void fn_10090B20(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B20u); }
void fn_10090B2C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B2Cu); }
void fn_10090B38(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B38u); }
void fn_10090B44(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B44u); }
void fn_10090B50(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B50u); }
void fn_10090B5C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B5Cu); }
void fn_10090B68(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B68u); }
void fn_10090B74(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B74u); }
void fn_10090B80(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090B80u); }
void fn_10090BB8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BB8u); }
void fn_10090BC4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BC4u); }
void fn_10090BD0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BD0u); }
void fn_10090BDC(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BDCu); }
void fn_10090BE8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BE8u); }
void fn_10090BF4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090BF4u); }
void fn_10090C00(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C00u); }
void fn_10090C0C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C0Cu); }
void fn_10090C18(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C18u); }
void fn_10090C50(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C50u); }
void fn_10090C5C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C5Cu); }
void fn_10090C68(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C68u); }
void fn_10090C74(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C74u); }
void fn_10090C80(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C80u); }
void fn_10090C8C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C8Cu); }
void fn_10090C98(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090C98u); }
void fn_10090CA4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090CA4u); }
void fn_10090CB0(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090CB0u); }
void fn_10090CE8(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090CE8u); }
void fn_10090CF4(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090CF4u); }
void fn_10090D00(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D00u); }
void fn_10090D0C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D0Cu); }
void fn_10090D18(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D18u); }
void fn_10090D24(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D24u); }
void fn_10090D30(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D30u); }
void fn_10090D3C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D3Cu); }
void fn_10090D48(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D48u); }
void fn_10090D4C(ArmCpu *cpu) { fn_10090808_impl(cpu, 0x10090D4Cu); }

void fn_10096678(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096744; }
  { cpu->r[3] = 0x100E8D14u; }
  { cpu->r[2] = (cpu->r[12] << 3u) - cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096700; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[14] = 0x100966B0u; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10096744; }
L_100966CC:
  { cpu->r[2] = 0x00000000u; }
  { goto L_100966E0; }
L_100966D8:
  { uint32_t _a = cpu->r[12]; uint32_t _wb = (cpu->r[12] + 0x2u); rc_strh(cpu, _a, cpu->r[0]); cpu->r[12] = _wb; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_100966E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100966D8; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100966CC; }
  { goto L_10096744; }
L_10096700:
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1009670Cu; afo_native_dispatch(cpu, 0x100907A0u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = 0x00000000u; }
  { goto L_10096738; }
L_10096718:
  { cpu->r[2] = 0x00000000u; }
  { goto L_10096728; }
L_10096720:
  { uint32_t _a = cpu->r[12]; uint32_t _wb = (cpu->r[12] + 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[12] = _wb; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10096728:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10096720; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
L_10096738:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10096718; }
L_10096744:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096BF8(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10096C00_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10096C00u: goto L_10096C00;
    case 0x10096C08u: goto L_10096C08;
    case 0x10096C0Cu: goto L_10096C0C;
    case 0x10096C14u: goto L_10096C14;
    default: afo_native_bad_jump(cpu, 0x10096C00u, _entry); return;
  }
L_10096C00:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096C08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096C08:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096C0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096C0C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096C14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10096C14:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10096C00(ArmCpu *cpu) { fn_10096C00_impl(cpu, 0x10096C00u); }
void fn_10096C08(ArmCpu *cpu) { fn_10096C00_impl(cpu, 0x10096C08u); }
void fn_10096C0C(ArmCpu *cpu) { fn_10096C00_impl(cpu, 0x10096C0Cu); }
void fn_10096C14(ArmCpu *cpu) { fn_10096C00_impl(cpu, 0x10096C14u); }

void fn_10096C18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10096C40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096C40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10096C4Cu; afo_native_dispatch(cpu, 0x10070BACu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x10096C64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096C64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096EEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10096EF8u; afo_native_dispatch(cpu, 0x100A1DF0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096F24; }
  { cpu->r[0] = cpu->r[4] + 0x00000028u; }
  { cpu->r[14] = 0x10096F08u; afo_native_dispatch(cpu, 0x100D624Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096F24; }
  { cpu->r[14] = 0x10096F14u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10096F28; }
L_10096F24:
  { cpu->r[0] = 0x00000000u; }
L_10096F28:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096F74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096F8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000040u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10096FA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096FA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100972BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000C0u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[4] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[0] = cpu->r[10] + 0x00000064u; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
L_100972E8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100972E8; }
  { cpu->r[8] = cpu->r[10] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10] + 0x00000064u; }
  { cpu->r[2] = cpu->r[10] + 0x0000003Cu; }
  { cpu->r[14] = 0x10097310u; afo_native_dispatch(cpu, 0x100D629Cu); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x10097318u; afo_native_dispatch(cpu, 0x100D62ACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x000000B4u; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10097328u; afo_native_dispatch(cpu, 0x100D4F5Cu); }
  { cpu->r[7] = cpu->r[13] + 0x000000B4u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10097338u; afo_native_dispatch(cpu, 0x100D4A2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { uint32_t _a = (cpu->r[0] + 0x4u); uint32_t _wb = (cpu->r[0] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1009734Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009734Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1009735Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009735Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1009736Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009736Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = cpu->r[13] + 0x000000A4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10097384u; afo_native_dispatch(cpu, 0x100D61DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x10097398u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097398u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x100973A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100973A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100973B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100973B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x100973C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100973C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100973E0u; afo_native_dispatch(cpu, 0x100D61DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x100973F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100973F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10097408u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097408u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x10097418u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097418u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x10097428u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097428u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x10097434u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x10097440u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x1009744Cu; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10097458u; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { cpu->r[14] = 0x1009746Cu; afo_native_dispatch(cpu, 0x100D62BCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097488u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097488u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x24u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[10] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x58u)); }
  { cpu->r[14] = 0x100974A8u; afo_native_dispatch(cpu, 0x100D62CCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { cpu->r[2] = 0x00000100u; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x100974BCu; afo_native_dispatch(cpu, 0x100D62DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { cpu->r[2] = 0x00000101u; }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100974D0u; afo_native_dispatch(cpu, 0x100D62DCu); }
  { goto L_100974D8; }
L_100974D8:
  { cpu->r[13] = cpu->r[13] + 0x000000C0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097F70(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097F7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x100A2190u); return; }
}

void fn_10098018(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098030u; afo_native_dispatch(cpu, 0x10070BBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098040; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098064; }
L_10098040:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10098054u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10098054u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10098060u; afo_native_dispatch(cpu, 0x100A21DCu); }
  { cpu->r[5] = cpu->r[0]; }
L_10098064:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100983BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[14] = 0x100983D0u; afo_native_dispatch(cpu, 0x10098F44u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100983EC; }
  { cpu->r[0] = cpu->r[5] + 0x00000034u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100983E4u; afo_native_dispatch(cpu, 0x100DB55Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = 0x00000001u; }
L_100983EC:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098584(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[4] = cpu->r[8]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100985A4u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100985ACu; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { goto L_100985DC; }
L_100985B8:
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100985CC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100985C8u; afo_native_dispatch(cpu, 0x100DE004u); }
  { goto L_10098600; }
L_100985CC:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100985DCu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_100985DC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100985E4u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100985F4u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100985B8; }
  { cpu->r[0] = cpu->r[8]; }
L_10098600:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098AFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098B1Cu; afo_native_dispatch(cpu, 0x100D9F94u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098C34; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D5C; }
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { cpu->r[14] = 0x10098B34u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { goto L_10098C0C; }
L_10098B3C:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098B44u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10098B4Cu; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098B94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098B5Cu; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098B94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098B6Cu; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098B94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098B7Cu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098C9C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098B8Cu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098C9C; }
L_10098B94:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098B9Cu; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098C00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098BACu; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098C00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098BBCu; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098C00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098BCCu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098BE4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098BDCu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098C00; }
L_10098BE4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10098BF0u; afo_native_dispatch(cpu, 0x100709A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10098C00u; afo_native_dispatch(cpu, 0x1007084Cu); }
L_10098C00:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098C0Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098C0C:
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { cpu->r[14] = 0x10098C18u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098C28u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098B3C; }
  { goto L_10098D5C; }
L_10098C34:
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { cpu->r[14] = 0x10098C3Cu; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { goto L_10098D38; }
L_10098C44:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098C4Cu; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10098C54u; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098CC0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098C64u; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098CC0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098C74u; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098CC0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098C84u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098C9C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098C94u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098CC0; }
L_10098C9C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10098CA8u; afo_native_dispatch(cpu, 0x100709A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098D68; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10098CBCu; afo_native_dispatch(cpu, 0x1007084Cu); }
  { goto L_10098D68; }
L_10098CC0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098CC8u; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D2C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098CD8u; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D2C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098CE8u; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D2C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098CF8u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098D10; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098D08u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098D2C; }
L_10098D10:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10098D1Cu; afo_native_dispatch(cpu, 0x100709A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10098D2Cu; afo_native_dispatch(cpu, 0x1007084Cu); }
L_10098D2C:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098D38u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098D38:
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[7] + 0x00000014u; }
  { cpu->r[14] = 0x10098D44u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098D54u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098C44; }
L_10098D5C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10098D68u; afo_native_dispatch(cpu, 0x10099628u); }
L_10098D68:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099E08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[6] + 0x000000DCu; }
  { goto L_10099E4C; }
L_10099E18:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10099E20u; afo_native_dispatch(cpu, 0x100DEB00u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10099E30u; afo_native_dispatch(cpu, 0x100E212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10099E4Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099E4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10099E4C:
  { cpu->r[0] = cpu->r[6] + 0x000000DCu; }
  { cpu->r[14] = 0x10099E54u; afo_native_dispatch(cpu, 0x100E2FC4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099E18; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009A244(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA500u; }
  { rc_str32(cpu, (cpu->r[0] + 0x214u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A254u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1009A2D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009A308; }
  { cpu->r[1] = cpu->r[4] + 0x00000014u; }
  { cpu->r[14] = 0x1009A300u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { goto L_1009A30C; }
L_1009A308:
  { cpu->r[3] = 0x00000000u; }
L_1009A30C:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AA94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = (cpu->r[1] << 16u); }
  { cpu->r[4] = (cpu->r[4] >> 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000014u; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1009AABCu; afo_native_dispatch(cpu, 0x100D515Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x10u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x21Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1009AADCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AADCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009AAE4u; afo_native_dispatch(cpu, 0x1006DC68u); }
  { cpu->r[4] = cpu->r[5] + 0x00000260u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[14] = 0x1009AAF4u; afo_native_dispatch(cpu, 0x100DB4E4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009AB00u; afo_native_dispatch(cpu, 0x10071190u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[14] = 0x1009AB0Cu; afo_native_dispatch(cpu, 0x100E2184u); }
  { cpu->r[0] = cpu->r[5] + 0x00000278u; }
  { cpu->r[1] = cpu->r[5] + 0x00000024u; }
  { cpu->r[2] = cpu->r[5] + 0x00000004u; }
  { cpu->r[14] = 0x1009AB1Cu; afo_native_dispatch(cpu, 0x100D5F8Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009AB24u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B030(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1009B03Cu; afo_native_dispatch(cpu, 0x1007C298u); }
  { cpu->r[3] = 0x100EB8FCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x73Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1009B050; }
L_1009B050:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B0D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x28u)); }
  { cpu->r[14] = 0x1009B0E4u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x1009B0ECu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x1009B0F0u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { goto L_1009B0FC; }
L_1009B0FC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B284(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[8] = rc_ldrh(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1009B2BCu; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[7]); arm_w32(cpu, _a + 8u, cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { cpu->r[14] = 0x1009B2D0u; afo_native_dispatch(cpu, 0x1009B1F0u); }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B65C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[2] = (cpu->r[2] << 8u); }
L_1009B67C:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 2u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 1u); }
  { cpu->r[7] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[8] = rc_ldrsb(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[6] = cpu->r[6] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[2] ^ (cpu->r[7] << 8u); }
  { cpu->r[8] = cpu->r[2] ^ (cpu->r[8] << 8u); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009B754; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B75C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009B754:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B67C; }
L_1009B75C:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009BF5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
L_1009BF7C:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { cpu->r[5] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 1u); }
  { cpu->r[7] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[5] = cpu->r[5] ^ cpu->r[1]; }
  { cpu->r[7] = cpu->r[7] ^ cpu->r[2]; }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009C010; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C018; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009C010:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009BF7C; }
L_1009C018:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C70C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECB7Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1009C728u; afo_native_dispatch(cpu, 0x100D70F0u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C740; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009C738u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1009C740; }
L_1009C740:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009DC54(ArmCpu *cpu) {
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
L_1009DC80:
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
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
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
  { rc_str32(cpu, (cpu->r[11] + 0x0u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[11] + 0x4u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[11] + 0x8u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[11] + 0xCu), cpu->r[12]); }
  { cpu->r[11] = cpu->r[11] + 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009DC80; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009EC10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009EC30u; afo_native_dispatch(cpu, 0x100DD5A8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009EC38u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EC88; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EC88; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EC88; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EC88; }
  { cpu->r[14] = 0x1009EC6Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1009EC8C; }
L_1009EC88:
  { cpu->r[0] = 0x00000000u; }
L_1009EC8C:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F06C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009F088u; afo_native_dispatch(cpu, 0x100D9DD4u); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009F098u; afo_native_dispatch(cpu, 0x100DBF78u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009F0A4u; afo_native_dispatch(cpu, 0x100D84E8u); }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[5] = cpu->r[13]; }
  { goto L_1009F10C; }
L_1009F0B0:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009F0B8u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F0F4; }
  { cpu->r[14] = 0x1009F0CCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
L_1009F0F4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009F104u; afo_native_dispatch(cpu, 0x100A2B90u); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009F10Cu; afo_native_dispatch(cpu, 0x100D8B18u); }
L_1009F10C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009F118u; afo_native_dispatch(cpu, 0x100DCAD4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1009F124u; afo_native_dispatch(cpu, 0x100D8708u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F0B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009F13Cu; afo_native_dispatch(cpu, 0x100D7618u); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009F148u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F8D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[6] = cpu->r[6] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
L_1009F8F8:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009F904:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F974; }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] - 0x2u)); }
  { cpu->r[11] = cpu->r[4] & 0x0000F800u; }
  { cpu->r[11] = (cpu->r[11] >> 11u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x0000F800u; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[2] = (cpu->r[12] >> 21u); }
  { cpu->r[11] = (cpu->r[11] >> 6u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[11] = cpu->r[4] & 0x0000001Fu; }
  { cpu->r[12] = (cpu->r[12] >> 16u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 5u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[11]); cpu->r[11] = _r; }
  { cpu->r[12] = cpu->r[10] & 0x0000001Fu; }
  { cpu->r[11] = 0x00000400u - cpu->r[11]; }
  { uint32_t _r = (cpu->r[11] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = (cpu->r[12] >> 10u); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 6u); }
  { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[2]); }
L_1009F974:
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F904; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[11] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F8F8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A0118(ArmCpu *cpu) {
  { cpu->r[12] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[0] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[12] = cpu->r[3] | (cpu->r[12] >> 5u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[0] = 0x00000020u - cpu->r[0]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] >> 5u); }
  { cpu->r[0] = cpu->r[12] | (cpu->r[0] << 11u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A069C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = (cpu->r[0] >> 24u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[12] = cpu->r[12] + 0x00000080u; }
  { cpu->r[12] = cpu->r[12] + (cpu->r[12] >> 8u); }
  { cpu->r[12] = (cpu->r[12] >> 8u); }
  { cpu->r[12] = 0x000000FFu - cpu->r[12]; }
  { cpu->r[3] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[4] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[14] = (cpu->r[3] >> 8u); }
  { cpu->r[14] = cpu->r[14] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[4]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[4] = (cpu->r[4] >> 8u); }
  { cpu->r[4] = cpu->r[4] & 0x0000FF00u; }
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
  { cpu->r[14] = cpu->r[14] + cpu->r[2]; }
  { cpu->r[14] = cpu->r[14] | 0xFF000000u; }
  { cpu->r[0] = cpu->r[4] + cpu->r[1]; }
  { cpu->r[0] = cpu->r[14] | cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0ED8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0F18; }
L_100A0EF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A0F08u; afo_native_dispatch(cpu, 0x100A0170u); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0EF8; }
L_100A0F18:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1088(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A10C8; }
L_100A10A8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + (cpu->r[4] << 2u))); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A10B8u; afo_native_dispatch(cpu, 0x100A069Cu); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A10A8; }
L_100A10C8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A14EC(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A1118u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1570(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0AC8u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A171C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A17EC; }
L_100A173C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[14] = _r; }
  { cpu->r[14] = (cpu->r[14] >> 5u); }
  { uint32_t _a = (cpu->r[4] + 0x2u); uint32_t _wb = (cpu->r[4] + 0x2u); uint32_t _v = arm_r8(cpu, _a); cpu->r[4] = _wb; cpu->r[12] = _v; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[4] = cpu->r[4] + 0x00000002u; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[2] = (cpu->r[0] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 22u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[0] >> 11u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3] + cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[14]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { uint32_t _r = (cpu->r[14] * cpu->r[1] + cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { uint32_t _a = cpu->r[6]; uint32_t _wb = (cpu->r[6] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[6] = _wb; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A173C; }
L_100A17EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A24A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x6Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = cpu->r[1] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[12] + 0x000000C4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x100A24CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A24CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A267C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[5] = cpu->r[4] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A26A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A26A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x6Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x2Cu)); }
  { cpu->r[14] = 0x100A26C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A26C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2C4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100A2C58u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A2C64u; afo_native_dispatch(cpu, 0x1009EBC0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2D58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC094u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x100A2D74u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[3] = 0x100EB63Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2D98; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A2D8Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100A2D98; }
L_100A2D98:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A31D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100A31F4u; afo_native_dispatch(cpu, 0x100D5F0Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A31FCu; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3484(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[0] = ~(0x00000000u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A34CC; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A34CC; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100A34B8u; afo_native_dispatch(cpu, 0x100D5EDCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100A34C8u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { cpu->r[0] = cpu->r[5]; }
L_100A34CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3C18(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100A3D28u; afo_native_dispatch(cpu, 0x100CEF64u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A3D98; }
  { cpu->r[8] = 0x00000002u; }
  { cpu->r[10] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3D4Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3D70; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3D64u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3EB8; }
  { cpu->r[8] = cpu->r[10]; }
L_100A3D70:
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { goto L_100A3DDC; }
L_100A3D78:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[8]); arm_w32(cpu, _a + 12u, cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3D94u; afo_native_dispatch(cpu, 0x100D087Cu); }
  { goto L_100A3EA4; }
L_100A3D98:
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[10] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A3DB4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3DD8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3DCCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3EB8; }
  { cpu->r[10] = cpu->r[8]; }
L_100A3DD8:
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
L_100A3DDC:
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3DE8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3EB8; }
  { cpu->r[14] = 0x100A3DF4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A3E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3EB8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A3E34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3E34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3D78; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[8]); arm_w32(cpu, _a + 12u, cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A3EA4u; afo_native_dispatch(cpu, 0x100D0E28u); }
L_100A3EA4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A3EB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3EB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A3EB8:
  { cpu->r[13] = cpu->r[13] + 0x00000110u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A76D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A76E0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x94u)); }
  { cpu->r[3] = 0x100A71A4u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A7BC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A7BC8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xB4u)); }
  { cpu->r[3] = 0x100A76FCu; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A7BE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000140u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x11Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x12Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[14] = 0x100A7C80u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A7CA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A7CA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[9] = cpu->r[3] + 0x00000048u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[1] + 0x1Au)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[1] + 0x19u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[6]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[1] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A7D48u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A7D5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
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
  { cpu->r[7] = cpu->r[13] + 0x000000E4u; }
  { cpu->r[12] = cpu->r[13] + 0x000000E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
L_100A7DC8:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[14] = 0x100A7DD4u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x70u)); }
  { cpu->r[14] = 0x100A7DF0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A7DC8; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A7E7C; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100A7E38u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7E60; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A7E50u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
L_100A7E60:
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A7E70u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100A7EE4; }
L_100A7E7C:
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100A7EA0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7EC8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A7EB8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
L_100A7EC8:
  { cpu->r[0] = cpu->r[13] + 0x00000090u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A7ED8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100A7EE4:
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A7EF0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A7F08u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A7F24u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A7F3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A7F54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], ((uint32_t)((int32_t)cpu->r[3] >> 16u)), 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A7FA4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A7FA4:
  { cpu->r[14] = 0x100A7FA8u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A7FB8u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A7FE0; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A7FD0u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { goto L_100A7FF8; }
L_100A7FE0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[12] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[6], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[6] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
L_100A7FF8:
  { cpu->r[14] = 0x100A7FFCu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A800Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A8018u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000044u; }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x100A8034u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100A8058u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A8058u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A8268; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A8080u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[8] = cpu->r[0]; }
L_100A8084:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8174; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A80BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A80D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[0] = cpu->r[0] + _o2; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[4] = cpu->r[12] + (cpu->r[5] << 1u); }
L_100A80E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = cpu->r[0] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[2] >> 11u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = (cpu->r[2] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 11u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 8u); }
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A80E4; }
L_100A8174:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xC8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A81B8; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8250; }
  { cpu->r[0] = cpu->r[13] + 0x00000090u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A81ACu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8250; }
  { goto L_100A81E8; }
L_100A81B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x98u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA4u), cpu->r[3]); }
L_100A81E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A822C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[12] = cpu->r[12] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8250; }
  { cpu->r[0] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A8220u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8250; }
  { goto L_100A823C; }
L_100A822C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
L_100A823C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[12] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { goto L_100A8084; }
L_100A8250:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A8268u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A8268u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A8268:
  { cpu->r[13] = cpu->r[13] + 0x00000140u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AEB74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AEB7Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { cpu->r[3] = 0x100AE2D0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AEB98(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100AEC40u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100AEC58u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
  { cpu->r[14] = 0x100AEC64u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AEC80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AEC80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AED14u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AED28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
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
  { cpu->r[14] = 0x100AEE10u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100AEE6C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AEE74u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AEE94u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEE6C; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AEF20; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AEEDCu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AEF00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEEF4u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100AEF00:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEF10u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100AEF84; }
L_100AEF20:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AEF44u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AEF68; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEF5Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100AEF68:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AEF78u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100AEF84:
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
  { cpu->r[14] = 0x100AEFBCu; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AEFC4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AEFD0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100AEFECu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AEFF4u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AF01Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AF01Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AF434; }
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
L_100AF060:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF330; }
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
  { cpu->r[14] = 0x100AF110u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100AF150:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100AF174u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AF1FC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 9u)); }
  { goto L_100AF238; }
L_100AF1FC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AF218u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AF234u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = cpu->r[0]; }
L_100AF238:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF324; }
L_100AF25C:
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
  { cpu->r[1] = arm_r8(cpu, (cpu->r[2] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 16u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = 0x00000020u - cpu->r[7]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] & ~(0x0000001Fu); }
  { cpu->r[1] = cpu->r[1] & ~(0x07E00000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x0000FC00u); }
  { cpu->r[3] = cpu->r[7]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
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
  { uint32_t _a = cpu->r[6]; uint32_t _wb = (cpu->r[6] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[6] = _wb; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[9] = cpu->r[9] + cpu->r[12]; }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AF25C; }
L_100AF324:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AF150; }
L_100AF330:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AF374; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF41C; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF368u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF41C; }
  { goto L_100AF3B4; }
L_100AF374:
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
L_100AF3B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AF3F8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF41C; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF3ECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF41C; }
  { goto L_100AF408; }
L_100AF3F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100AF408:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100AF060; }
L_100AF41C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AF434u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AF434u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AF434:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B8540(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B8548u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA8u)); }
  { cpu->r[3] = 0x100B800Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B8564(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000144u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[2]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0xDCu), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x120u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xE8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x134u), cpu->r[3]); }
  { cpu->r[14] = 0x100B85F4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B8618u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8618u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[10]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B86ACu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B86C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[8] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x000000ECu; }
L_100B872C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100B8738u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[14] = 0x100B8758u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B872C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B87DC; }
  { cpu->r[10] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100B879Cu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B87C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B87B4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
L_100B87C0:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B87D0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00010000u; }
  { goto L_100B8840; }
L_100B87DC:
  { cpu->r[10] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100B8800u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8824; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B8818u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
L_100B8824:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B8834u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
L_100B8840:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100B886Cu; afo_native_dispatch(cpu, 0x100D03DCu); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B88B8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100B88B8:
  { cpu->r[14] = 0x100B88BCu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100B88CCu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B88F4; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100B88E4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { goto L_100B8910; }
L_100B88F4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[7], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[7], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
L_100B8910:
  { cpu->r[14] = 0x100B8914u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8924u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8930u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x100B894Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000038u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B8970u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8970u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8BD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8998u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[7] + 0x27u)); }
  { cpu->r[3] = (cpu->r[8] << 5u); }
  { cpu->r[8] = cpu->r[3] + 0x00000080u; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
L_100B89B4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8AE0; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B89ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B8A08u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[14] = cpu->r[0] + _o2; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[7] + (cpu->r[5] << 1u); }
L_100B8A18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[14] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[1] | (cpu->r[3] << 8u); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B8ABC; }
  { cpu->r[0] = cpu->r[0] & ~(0x00000020u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[1] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 16u); }
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 16u); }
  { cpu->r[3] = 0x00000020u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] & ~(0x0000001Fu); }
  { cpu->r[1] = cpu->r[1] & ~(0x07E00000u); }
  { cpu->r[1] = cpu->r[1] & ~(0x0000FC00u); }
  { uint32_t _r = (cpu->r[8] * cpu->r[2]); cpu->r[3] = _r; }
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
  { rc_strh(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
L_100B8ABC:
  { cpu->r[12] = cpu->r[12] + 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8A18; }
L_100B8AE0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B8B24; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = cpu->r[10] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8BBC; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B8B18u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8BBC; }
  { goto L_100B8B54; }
L_100B8B24:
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
L_100B8B54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B8B98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8BBC; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100B8B8Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8BBC; }
  { goto L_100B8BA8; }
L_100B8B98:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100B8BA8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { goto L_100B89B4; }
L_100B8BBC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B8BD4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8BD4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B8BD4:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BE314(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BE31Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100BDBE0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BE338(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100BE3D8u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BE3FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BE3FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[6] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[3] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[1] + 0x1Au)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
  { cpu->r[6] = arm_r8(cpu, (cpu->r[1] + 0x19u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[6]); }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[1] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BE4A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BE4BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000E8u; }
  { cpu->r[6] = cpu->r[13] + 0x000000ECu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
L_100BE528:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BE534u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BE550u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BE528; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BE5D8; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BE598u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BE5BC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BE5B0u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
L_100BE5BC:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BE5CCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BE63C; }
L_100BE5D8:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BE5FCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BE620; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BE614u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
L_100BE620:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BE630u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BE63C:
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100BE648u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BE664u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BE680u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BE698u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BE6B0u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BE700; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BE700:
  { cpu->r[14] = 0x100BE704u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100BE714u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BE73C; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100BE72Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { goto L_100BE758; }
L_100BE73C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
L_100BE758:
  { cpu->r[14] = 0x100BE75Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BE76Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BE778u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x100BE794u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BE7B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BE7B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BEA54; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BE7E0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[13] + 0xF3u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { cpu->r[7] = cpu->r[3] + 0x00000080u; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[7] >> 8u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 8u)); }
L_100BE7F8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BE960; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BE834u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[9], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[8] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BE84Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[9], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[4] = cpu->r[0] + _o2; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = cpu->r[6] + (cpu->r[5] << 1u); }
  { cpu->r[5] = 0x00000200u; }
L_100BE860:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[4] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[12] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 11u); }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 1u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BE93C; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[2]); }
L_100BE93C:
  { cpu->r[14] = cpu->r[14] + 0x00000002u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[9]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BE860; }
L_100BE960:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BE9A4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BEA3C; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BE998u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BEA3C; }
  { goto L_100BE9D4; }
L_100BE9A4:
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
L_100BE9D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BEA18; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BEA3C; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100BEA0Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BEA3C; }
  { goto L_100BEA28; }
L_100BEA18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100BEA28:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { goto L_100BE7F8; }
L_100BEA3C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BEA54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BEA54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BEA54:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C72D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C72DCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100C6870u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C72F8(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C73B4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C73CCu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { cpu->r[14] = 0x100C73D8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C73F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C73F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C7488u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C749Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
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
  { cpu->r[14] = 0x100C7580u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100C7594u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100C75A8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C75BCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C75D0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C75E4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C75F8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C760Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100C7620u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C767C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C7684u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C76A0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C767C; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C772C; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C76E8u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C770C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C7700u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
L_100C770C:
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C771Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100C7790; }
L_100C772C:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C7750u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C7774; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C7768u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[6]); }
L_100C7774:
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C7784u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100C7790:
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
  { cpu->r[14] = 0x100C77DCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C7818u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100C7858u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C7864u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C7870u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000074u; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x100C788Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C78B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C78B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7D58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100C78C0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
L_100C7924:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7C54; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = cpu->r[7] + (cpu->r[14] << 1u); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100C79D8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[5] = cpu->r[6] & 0x0000000Fu; }
L_100C7A18:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100C7A3Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { goto L_100C7A88; }
L_100C7A88:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C7AD0; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[14] >> 9u)); }
  { goto L_100C7B0C; }
L_100C7AD0:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C7AECu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C7B08u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = cpu->r[0]; }
L_100C7B0C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7C48; }
  { cpu->r[4] = 0x00000200u; }
L_100C7B34:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[6] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[12] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 11u); }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 1u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C7C20; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[9] + 0x0u), cpu->r[2]); }
L_100C7C20:
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C7B34; }
L_100C7C48:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C7A18; }
L_100C7C54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C7C98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7D40; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C7C8Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7D40; }
  { goto L_100C7CD8; }
L_100C7C98:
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
L_100C7CD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C7D1C; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7D40; }
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100C7D10u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C7D40; }
  { goto L_100C7D2C; }
L_100C7D1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
L_100C7D2C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { goto L_100C7924; }
L_100C7D40:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C7D58u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C7D58u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C7D58:
  { cpu->r[13] = cpu->r[13] + 0x00000170u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CEFD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[4], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[4] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 11u)); }
  { cpu->r[5] = (cpu->r[5] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[6], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[6] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CF00C; }
  { cpu->r[5] = rc_sub_flags(cpu, 0x00000000u, cpu->r[5], 1u); }
  { cpu->r[6] = 0x00000000u + (~cpu->r[6]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CF00C:
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[5]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[6] >> 11u)); }
  { cpu->r[6] = (cpu->r[6] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[5], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[5] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CF1BC; }
  { cpu->r[6] = rc_sub_flags(cpu, 0x00000000u, cpu->r[6], 1u); }
  { cpu->r[5] = 0x00000000u + (~cpu->r[5]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CF1BC:
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], 0u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000000u - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[6] = 0x00000400u; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[4], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[4] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 11u)); }
  { cpu->r[5] = (cpu->r[5] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[6], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[6] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CF51C; }
  { cpu->r[5] = rc_sub_flags(cpu, 0x00000000u, cpu->r[5], 1u); }
  { cpu->r[6] = 0x00000000u + (~cpu->r[6]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CF51C:
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[5]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[6] >> 11u)); }
  { cpu->r[6] = (cpu->r[6] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[5], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[5] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CF6CC; }
  { cpu->r[6] = rc_sub_flags(cpu, 0x00000000u, cpu->r[6], 1u); }
  { cpu->r[5] = 0x00000000u + (~cpu->r[5]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CF6CC:
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], 0u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000000u - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[6] = 0x00000400u; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[4], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[4] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 11u)); }
  { cpu->r[5] = (cpu->r[5] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[6], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[6] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CFA2C; }
  { cpu->r[5] = rc_sub_flags(cpu, 0x00000000u, cpu->r[5], 1u); }
  { cpu->r[6] = 0x00000000u + (~cpu->r[6]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CFA2C:
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[5]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[6] >> 11u)); }
  { cpu->r[6] = (cpu->r[6] << 21u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[5], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[5] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100CFBDC; }
  { cpu->r[6] = rc_sub_flags(cpu, 0x00000000u, cpu->r[6], 1u); }
  { cpu->r[5] = 0x00000000u + (~cpu->r[5]) + ((cpu->cpsr >> 29) & 1u); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_100CFBDC:
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], 0u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[5] = cpu->r[5] - cpu->r[4]; }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[4], (cpu->r[5] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[6], cpu->r[6], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = 0x00000000u - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[6]); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[6] = 0x00000400u; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], 0u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[6] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { cpu->r[6] = rc_add_flags(cpu, cpu->r[4], (cpu->r[6] << 1u), (cpu->cpsr >> 29) & 1u); }
  { cpu->r[5] = rc_add_flags(cpu, cpu->r[5], cpu->r[5], (cpu->cpsr >> 29) & 1u); }
  { uint32_t _r = cpu->r[3] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); uint32_t _pc = arm_r32(cpu, _a + 12u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100DC024(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC24C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DC25Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC270; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC26Cu; afo_native_dispatch(cpu, 0x100D9694u); }
  { cpu->r[4] = cpu->r[0]; }
L_100DC270:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC2A0; }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DC280u; afo_native_dispatch(cpu, 0x1005E5E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DC2A4; }
L_100DC2A0:
  { cpu->r[0] = 0x00000000u; }
L_100DC2A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC924(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DC944u; afo_native_dispatch(cpu, 0x100DA174u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DC954u; afo_native_dispatch(cpu, 0x100D9AE0u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCCA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCCF8; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_100DCCCC; }
L_100DCCC8:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100DCCCC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCCC8; }
  { cpu->r[14] = 0x100DCCE0u; afo_native_dispatch(cpu, 0x100E302Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCCC8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x100DCCF4u; afo_native_dispatch(cpu, 0x100DD974u); }
  { goto L_100DCD08; }
L_100DCCF8:
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DCD04u; afo_native_dispatch(cpu, 0x100DA2F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100DCD08:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD6F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD70Cu; afo_native_dispatch(cpu, 0x100D9F34u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD794(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD7ACu; afo_native_dispatch(cpu, 0x100DA034u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD834(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD84Cu; afo_native_dispatch(cpu, 0x100DA0F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD8D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100DD8ECu; afo_native_dispatch(cpu, 0x100DA1F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD9E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DD9FCu; afo_native_dispatch(cpu, 0x100D9F34u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDB74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDB88u; afo_native_dispatch(cpu, 0x100DA1F4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDFA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = 0x100DDFB0u; afo_native_dispatch(cpu, 0x100DDEC4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE05C(ArmCpu *cpu) {
  goto L_100DE05C;
L_100DDF78:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE05C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF78; }
}

void fn_100DE3B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE3CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE3EC; }
L_100DE3CC:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE3D4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE418; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE3E4u; afo_native_dispatch(cpu, 0x100D98A8u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE418; }
L_100DE3EC:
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
L_100DE418:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA14(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA78(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA98(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB0C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB68(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB90(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBB8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBF0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC30(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEC70u; afo_native_dispatch(cpu, 0x100DEFA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DEC84; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEC80u; afo_native_dispatch(cpu, 0x100DE02Cu); }
  { cpu->r[14] = 0x100DEC84u; afo_native_dispatch(cpu, 0x100DEC08u); }
L_100DEC84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEEF0(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEFF4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DFA10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000ACu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFA30u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFA3Cu; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100DFA44u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[7] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFAA4; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DFA64u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DFA6Cu; afo_native_dispatch(cpu, 0x100D94FCu); }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[7] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DFA78u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFB6C; }
  { cpu->r[4] = cpu->r[13] + 0x0000005Cu; }
  { goto L_100DFB48; }
L_100DFA88:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFA90u; afo_native_dispatch(cpu, 0x100DEC10u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DFAA0u; afo_native_dispatch(cpu, 0x100E2F24u); }
  { goto L_100DFB8C; }
L_100DFAA4:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFAACu; afo_native_dispatch(cpu, 0x100DA0D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DFAB8u; afo_native_dispatch(cpu, 0x100DD834u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000008u; }
  { cpu->r[8] = cpu->r[13] + 0x0000005Cu; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { goto L_100DFB10; }
L_100DFACC:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFAD4u; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFAE4u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFAF0u; afo_native_dispatch(cpu, 0x100DEA38u); }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100DFB00u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFA88; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100DFB10u; afo_native_dispatch(cpu, 0x100D8DA0u); }
L_100DFB10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100DFB1Cu; afo_native_dispatch(cpu, 0x100DDAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFB2Cu; afo_native_dispatch(cpu, 0x100D8800u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFACC; }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100DFB3Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFB6C; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
L_100DFB48:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFB54u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100DFB68u; afo_native_dispatch(cpu, 0x100D9754u); }
  { cpu->r[5] = cpu->r[0]; }
L_100DFB6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFB7Cu; afo_native_dispatch(cpu, 0x100DB7B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
L_100DFB8C:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100DFB98u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x000000ACu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E13DC(ArmCpu *cpu) {
  goto L_100E13DC;
L_100DF6D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF6FC; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF6FC:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E13DC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E13E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1410; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1444; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E1440; }
L_100E1410:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1430; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E1444; }
L_100E1430:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E1440:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E1444:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1460; }
  { goto L_100DF6D4; }
L_100E1460:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E206C(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E20D4; }
  { cpu->r[14] = cpu->r[13] + 0x00000004u; }
L_100E2098:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E20C0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E20C0; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[14] = 0x100E20B8u; afo_native_dispatch(cpu, 0x100E0F78u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100E20D8; }
L_100E20C0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E2098; }
L_100E20D4:
  { cpu->r[0] = 0x00000000u; }
L_100E20D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2484(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E24C0; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E24B4u; afo_native_dispatch(cpu, 0x100E1698u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E24C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E24C0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E26A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x100E26C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E26C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2CA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100E2CBCu; afo_native_dispatch(cpu, 0x1005E600u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2D94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E24(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E48(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E9C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EFC(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FC4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3014(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

