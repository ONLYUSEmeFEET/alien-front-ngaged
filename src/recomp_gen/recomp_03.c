#include "recomp_gen/recomp_runtime.h"

void fn_1000005C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00900000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x000000B0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x000000D0u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x101FD3DFu; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B2Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B9C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001BA4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C44u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10002018(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[14] = 0x1000202Cu; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x10002030u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3774u; }
  { cpu->r[3] = 0x100E377Cu; }
  { cpu->r[14] = 0x10002044u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3798u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10002054u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100020D8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[5] + 0x7Cu)); }
  { cpu->r[14] = 0x10002068u; afo_native_dispatch(cpu, 0x10063488u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[5] + 0x7Du)); }
  { cpu->r[14] = 0x10002074u; afo_native_dispatch(cpu, 0x10063488u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[5] + 0x7Eu)); }
  { cpu->r[14] = 0x10002080u; afo_native_dispatch(cpu, 0x10063488u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[5] + 0x7Fu)); }
  { cpu->r[14] = 0x1000208Cu; afo_native_dispatch(cpu, 0x10063488u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x00000080u; }
  { cpu->r[14] = 0x10002098u; afo_native_dispatch(cpu, 0x100634F0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x000000C0u; }
  { cpu->r[14] = 0x100020A4u; afo_native_dispatch(cpu, 0x100634F0u); }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[14] = 0x100020B4u; afo_native_dispatch(cpu, 0x10063488u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100020C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100020C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100020D8; }
L_100020D8:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100036B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB9A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100036EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100036E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100036E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
L_100036EC:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100036F8u; afo_native_dispatch(cpu, 0x10002C6Cu); }
  { goto L_10003700; }
L_10003700:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100037C0(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100037C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100037D4u; afo_native_dispatch(cpu, 0x10002C38u); }
  { cpu->r[3] = 0x100EC074u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100037E8; }
L_100037E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10003990_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10003990u: goto L_10003990;
    case 0x10003998u: goto L_10003998;
    default: afo_native_bad_jump(cpu, 0x10003990u, _entry); return;
  }
L_10003990:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x01000000u; }
L_10003998:
  { cpu->r[14] = 0x1000399Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x204u)); }
  { cpu->r[14] = 0x100039A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[0]); }
  { cpu->r[14] = 0x100039B0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100039B4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1C8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003A04; }
  { cpu->r[14] = 0x100039C4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100039C8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100039D0u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 10u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[2] = (cpu->r[3] << 5u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[2] << 5u); }
  { cpu->r[0] = cpu->r[0] + 0x00001740u; }
  { cpu->r[0] = cpu->r[0] + 0x00000030u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1C8u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1CCu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1CCu), cpu->r[3]); }
L_10003A04:
  { cpu->r[3] = 0x100E43E0u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x334u)); }
  { cpu->r[4] = cpu->r[4] + 0x00010000u; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10003A1Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10003A20u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10003A2Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1CCu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x00030000u; }
  { cpu->r[14] = 0x10003A3Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[6] + 0x208u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = cpu->r[8] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[14] = 0x10003A60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10003A60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10003A64u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10003A68u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1C4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10003AB4; }
  { cpu->r[14] = 0x10003A78u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10003A7Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10003A84u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x10624DD3u; }
  { rc_mull(cpu, 0, 0, 0, 3u, 10u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[2] = (cpu->r[3] << 5u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[2] << 5u); }
  { cpu->r[0] = cpu->r[0] + 0x00002300u; }
  { cpu->r[0] = cpu->r[0] + 0x00000028u; }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x1C4u), cpu->r[4]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2D4u), cpu->r[3]); }
L_10003AB4:
  { cpu->r[4] = 0x01000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x204u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10003AC4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[6] + 0x22Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x208u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10003AD4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[6] + 0x230u), cpu->r[0]); }
  { afo_native_dispatch(cpu, 0x10003AE8u); return; }
}
void fn_10003990(ArmCpu *cpu) { fn_10003990_impl(cpu, 0x10003990u); }
void fn_10003998(ArmCpu *cpu) { fn_10003990_impl(cpu, 0x10003998u); }

void fn_100040B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[14] = 0x100040C4u; afo_native_dispatch(cpu, 0x100DD7BCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_10004128; }
L_100040D0:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100040D8u; afo_native_dispatch(cpu, 0x100DE01Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[5] + 0x00000004u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = cpu->r[2] + cpu->r[4]; }
  { cpu->r[4] = cpu->r[4] + 0x000003E8u; }
  { cpu->r[14] = 0x100040F0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100040F4u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1000411C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004108u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10004110u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1000411Cu; afo_native_dispatch(cpu, 0x100E227Cu); }
L_1000411C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10004128u; afo_native_dispatch(cpu, 0x100D8D24u); }
L_10004128:
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[14] = 0x10004130u; afo_native_dispatch(cpu, 0x100DDA78u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10004140u; afo_native_dispatch(cpu, 0x100D87B8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100040D0; }
  { cpu->r[0] = cpu->r[6] + 0x00000004u; }
  { cpu->r[14] = 0x10004150u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100041AC; }
  { cpu->r[5] = cpu->r[6] + 0x0000001Cu; }
  { goto L_1000419C; }
L_10004160:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10004168u; afo_native_dispatch(cpu, 0x100DEA08u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10004170u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10004174u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10004184u; afo_native_dispatch(cpu, 0x10004000u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10004190u; afo_native_dispatch(cpu, 0x100E0B10u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100041AC; }
L_1000419C:
  { cpu->r[0] = cpu->r[6] + 0x0000001Cu; }
  { cpu->r[14] = 0x100041A4u; afo_native_dispatch(cpu, 0x100E2FE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004160; }
L_100041AC:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005554(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000036Cu; }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[7] = cpu->r[13] + 0x000002ECu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005580u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[4] = cpu->r[13] + 0x0000026Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10005594u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[5] = cpu->r[13] + 0x0000024Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x100055A8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[6] = cpu->r[13] + 0x0000022Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x100055BCu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[8] = cpu->r[13] + 0x0000020Cu; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x100055D0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x000001ECu; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x100055E8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x000001CCu; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005600u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x000001ACu; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005618u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000018Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005630u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000016Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005648u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000014Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005660u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000012Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005678u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[12] = cpu->r[13] + 0x0000010Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10005690u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E3AD0u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x3D0u)); }
  { cpu->r[14] = 0x100056A0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = 0x0000A1EFu; }
  { cpu->r[14] = 0x100056B0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100056C0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100056D0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100056E0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38Cu)); }
  { cpu->r[14] = 0x100056F0u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x390u)); }
  { cpu->r[14] = 0x10005700u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x394u)); }
  { cpu->r[14] = 0x10005710u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x398u)); }
  { cpu->r[14] = 0x10005720u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x39Cu)); }
  { cpu->r[14] = 0x10005730u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3A0u)); }
  { cpu->r[14] = 0x10005740u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3A4u)); }
  { cpu->r[14] = 0x10005750u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = 0x100E3AD4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3A8u)); }
  { cpu->r[14] = 0x10005760u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[3] = 0x100E3AD8u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E3AECu; }
  { rc_str32(cpu, (cpu->r[13] + 0xF4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[4]); }
  { cpu->r[3] = 0x100E3AF4u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[9] + 0x000003B0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { cpu->r[10] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005798u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3AF8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[13] + 0x00000038u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100057B4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B04u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[5]); }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100057D0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B0Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[13] + 0x00000048u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100057ECu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B18u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[8]); }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005808u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B20u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000058u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005828u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B28u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000060u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005848u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B30u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000068u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005868u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B38u; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000070u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x10005888u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B44u; }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000078u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100058A8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B4Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100058C8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B54u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000088u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[14] = 0x100058E8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = 0x100E3B5Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8Cu), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000060u; }
  { cpu->r[14] = 0x1000590Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x104u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x108u), cpu->r[4]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000597C; }
  { cpu->r[4] = 0x00002711u; }
  { goto L_100059B0; }
L_1000597C:
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[14] = 0x10005988u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100059AC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x000000F0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x100059A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100059A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x100059ACu; afo_native_dispatch(cpu, 0x100D490Cu); }
L_100059AC:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
L_100059B0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100059D4; }
  { cpu->r[3] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[9] + 0x390u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100059D0u; afo_native_dispatch(cpu, 0x10006418u); }
  { goto L_100059F0; }
L_100059D4:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x0000000Du; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100059E4u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100059F0u; afo_native_dispatch(cpu, 0x100064BCu); }
L_100059F0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x0000036Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000A8C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000A8D4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1000A8DCu; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000A924u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1000A928u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10Cu)); }
  { cpu->r[14] = 0x1000A93Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000A944; }
L_1000A944:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000ABD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { cpu->r[14] = 0x1000ABE8u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x1000ABF0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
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
  { cpu->r[14] = 0x1000AC3Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[7] = cpu->r[4] + 0x000005B0u; }
  { cpu->r[7] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1000AC4Cu; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000AC84; }
  { cpu->r[14] = 0x1000AC58u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = 0x00000059u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1000AC84u; afo_native_dispatch(cpu, 0x10001970u); }
L_1000AC84:
  { cpu->r[14] = 0x1000AC88u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x360u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x100E414Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x114u)); }
  { cpu->r[14] = 0x1000AC9Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1000ACA4; }
L_1000ACA4:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1000B780_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1000B780u: goto L_1000B780;
    case 0x1000B7E4u: goto L_1000B7E4;
    case 0x1000B844u: goto L_1000B844;
    case 0x1000B8D4u: goto L_1000B8D4;
    case 0x1000B8E4u: goto L_1000B8E4;
    case 0x1000BA08u: goto L_1000BA08;
    case 0x1000BA6Cu: goto L_1000BA6C;
    case 0x1000BA88u: goto L_1000BA88;
    case 0x1000BAA4u: goto L_1000BAA4;
    case 0x1000BAF0u: goto L_1000BAF0;
    case 0x1000BB0Cu: goto L_1000BB0C;
    case 0x1000BB8Cu: goto L_1000BB8C;
    case 0x1000BBE0u: goto L_1000BBE0;
    default: afo_native_bad_jump(cpu, 0x1000B780u, _entry); return;
  }
L_1000B780:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] - 0x00000005u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1000B7A0u + (cpu->r[1] << 2u))) & ~3u; switch (_sw) { case 0x1000B7E4u: goto L_1000B7E4; case 0x1000B844u: goto L_1000B844; case 0x1000B8D4u: goto L_1000B8D4; case 0x1000B8E4u: goto L_1000B8E4; case 0x1000BA08u: goto L_1000BA08; case 0x1000BA6Cu: goto L_1000BA6C; case 0x1000BA88u: goto L_1000BA88; case 0x1000BAA4u: goto L_1000BAA4; case 0x1000BAF0u: goto L_1000BAF0; case 0x1000BB0Cu: goto L_1000BB0C; case 0x1000BB8Cu: goto L_1000BB8C; case 0x1000BBE0u: goto L_1000BBE0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1000BBE0; }
L_1000B7E4:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Du; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000B810u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000B810u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x218u)); }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = cpu->r[5] + 0x00000BC0u; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { cpu->r[14] = 0x1000B828u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x244u)); }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = cpu->r[5] + 0x00000BD0u; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Cu; }
  { cpu->r[14] = 0x1000B83Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1000BBE0; }
L_1000B844:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000B8B0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000B854u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000B8B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x360u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x288u)); }
  { cpu->r[14] = 0x1000B86Cu; afo_native_dispatch(cpu, 0x100D526Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000B894; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x360u)); }
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E41D8u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x28Cu)); }
  { cpu->r[14] = 0x1000B88Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1000B8C0; }
L_1000B894:
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E41D8u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1000B8A8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1000B8C0; }
L_1000B8B0:
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x1000B8C0u; afo_native_dispatch(cpu, 0x10060D44u); }
L_1000B8C0:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Eu; }
  { goto L_1000BBC0; }
L_1000B8D4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000B8E0u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { goto L_1000BBE0; }
L_1000B8E4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1000B8F0u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000B984; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000B928u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000B928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  { cpu->r[14] = 0x1000B980u; afo_native_dispatch(cpu, 0x10005554u); }
  { goto L_1000BBE0; }
L_1000B984:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000B9DC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000012u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000B9BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000B9BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x364u)); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1000B9D8u; afo_native_dispatch(cpu, 0x10005C04u); }
  { goto L_1000BBE0; }
L_1000B9DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000B9F8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000015u; }
  { goto L_1000BBC0; }
L_1000B9F8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000007u; }
  { goto L_1000BBC0; }
L_1000BA08:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000BA14u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000BA48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BA24u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000BA48; }
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E41D8u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BA40u; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1000BA58; }
L_1000BA48:
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E414Cu; }
  { cpu->r[14] = 0x1000BA58u; afo_native_dispatch(cpu, 0x10060D44u); }
L_1000BA58:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000008u; }
  { goto L_1000BBC0; }
L_1000BA6C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000BA78u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Au; }
  { goto L_1000BBC0; }
L_1000BA88:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1000BA94u; afo_native_dispatch(cpu, 0x1000BDD0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x0000000Bu; }
  { goto L_1000BBC0; }
L_1000BAA4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BAC8; }
  { cpu->r[3] = 0x00000570u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000010u; }
  { goto L_1000BBC0; }
L_1000BAC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BBE0; }
  { cpu->r[2] = 0x00000570u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000016u; }
  { goto L_1000BBC0; }
L_1000BAF0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BBA8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000011u; }
  { goto L_1000BBC0; }
L_1000BB0C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000BB40; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BB1Cu; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000BB40; }
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = 0x100E41D8u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1000BB38u; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1000BB54; }
L_1000BB40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x360u)); }
  { cpu->r[0] = cpu->r[5] + 0x000005B0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x290u)); }
  { cpu->r[14] = 0x1000BB54u; afo_native_dispatch(cpu, 0x10060D44u); }
L_1000BB54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BB70; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000013u; }
  { goto L_1000BBC0; }
L_1000BB70:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BBE0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000017u; }
  { goto L_1000BBC0; }
L_1000BB8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BBA8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000014u; }
  { goto L_1000BBC0; }
L_1000BBA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xBF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000BBE0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + 0x00000008u; }
  { cpu->r[4] = 0x00000018u; }
L_1000BBC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000BBDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000BBDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_1000BBE0:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1000B780(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000B780u); }
void fn_1000B7E4(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000B7E4u); }
void fn_1000B844(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000B844u); }
void fn_1000B8D4(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000B8D4u); }
void fn_1000B8E4(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000B8E4u); }
void fn_1000BA08(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BA08u); }
void fn_1000BA6C(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BA6Cu); }
void fn_1000BA88(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BA88u); }
void fn_1000BAA4(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BAA4u); }
void fn_1000BAF0(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BAF0u); }
void fn_1000BB0C(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BB0Cu); }
void fn_1000BB8C(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BB8Cu); }
void fn_1000BBE0(ArmCpu *cpu) { fn_1000B780_impl(cpu, 0x1000BBE0u); }

void fn_10010290(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x338u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x338u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100102E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x100102F8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100102FCu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[5] + 0x340u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010424(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[6] + 0x00000020u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10010478; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x10010458u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x20u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1001046Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10010478u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10010478:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[7]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[7]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10010AC0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC2ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100347A0u); return; }
}

void fn_10010B40(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA934u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EA8F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010B68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10010BDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010C0C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010BFC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10010C0C; }
  { goto L_10010C58; }
L_10010BFC:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10010C58; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10010C58; }
L_10010C0C:
  { cpu->r[14] = 0x10010C10u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00002666u; }
  { cpu->r[14] = 0x10010C1Cu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10010C50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10010C50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10010C58; }
L_10010C58:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100111D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E453Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x100111FCu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001124C; }
L_10011210:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10011230u; afo_native_dispatch(cpu, 0x10011258u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { uint32_t _a = (cpu->r[5] + 0x1u); uint32_t _wb = (cpu->r[5] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[5] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  { goto L_10011248; }
L_10011248:
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10011210; }
L_1001124C:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011824(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x354u)); }
  { cpu->r[14] = 0x10011838u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011998(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x100E45E8u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100119ACu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x0000000Bu; }
  { cpu->r[14] = 0x100119CCu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[4]); }
  { goto L_100119DC; }
L_100119DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10011F04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10011F10u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x10011F1Cu; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10011F34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011F34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10011F3Cu; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[14] = 0x10011F40u; afo_native_dispatch(cpu, 0x10032614u); }
  { cpu->r[1] = 0xFFFB0000u; }
  { cpu->r[14] = 0x10011F48u; afo_native_dispatch(cpu, 0x10034674u); }
  { goto L_10011F50; }
L_10011F50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001254C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10012580; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x100E4694u; }
  { cpu->r[14] = 0x10012568u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_10012580:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013818(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[8] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10013838u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10013844u; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[3] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[3] + 0x20u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[3] + 0x24u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x10013874u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10013874u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013CC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x1Cu)); }
  { cpu->r[14] = 0x10013CDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10013CDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10013E2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10013E40u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = 0x100E43ACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10013E64; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { goto L_10013EB0; }
L_10013E64:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10013E90; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10013E9C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10013E9C; }
L_10013E90:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10013E9C:
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10013EB0:
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x10013EBCu; afo_native_dispatch(cpu, 0x10026448u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[3]); }
  { cpu->r[3] = 0x00000021u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000022u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x110u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x0000001Au; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x114u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0xFCu)); }
  { cpu->r[3] = cpu->r[4] + 0x00000088u; }
  { cpu->r[14] = 0x10013F24u; afo_native_dispatch(cpu, 0x1001387Cu); }
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100144AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x1D8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100144C4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100144CCu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[5] + 0x1D8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100146FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1001470Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10014710u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = (cpu->r[4] << 5u) - cpu->r[4]; }
  { cpu->r[3] = cpu->r[4] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 3u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10014790(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014920; }
  { cpu->r[14] = 0x100147A8u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100147F4; }
  { cpu->r[14] = 0x100147B8u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x51EB851Fu; }
  { rc_mull(cpu, 0, 0, 0, 3u, 12u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[0] = cpu->r[0] - (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000031u, 1u); }
L_100147D4:
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10014914; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10014908; }
  { cpu->r[0] = 0x00002717u; }
  { goto L_10014924; }
L_100147F4:
  { cpu->r[14] = 0x100147F8u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x51EB851Fu; }
  { rc_mull(cpu, 0, 0, 0, 3u, 12u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[0], (cpu->r[3] << 2u), 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10014824; }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[14] = 0x1001481Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { goto L_1001483C; }
L_10014824:
  { cpu->r[0] = cpu->r[3] & 0x00000001u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] >> 1u); }
  { cpu->r[14] = 0x10014830u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001483Cu; afo_native_dispatch(cpu, 0x100D47ECu); }
L_1001483C:
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10014844u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[2] = 0x100E473Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[0] = 0x3F800000u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[3] << 2u))); }
  { cpu->r[14] = 0x10014858u; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[1] = 0x42C80000u; }
  { cpu->r[14] = 0x10014860u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001486Cu; afo_native_dispatch(cpu, 0x100D4A7Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10014920; }
  { cpu->r[14] = 0x10014878u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0x51EB851Fu; }
  { rc_mull(cpu, 0, 0, 0, 3u, 12u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[0] - (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100148CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100148C0; }
  { cpu->r[0] = 0x00002713u; }
  { goto L_10014924; }
L_100148C0:
  { cpu->r[0] = 0x0000271Du; }
  { goto L_10014924; }
L_100148CC:
  { cpu->r[3] = cpu->r[3] - 0x0000000Au; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Du, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100148FC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100148F0; }
  { cpu->r[0] = 0x00002716u; }
  { goto L_10014924; }
L_100148F0:
  { cpu->r[0] = 0x00002720u; }
  { goto L_10014924; }
L_100148FC:
  { cpu->r[3] = cpu->r[3] - 0x0000001Eu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Du, 1u); }
  { goto L_100147D4; }
L_10014908:
  { cpu->r[0] = 0x00002721u; }
  { goto L_10014924; }
L_10014914:
  { cpu->r[0] = 0x00002712u; }
  { goto L_10014924; }
L_10014920:
  { cpu->r[0] = ~(0x00000000u); }
L_10014924:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10016780(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[14] = 0x10016794u; afo_native_dispatch(cpu, 0x10014760u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100167E8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x1CCu)); }
  { cpu->r[14] = 0x100167B0u; afo_native_dispatch(cpu, 0x1001E170u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[14] = 0x100167B8u; afo_native_dispatch(cpu, 0x1002CCA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = 0x000003E9u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x100167D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100167D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x000003E8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x100167E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100167E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100167E8:
  { cpu->r[14] = 0x100167ECu; afo_native_dispatch(cpu, 0x10001AFCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100167F4u; afo_native_dispatch(cpu, 0x10021508u); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10016820; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1001681Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001681Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[4]); }
L_10016820:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[14] = 0x10016828u; afo_native_dispatch(cpu, 0x10018260u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10016868; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[14] = 0x10016840u; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x10016844u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E482Cu; }
  { cpu->r[14] = 0x10016854u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001685Cu; afo_native_dispatch(cpu, 0x10062D94u); }
  { goto L_10016868; }
L_10016868:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100173DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000800u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x100E488Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100173F8u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000800u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1001741Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001741Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x1001743Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001743Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10017450u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10017450u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1001745C; }
L_1001745C:
  { cpu->r[13] = cpu->r[13] + 0x00000800u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10018178_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10018178u: goto L_10018178;
    case 0x100181B0u: goto L_100181B0;
    case 0x100181B8u: goto L_100181B8;
    case 0x100181C0u: goto L_100181C0;
    case 0x100181C8u: goto L_100181C8;
    default: afo_native_bad_jump(cpu, 0x10018178u, _entry); return;
  }
L_10018178:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10018184u; afo_native_dispatch(cpu, 0x10001C78u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10018190u + (cpu->r[4] << 2u))) & ~3u; switch (_sw) { case 0x100181B0u: goto L_100181B0; case 0x100181B8u: goto L_100181B8; case 0x100181C0u: goto L_100181C0; case 0x100181C8u: goto L_100181C8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100181D0; }
L_100181B0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { goto L_100181D4; }
L_100181B8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { goto L_100181D4; }
L_100181C0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x88u)); }
  { goto L_100181D4; }
L_100181C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8Cu)); }
  { goto L_100181D4; }
L_100181D0:
  { cpu->r[0] = 0x100E48ACu; }
L_100181D4:
  { goto L_100181DC; }
L_100181DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10018178(ArmCpu *cpu) { fn_10018178_impl(cpu, 0x10018178u); }
void fn_100181B0(ArmCpu *cpu) { fn_10018178_impl(cpu, 0x100181B0u); }
void fn_100181B8(ArmCpu *cpu) { fn_10018178_impl(cpu, 0x100181B8u); }
void fn_100181C0(ArmCpu *cpu) { fn_10018178_impl(cpu, 0x100181C0u); }
void fn_100181C8(ArmCpu *cpu) { fn_10018178_impl(cpu, 0x100181C8u); }

void fn_10018334(ArmCpu *cpu) {
  { cpu->r[2] = 0x002D8960u; }
  { cpu->r[3] = 0x100ECD94u; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[2]), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018348u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10018DC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8000u; }
  { cpu->r[2] = cpu->r[3]; }
  { goto L_10018EE0; }
L_10018DDC:
  { cpu->r[3] = cpu->r[2] + 0x00000058u; }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x10018DECu; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10018DF4u; afo_native_dispatch(cpu, 0x10032614u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10018DFCu; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018E08u; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10018E10u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018E1Cu; afo_native_dispatch(cpu, 0x1002C2E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10018E38u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018E38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10018E40u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018E4Cu; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10018E54u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018E60u; afo_native_dispatch(cpu, 0x1002C2E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10018E7Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018E7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = (cpu->r[7] << 2u); }
  { cpu->r[4] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[4] = cpu->r[4] + 0x00000058u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[5])); }
  { cpu->r[14] = 0x10018E90u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018E9Cu; afo_native_dispatch(cpu, 0x1002C484u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[5])); }
  { cpu->r[14] = 0x10018EA4u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10018EB0u; afo_native_dispatch(cpu, 0x1002C2E8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10018ED8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10018ED0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10018ED0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[5]), cpu->r[3]); }
L_10018ED8:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[2] = 0x002D8000u; }
L_10018EE0:
  { cpu->r[3] = 0x002D8858u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  { goto L_10018EF4; }
L_10018EF4:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10018DDC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019B30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E98D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9890u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10019B64u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10019B6Cu; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x10019B74u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10019B94; }
L_10019B94:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019EB0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[1] << 4u))); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019FA8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001AB3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000034u; }
  { cpu->r[9] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[6] = arm_r32(cpu, _a); cpu->r[7] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001ABC8; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001AC1C; }
L_1001ABC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001ABE4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001AC1C; }
L_1001ABE4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001AC00; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001AC1C; }
L_1001AC00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001AC20; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001AC20; }
L_1001AC1C:
  { cpu->r[1] = 0x00000001u; }
L_1001AC20:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001AEB4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[8] = cpu->r[2] - cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001AC50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001AC60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[4], cpu->r[0], 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001AEB4; }
  { cpu->r[5] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1001AC84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x1001AC94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001ACA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1001ACACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001ACBCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001AEB4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x1001ACDCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1001ACECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000041u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001AD34; }
  { cpu->r[14] = 0x1001AD00u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001AD10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001AD28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
L_1001AD34:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1001AD40u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1001AD50u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[0]); }
  { cpu->r[14] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[5] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[12] = cpu->r[13] + 0x00000024u; }
  { cpu->r[10] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[2]); }
  { cpu->r[6] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x1001ADD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x1001ADE8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_add_flags(cpu, cpu->r[4], cpu->r[0], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001AE38; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x1001AE18u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[14] = 0x1001AE28u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = ~(cpu->r[4]); }
  { cpu->r[4] = (cpu->r[4] >> 31u); }
  { cpu->r[8] = cpu->r[4]; }
L_1001AE38:
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001AE94; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001AE70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001AE80u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1001AEB8; }
L_1001AE94:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
L_1001AEB4:
  { cpu->r[0] = 0x00000000u; }
L_1001AEB8:
  { cpu->r[13] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001DEC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001DEE8; }
  { cpu->r[14] = 0x1001DEE0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[3]); }
L_1001DEE8:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001DEFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1001DF0Cu; afo_native_dispatch(cpu, 0x1001DEC8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[4] << 2u); }
  { cpu->r[14] = 0x1001DF18u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[0]); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1001DF48; }
  { cpu->r[1] = cpu->r[2]; }
L_1001DF30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1001DF30; }
L_1001DF48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E170(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x100ECE78u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[13] + 0x8u), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x100EB6D8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001E1B0; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { goto L_1001E1B4; }
L_1001E1B0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
L_1001E1B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = 0x000056CEu; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x1001E1D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E1D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1001E1DCu; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = cpu->r[0] + 0x00000BB0u; }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001E1ECu; afo_native_dispatch(cpu, 0x100E26DCu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_1001E208; }
L_1001E208:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EC00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1001EC0Cu; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001EC18u; afo_native_dispatch(cpu, 0x100E26DCu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[2] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1001EC34; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001EC30u; afo_native_dispatch(cpu, 0x1001EDA4u); }
  { goto L_1001EC48; }
L_1001EC34:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001EC4C; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001EC50; }
L_1001EC48:
  { cpu->r[3] = 0x00000000u; }
L_1001EC4C:
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_1001EC50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EEF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[14] = 0x1001EF00u; afo_native_dispatch(cpu, 0x1001EEC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001EFA8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[14] = 0x1001EF14u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x58u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1001EF20u; afo_native_dispatch(cpu, 0x100DEE20u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001EF30u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EF30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001EF50; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[7] + 0x00000001u; }
  { cpu->r[14] = 0x1001EF4Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { goto L_1001EF9C; }
L_1001EF50:
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001EF90; }
L_1001EF5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x58u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1001EF68u; afo_native_dispatch(cpu, 0x100DEE20u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1001EF78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EF78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1001EF5C; }
L_1001EF90:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[3]); }
L_1001EF9C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x60u)); }
  { cpu->r[14] = 0x1001EFA4u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x5Cu)); }
L_1001EFA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F844(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC1BCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC180u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1001F878u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1001F880u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x1001F888u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x1001F890u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001F8B8; }
L_1001F8B8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10020154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100EB768u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB754u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[5] + 0x21Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10020184u; afo_native_dispatch(cpu, 0x1006CE08u); }
  { cpu->r[3] = 0x100EA574u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100201B0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002019Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100201B0; }
L_100201B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100210DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100210E8u; afo_native_dispatch(cpu, 0x1002DE48u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10021100u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10021100u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x10021118u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10021118u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10021124u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021264(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x10021274u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002127Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100212F4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x138u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002129Cu; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100212C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x140u)); }
  { cpu->r[14] = 0x100212B0u; afo_native_dispatch(cpu, 0x10010290u); }
  { rc_str32(cpu, (cpu->r[5] + 0x148u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x144u)); }
  { cpu->r[14] = 0x100212C0u; afo_native_dispatch(cpu, 0x100102A0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x14Cu), cpu->r[0]); }
  { goto L_100212F4; }
L_100212C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x13Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100212D4u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100212F4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x148u)); }
  { cpu->r[14] = 0x100212E8u; afo_native_dispatch(cpu, 0x10010290u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x14Cu)); }
  { cpu->r[14] = 0x100212F4u; afo_native_dispatch(cpu, 0x100102A0u); }
L_100212F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10021B68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = 0x00000130u; }
  { cpu->r[14] = 0x10021B74u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10021B80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x10021B28u); return; }
}

static void fn_10021D10_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10021D10u: goto L_10021D10;
    case 0x10021D90u: goto L_10021D90;
    case 0x10021E08u: goto L_10021E08;
    case 0x10021E2Cu: goto L_10021E2C;
    case 0x10021E50u: goto L_10021E50;
    case 0x10021E94u: goto L_10021E94;
    case 0x10021ED8u: goto L_10021ED8;
    case 0x10021F04u: goto L_10021F04;
    case 0x10021F30u: goto L_10021F30;
    case 0x10021F60u: goto L_10021F60;
    case 0x10021F90u: goto L_10021F90;
    default: afo_native_bad_jump(cpu, 0x10021D10u, _entry); return;
  }
L_10021D10:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021D24u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10021F94; }
  { cpu->r[14] = 0x10021D30u; afo_native_dispatch(cpu, 0x10001C78u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10021D3Cu; afo_native_dispatch(cpu, 0x1003212Cu); }
  { cpu->r[0] = cpu->r[0] - 0x00002700u; }
  { cpu->r[0] = cpu->r[0] - 0x00000012u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10021D50u + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x10021D90u: goto L_10021D90; case 0x10021E08u: goto L_10021E08; case 0x10021E2Cu: goto L_10021E2C; case 0x10021E50u: goto L_10021E50; case 0x10021E94u: goto L_10021E94; case 0x10021ED8u: goto L_10021ED8; case 0x10021F04u: goto L_10021F04; case 0x10021F30u: goto L_10021F30; case 0x10021F60u: goto L_10021F60; case 0x10021F90u: goto L_10021F90; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10021F90; }
L_10021D90:
  { cpu->r[3] = 0x100E4420u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1F8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10021DBC; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10021F94; }
L_10021DBC:
  { cpu->r[14] = 0x10021DC0u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000011u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021DCCu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1F8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000032u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000064u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000064u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[4] + 0x1F8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000348u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[14] = 0x10021DF4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10021DF8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x34Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10021E00u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x14Cu)); }
  { goto L_10021F84; }
L_10021E08:
  { cpu->r[14] = 0x10021E0Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000012u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021E18u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E20u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[14] = 0x10021E24u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x150u)); }
  { goto L_10021F84; }
L_10021E2C:
  { cpu->r[14] = 0x10021E30u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000015u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021E3Cu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E44u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[14] = 0x10021E48u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x154u)); }
  { goto L_10021F84; }
L_10021E50:
  { cpu->r[14] = 0x10021E54u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000013u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021E60u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E68u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E70u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E78u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E80u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021E88u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[14] = 0x10021E8Cu; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x158u)); }
  { goto L_10021F84; }
L_10021E94:
  { cpu->r[14] = 0x10021E98u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000016u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021EA4u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021EACu; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021EB4u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021EBCu; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021EC4u; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10021ECCu; afo_native_dispatch(cpu, 0x1000EFF0u); }
  { cpu->r[14] = 0x10021ED0u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x15Cu)); }
  { goto L_10021F84; }
L_10021ED8:
  { cpu->r[14] = 0x10021EDCu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000014u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021EE8u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00002710u; }
  { cpu->r[14] = 0x10021EF4u; afo_native_dispatch(cpu, 0x100102E8u); }
  { cpu->r[14] = 0x10021EF8u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x160u)); }
  { goto L_10021F84; }
L_10021F04:
  { cpu->r[14] = 0x10021F08u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000017u; }
  { cpu->r[2] = 0x00008000u; }
  { cpu->r[14] = 0x10021F14u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00002710u; }
  { cpu->r[14] = 0x10021F20u; afo_native_dispatch(cpu, 0x100102E8u); }
  { cpu->r[14] = 0x10021F24u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x160u)); }
  { goto L_10021F84; }
L_10021F30:
  { cpu->r[14] = 0x10021F34u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00002666u; }
  { cpu->r[14] = 0x10021F40u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x21Cu), cpu->r[3]); }
  { cpu->r[14] = 0x10021F50u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = 0x100E50F4u; }
  { goto L_10021F84; }
L_10021F60:
  { cpu->r[14] = 0x10021F64u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00002666u; }
  { cpu->r[14] = 0x10021F70u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x21Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x21Cu), cpu->r[3]); }
  { cpu->r[14] = 0x10021F80u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = 0x100E5108u; }
L_10021F84:
  { cpu->r[2] = 0x000005DCu; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x10021F90u; afo_native_dispatch(cpu, 0x10003F54u); }
L_10021F90:
  { cpu->r[0] = 0x00000001u; }
L_10021F94:
  { goto L_10021FA4; }
L_10021FA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10021D10(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021D10u); }
void fn_10021D90(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021D90u); }
void fn_10021E08(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021E08u); }
void fn_10021E2C(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021E2Cu); }
void fn_10021E50(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021E50u); }
void fn_10021E94(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021E94u); }
void fn_10021ED8(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021ED8u); }
void fn_10021F04(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021F04u); }
void fn_10021F30(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021F30u); }
void fn_10021F60(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021F60u); }
void fn_10021F90(ArmCpu *cpu) { fn_10021D10_impl(cpu, 0x10021F90u); }

void fn_10024158(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100E92D4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[14] = 0x1002416Cu; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x10024174u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[14] = 0x1002417Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10024184u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x1002418Cu; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100241E4; }
  { cpu->r[0] = 0x100E5348u; }
  { cpu->r[14] = 0x100241A4u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100241B0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E5364u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100241BCu; afo_native_dispatch(cpu, 0x100110ACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100241C8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024224; }
  { cpu->r[1] = 0x100E5364u; }
  { goto L_10024220; }
L_100241E4:
  { cpu->r[0] = 0x100E538Cu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100241F0u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100241FCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E53B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10024208u; afo_native_dispatch(cpu, 0x100110ACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x10024214u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024224; }
  { cpu->r[1] = 0x100E53B0u; }
L_10024220:
  { cpu->r[14] = 0x10024224u; afo_native_dispatch(cpu, 0x100110ACu); }
L_10024224:
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10024238; }
L_10024238:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10024F50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x10024F60u; afo_native_dispatch(cpu, 0x1002A654u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000190u, 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10024F8C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[14] = 0x10024F70u; afo_native_dispatch(cpu, 0x1002A654u); }
  { cpu->r[0] = cpu->r[0] - 0x00000190u; }
  { cpu->r[3] = 0x88888889u; }
  { rc_mull(cpu, 0, 0, 0, 0u, 2u, 3u, 0u); }
  { cpu->r[0] = (cpu->r[0] >> 4u); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { goto L_10024F90; }
L_10024F8C:
  { cpu->r[0] = 0x00000000u; }
L_10024F90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025100(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[9] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[2]); }
  { cpu->r[14] = 0x10025118u; afo_native_dispatch(cpu, 0x10024F50u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = 0x00000003u; }
  { cpu->r[14] = 0x10025128u; afo_native_dispatch(cpu, 0x10001ADCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x10025138u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025138u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[10] = 0x00000028u - cpu->r[0]; }
  { cpu->r[6] = cpu->r[4]; }
  { cpu->r[7] = cpu->r[6]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100252A4; }
L_1002516C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x10025174u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[12]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100251FC; }
  { cpu->r[14] = 0x1002518Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1002519Cu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = 0x0000003Bu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x100251D0u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[4] = cpu->r[5]; }
  { cpu->r[14] = 0x100251D8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[7] << 2u))); }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x100251F0u; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = cpu->r[3] + 0x0000003Bu; }
  { goto L_10025290; }
L_100251FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[7] << 2u))); }
  { cpu->r[14] = 0x10025204u; afo_native_dispatch(cpu, 0x10061628u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[8] - cpu->r[4]; }
  { cpu->r[12] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[12]); }
  { cpu->r[14] = 0x10025218u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10025228u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = 0x0000003Bu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1002525Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[4] = cpu->r[8]; }
  { cpu->r[14] = 0x10025264u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { cpu->r[14] = 0x1002527Cu; afo_native_dispatch(cpu, 0x10001A68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[3] + 0x0000003Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10025290u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10025290:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1002516C; }
L_100252A4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025300; }
  { cpu->r[14] = 0x100252B8u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100252C8u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[1] = cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[3] = 0x00000009u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[3] = 0x100E5694u; }
  { cpu->r[14] = 0x100252F8u; afo_native_dispatch(cpu, 0x10001970u); }
  { goto L_10025300; }
L_10025300:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026E34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = 0x100E5940u; }
  { cpu->r[14] = 0x10026E4Cu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026E9C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x138u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10026E60u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E5950u; }
  { cpu->r[14] = 0x10026E68u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x10026E70u; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[5] + 0x138u), cpu->r[0]); }
  { cpu->r[14] = 0x10026E78u; afo_native_dispatch(cpu, 0x10001C14u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10026E90; }
  { cpu->r[1] = cpu->r[5]; }
  { goto L_10026E94; }
L_10026E90:
  { cpu->r[1] = cpu->r[5] + 0x00000128u; }
L_10026E94:
  { cpu->r[14] = 0x10026E98u; afo_native_dispatch(cpu, 0x1002B26Cu); }
  { goto L_10027038; }
L_10026E9C:
  { cpu->r[0] = 0x100E5960u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10026EA8u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026EDC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x13Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10026EBCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E5970u; }
  { cpu->r[14] = 0x10026EC4u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x10026ECCu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[5] + 0x13Cu), cpu->r[0]); }
  { goto L_10027038; }
L_10026EDC:
  { cpu->r[0] = 0x100E5980u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10026EE8u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026F50; }
  { cpu->r[0] = 0x100E5990u; }
  { cpu->r[14] = 0x10026EF8u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E59A0u; }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10026F0Cu; afo_native_dispatch(cpu, 0x100D527Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[5] + 0x00000150u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10026F20u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = 0x100E59A8u; }
  { cpu->r[14] = 0x10026F28u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x10026F30u; afo_native_dispatch(cpu, 0x10061628u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[5] + 0x00000150u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[0]); }
  { goto L_10027038; }
L_10026F50:
  { cpu->r[0] = 0x100E59ACu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10026F5Cu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026FC4; }
  { cpu->r[0] = 0x100E59C0u; }
  { cpu->r[14] = 0x10026F6Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E59A0u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10026F80u; afo_native_dispatch(cpu, 0x100D527Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[5] + 0x00000170u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10026F94u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = 0x100E59A8u; }
  { cpu->r[14] = 0x10026F9Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[14] = 0x10026FA4u; afo_native_dispatch(cpu, 0x10061628u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[5] + 0x00000170u; }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[0]); }
  { goto L_10027038; }
L_10026FC4:
  { cpu->r[0] = 0x100E59D4u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10026FD0u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026FFC; }
  { cpu->r[0] = 0x100E59E4u; }
  { cpu->r[14] = 0x10026FE0u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = 0x100E59F4u; }
  { cpu->r[2] = cpu->r[5] + 0x00000140u; }
  { goto L_10027024; }
L_10026FFC:
  { cpu->r[0] = 0x100E59F8u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10027008u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027038; }
  { cpu->r[0] = 0x100E5A08u; }
  { cpu->r[14] = 0x10027018u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = 0x100E59F4u; }
  { cpu->r[2] = cpu->r[5] + 0x00000144u; }
L_10027024:
  { cpu->r[14] = 0x10027028u; afo_native_dispatch(cpu, 0x100D527Cu); }
  { goto L_10027038; }
L_10027038:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10029AA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x10029ABCu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10029AC4u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10029AD4u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x238u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x23Cu)); }
  { cpu->r[7] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10029E84; }
  { cpu->r[9] = 0x00000006u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x100E6CBCu; }
L_10029B1C:
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029BD4; }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_10029BD8; }
L_10029BD4:
  { cpu->r[3] = 0xFF23AA23u; }
L_10029BD8:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10029BF0u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029CA8; }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_10029CAC; }
L_10029CA8:
  { cpu->r[3] = 0xFF23AA23u; }
L_10029CAC:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10029CC4u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029D7C; }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_10029D80; }
L_10029D7C:
  { cpu->r[3] = 0xFF23AA23u; }
L_10029D80:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10029D98u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x0000000Au; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029E50; }
  { cpu->r[3] = 0xFFFF0000u; }
  { goto L_10029E54; }
L_10029E50:
  { cpu->r[3] = 0xFF23AA23u; }
L_10029E54:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10029E6Cu; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10029B1C; }
  { goto L_1002A1CC; }
L_10029E84:
  { cpu->r[9] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[4] = 0x100E6CECu; }
L_10029E94:
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10029F40; }
  { cpu->r[3] = ~(0x000000FFu); }
  { goto L_10029F44; }
L_10029F40:
  { cpu->r[3] = 0xFFE137C8u; }
L_10029F44:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x10029F5Cu; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[7]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A008; }
  { cpu->r[3] = ~(0x000000FFu); }
  { goto L_1002A00C; }
L_1002A008:
  { cpu->r[3] = 0xFFE137C8u; }
L_1002A00C:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1002A024u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A0D0; }
  { cpu->r[3] = ~(0x000000FFu); }
  { goto L_1002A0D4; }
L_1002A0D0:
  { cpu->r[3] = 0xFFE137C8u; }
L_1002A0D4:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1002A0ECu; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[3] = (cpu->r[5] << 3u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[8] = (cpu->r[2] << 16u); }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[14] = (cpu->r[2] << 16u); }
  { cpu->r[3] = cpu->r[0] + 0x00000002u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[6] - cpu->r[2]; }
  { cpu->r[12] = (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000003u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A198; }
  { cpu->r[3] = ~(0x000000FFu); }
  { goto L_1002A19C; }
L_1002A198:
  { cpu->r[3] = 0xFFE137C8u; }
L_1002A19C:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[12]; }
  { cpu->r[14] = 0x1002A1B4u; afo_native_dispatch(cpu, 0x1006C720u); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[9], 1u); }
  { goto L_1002A1C8; }
L_1002A1C8:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10029E94; }
L_1002A1CC:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030970(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100309D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000002u; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100309DC; }
  { cpu->r[14] = 0x10030998u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x100309ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100309ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100309DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x100309CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100309CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100309DC; }
L_100309D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000002u); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[3]); }
L_100309DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10030D30_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10030D30u: goto L_10030D30;
    case 0x10030D40u: goto L_10030D40;
    case 0x10030D68u: goto L_10030D68;
    default: afo_native_bad_jump(cpu, 0x10030D30u, _entry); return;
  }
L_10030D30:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000010u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
L_10030D40:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030D58; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000010u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_10030D58:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000010u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
L_10030D68:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1003991Cu); return; }
}
void fn_10030D30(ArmCpu *cpu) { fn_10030D30_impl(cpu, 0x10030D30u); }
void fn_10030D40(ArmCpu *cpu) { fn_10030D30_impl(cpu, 0x10030D40u); }
void fn_10030D68(ArmCpu *cpu) { fn_10030D30_impl(cpu, 0x10030D68u); }

void fn_100310D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000094u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031238; }
  { cpu->r[14] = 0x100310F4u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[0] + 0x00000020u; }
  { cpu->r[2] = 0x00000080u; }
  { cpu->r[14] = 0x10031108u; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10031228; }
  { cpu->r[9] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[4] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_10031130:
  { cpu->r[3] = 0x00000003u; }
L_10031134:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031134; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10031130; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10031154:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_10031168:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x10031190u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x100311A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x100311B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100311C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10031168; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10031154; }
  { cpu->r[0] = cpu->r[13] + 0x00000054u; }
  { cpu->r[2] = 0x00000003u; }
L_100311F0:
  { cpu->r[3] = 0x00000003u; }
L_100311F4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100311F4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100311F0; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10031218u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = cpu->r[9] + 0x00000070u; }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { goto L_10031244; }
L_10031228:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = cpu->r[9] + 0x00000070u; }
  { cpu->r[12] = cpu->r[4] + 0x00000070u; }
  { goto L_10031244; }
L_10031238:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = cpu->r[9] + 0x00000070u; }
  { cpu->r[12] = cpu->r[9] + 0x00000030u; }
L_10031244:
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x24u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10031280u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10031280u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000094u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100330BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10033118; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10033118; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10033118; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10033118; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00000001u; }
L_10033118:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10033280; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[3] + 0x000003FCu; }
  { cpu->r[2] = cpu->r[2] + 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 10u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[3] + 0x000003FCu; }
  { cpu->r[2] = cpu->r[2] + 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 10u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = cpu->r[3] + 0x000003FCu; }
  { cpu->r[2] = cpu->r[2] + 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 10u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003317Cu; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[10] = cpu->r[4]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
L_1003318C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10033198u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100331A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100331B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 1u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10033204; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { goto L_10033238; }
L_10033204:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10033234; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { goto L_10033238; }
L_10033234:
  { cpu->r[10] = 0x00000010u; }
L_10033238:
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003318C; }
  { cpu->r[4] = 0x006882F5u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033254u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033264u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033274u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { goto L_10033280; }
L_10033280:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10034BBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034BDCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034BDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034BE4u; afo_native_dispatch(cpu, 0x1002FD48u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034C10; }
L_10034BEC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034C00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034C00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034C08u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034BEC; }
L_10034C10:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034C18u; afo_native_dispatch(cpu, 0x1002F974u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034C44; }
L_10034C20:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034C34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034C34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034C3Cu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034C20; }
L_10034C44:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034C4Cu; afo_native_dispatch(cpu, 0x1002FA50u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034C78; }
L_10034C54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034C68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034C68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034C70u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034C54; }
L_10034C78:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034C80u; afo_native_dispatch(cpu, 0x1002FE24u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034CAC; }
L_10034C88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034C9Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034C9Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034CA4u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034C88; }
L_10034CAC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034CB4u; afo_native_dispatch(cpu, 0x10030158u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034CE0; }
L_10034CBC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034CD0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034CD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034CD8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034CBC; }
L_10034CE0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034CE8u; afo_native_dispatch(cpu, 0x1002FB2Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034D14; }
L_10034CF0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034D04u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034D04u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034D0Cu; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034CF0; }
L_10034D14:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034D1Cu; afo_native_dispatch(cpu, 0x1002FC1Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034D48; }
L_10034D24:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10034D38u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034D38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034D40u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034D24; }
L_10034D48:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034D50u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10034D80; }
L_10034D58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { cpu->r[14] = 0x10034D70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034D70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10034D78u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10034D58; }
L_10034D80:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10034D88u; afo_native_dispatch(cpu, 0x1002F310u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10034DA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10034DA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100366E8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { goto L_10036894; }
L_10036894:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100368B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100368B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100368C4u; afo_native_dispatch(cpu, 0x1005AC84u); }
  { cpu->r[5] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100368D8u; afo_native_dispatch(cpu, 0x100DCE58u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100368E0u; afo_native_dispatch(cpu, 0x100DEF24u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100368F8; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100368F0u; afo_native_dispatch(cpu, 0x100DEC60u); }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_100368FC; }
L_100368F8:
  { cpu->r[4] = 0x00000000u; }
L_100368FC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10036908u; afo_native_dispatch(cpu, 0x1003691Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003718C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100371BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100371BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100371F4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x100371ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100371ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037220; }
L_100371F4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  { cpu->r[14] = 0x10037220u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037220u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037220:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100378E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_10037900; }
L_100378F4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10037900u; afo_native_dispatch(cpu, 0x100E0C64u); }
L_10037900:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x10037908u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100378F4; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10037B00_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10037B00u: goto L_10037B00;
    case 0x10037B5Cu: goto L_10037B5C;
    case 0x10037B64u: goto L_10037B64;
    case 0x10037B6Cu: goto L_10037B6C;
    case 0x10037B74u: goto L_10037B74;
    case 0x10037BA0u: goto L_10037BA0;
    case 0x10037BA8u: goto L_10037BA8;
    case 0x10037BD4u: goto L_10037BD4;
    case 0x10037BDCu: goto L_10037BDC;
    default: afo_native_bad_jump(cpu, 0x10037B00u, _entry); return;
  }
L_10037B00:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10037B4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10037B4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037B30; }
  { cpu->r[3] = cpu->r[12] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10037B4C; }
L_10037B30:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037B54; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10037B54; }
L_10037B4C:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037B54:
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037B5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037B64:
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037B6C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x40u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037B74:
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037B98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[2]; }
  { afo_native_dispatch(cpu, 0x10043C94u); return; }
L_10037BA0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x44u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037BA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037BA8:
  { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037BB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037BC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037BCCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[2]; }
  { afo_native_dispatch(cpu, 0x10043C94u); return; }
L_10037BD4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037BDCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037BDC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10037B00(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037B00u); }
void fn_10037B5C(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037B5Cu); }
void fn_10037B64(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037B64u); }
void fn_10037B6C(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037B6Cu); }
void fn_10037B74(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037B74u); }
void fn_10037BA0(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037BA0u); }
void fn_10037BA8(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037BA8u); }
void fn_10037BD4(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037BD4u); }
void fn_10037BDC(ArmCpu *cpu) { fn_10037B00_impl(cpu, 0x10037BDCu); }

void fn_10038A94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10038AB4u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[14] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10039600_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10039600u: goto L_10039600;
    case 0x10039648u: goto L_10039648;
    case 0x1003966Cu: goto L_1003966C;
    case 0x10039698u: goto L_10039698;
    case 0x100396BCu: goto L_100396BC;
    default: afo_native_bad_jump(cpu, 0x10039600u, _entry); return;
  }
L_10039600:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10039910; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10039624u; afo_native_dispatch(cpu, 0x1003A7B0u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10039638u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10039648u: goto L_10039648; case 0x1003966Cu: goto L_1003966C; case 0x10039698u: goto L_10039698; case 0x100396BCu: goto L_100396BC; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003974C; }
L_10039648:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039660u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { goto L_1003968C; }
L_1003966C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10039684u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
L_1003968C:
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_1003974C; }
L_10039698:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100396B0u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { goto L_1003973C; }
L_100396BC:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100396D4u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[14] + 0x00000018u; }
  { cpu->r[12] = cpu->r[12] + 0x00000018u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[14] + 0x00000058u; }
  { cpu->r[12] = cpu->r[12] + 0x00000058u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
L_1003973C:
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
L_1003974C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10039760u; afo_native_dispatch(cpu, 0x1003A918u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003990C; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0xDu)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100397B8; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100397A8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_100397B8; }
L_100397A8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100397B8u; afo_native_dispatch(cpu, 0x1003A918u); }
L_100397B8:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0xEu)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039804; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100397F4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { goto L_10039804; }
L_100397F4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[14] = 0x10039804u; afo_native_dispatch(cpu, 0x1003A918u); }
L_10039804:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0xFu)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039858; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10039848; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { goto L_10039858; }
L_10039848:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000003u; }
  { cpu->r[14] = 0x10039858u; afo_native_dispatch(cpu, 0x1003A918u); }
L_10039858:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003990C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xFu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100398FC; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[14] + 0x00000018u; }
  { cpu->r[12] = cpu->r[12] + 0x00000018u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = cpu->r[14] + 0x00000058u; }
  { cpu->r[12] = cpu->r[12] + 0x00000058u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { goto L_1003990C; }
L_100398FC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x1003990Cu; afo_native_dispatch(cpu, 0x1003A918u); }
L_1003990C:
  { cpu->r[3] = 0x00000000u; }
L_10039910:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10039600(ArmCpu *cpu) { fn_10039600_impl(cpu, 0x10039600u); }
void fn_10039648(ArmCpu *cpu) { fn_10039600_impl(cpu, 0x10039648u); }
void fn_1003966C(ArmCpu *cpu) { fn_10039600_impl(cpu, 0x1003966Cu); }
void fn_10039698(ArmCpu *cpu) { fn_10039600_impl(cpu, 0x10039698u); }
void fn_100396BC(ArmCpu *cpu) { fn_10039600_impl(cpu, 0x100396BCu); }

void fn_1003DF70(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003DF80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003E0F4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBFA0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003E11C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000058u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = 0x1003E148u; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E154u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003E164u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E164u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003E188; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003E17Cu; afo_native_dispatch(cpu, 0x100322E8u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003E6A4; }
L_1003E188:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003E6A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E1A0u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x1003E1BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E1BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x1003E1D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E1D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x1003E1ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E1ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E1FCu; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E208u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E264; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E244; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E250; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E250; }
L_1003E244:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E250:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E264:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E278u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E2D4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E2B4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E2C0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E2C0; }
L_1003E2B4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E2C0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E2D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E2E8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E344; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E324; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E330; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E330; }
L_1003E324:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E330:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E344:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E358u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E3B4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E394; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E3A0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E3A0; }
L_1003E394:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E3A0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E3B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E3C8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E424; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E404; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E410; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E410; }
L_1003E404:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E410:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E424:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E438u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E494; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E474; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E480; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E480; }
L_1003E474:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E480:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E494:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E4A8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E504; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E4E4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E4F0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E4F0; }
L_1003E4E4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E4F0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E504:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E518u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E574; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E554; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E560; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E560; }
L_1003E554:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E560:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E574:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E588u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E5E4; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E5C4; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E5D0; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E5D0; }
L_1003E5C4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E5D0:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E5E4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E5F8u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E654; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E634; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E640; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E640; }
L_1003E634:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E640:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E654:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x84u)); }
  { cpu->r[14] = 0x1003E67Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E67Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1003E69Cu; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_1003E6A4; }
L_1003E6A0:
  { cpu->r[0] = 0x00000000u; }
L_1003E6A4:
  { cpu->r[13] = cpu->r[13] + 0x00000058u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10043AF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC05Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10043B1Cu; afo_native_dispatch(cpu, 0x100D8068u); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043B34; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10043B2Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10043B34; }
L_10043B34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10043B3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x10043B50u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10043B60u; afo_native_dispatch(cpu, 0x10043BF0u); }
  { cpu->r[6] = 0x00000000u; }
  { goto L_10043BC4; }
L_10043B68:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10043B74u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xDCu)); }
  { cpu->r[14] = 0x10043B8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043B8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xDCu)); }
  { cpu->r[14] = 0x10043BA4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043BA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10043BC0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x10043BBCu; afo_native_dispatch(cpu, 0x100E07D8u); }
  { goto L_10043BE0; }
L_10043BC0:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_10043BC4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x10043BCCu; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10043B68; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10043BE0u; afo_native_dispatch(cpu, 0x100E07C8u); }
L_10043BE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10043E6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10043E90u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10043EA8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10043EC0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10043F58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10043F58; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10043F58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10043F58; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10043F58:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043FC8; }
  { cpu->r[12] = cpu->r[13]; }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[14] = 0x10043F78u; afo_native_dispatch(cpu, 0x100DF154u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10043F84u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10043F94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10043FA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10043FB4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { goto L_10043FD0; }
L_10043FC8:
  { cpu->r[3] = 0x006882F5u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
L_10043FD0:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10043FDC; }
L_10043FDC:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10044F24(ArmCpu *cpu) {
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
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10044FC0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044FC0; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10044FC0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044FC0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10044FC0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10045148; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[6] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044FE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044FF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045000u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10045010u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10045144; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10045038; }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10045148; }
L_10045038:
  { cpu->r[14] = 0x1004503Cu; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[9] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10045098; }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004505Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004506Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004507Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_100450B0; }
L_10045098:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
L_100450B0:
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100450C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100450D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[14] = 0x100450E0u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_10045148; }
L_10045144:
  { cpu->r[0] = 0x00000000u; }
L_10045148:
  { cpu->r[13] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10049760(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10049784; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10049790; }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { goto L_10049790; }
L_10049784:
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[1] + cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[1] + cpu->r[2]; }
L_10049790:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10049930(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100499F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100499F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100499F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100499F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100499F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100499FC; }
L_100499F4:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10049B00; }
L_100499FC:
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10049AFC; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[6] = cpu->r[12]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000001u; }
  { cpu->r[3] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000002u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10049A50; }
  { cpu->r[3] = cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000003u; }
L_10049A50:
  { cpu->r[3] = cpu->r[12]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10049A78; }
  { cpu->r[3] = cpu->r[14]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000005u; }
L_10049A78:
  { cpu->r[2] = cpu->r[10] + 0x0000000Cu; }
  { cpu->r[14] = 0x10049A80u; afo_native_dispatch(cpu, 0x1004CCB4u); }
  { rc_str32(cpu, (cpu->r[10] + 0x18u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10049A94u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10049AA4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10049AB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_10049AFC:
  { cpu->r[0] = 0x00000001u; }
L_10049B00:
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004D8D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1004D8E8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1004D8F0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1004D8FCu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x1004D904u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x7Cu)); }
  { cpu->r[14] = 0x1004D914u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004D91Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x78u)); }
  { cpu->r[14] = 0x1004D928u; afo_native_dispatch(cpu, 0x1005F4C4u); }
  { goto L_1004D930; }
L_1004D930:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DB48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[14] = 0x1004DB58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DBEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[4] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = cpu->r[4] + 0x00000034u; }
  { cpu->r[14] = 0x1004DC2Cu; afo_native_dispatch(cpu, 0x10065094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DC44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DC44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E1C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xB8u)); }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x120u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1004E1DCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x12Cu), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xBCu)); }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1004E1F4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x134u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x124u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x130u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x120u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E228; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xB8u)); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1004E220u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[0]); }
  { goto L_1004E230; }
L_1004E228:
  { cpu->r[3] = 0x00640000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[3]); }
L_1004E230:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E258; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xBCu)); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1004E250u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[0]); }
  { goto L_1004E260; }
L_1004E258:
  { cpu->r[3] = 0x00640000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
L_1004E260:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x124u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1004E280; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1004E278u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x13Cu), cpu->r[0]); }
  { goto L_1004E288; }
L_1004E280:
  { cpu->r[3] = 0x00640000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x13Cu), cpu->r[3]); }
L_1004E288:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[1] = 0x00040010u; }
  { cpu->r[14] = 0x1004E294u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[0]); }
  { goto L_1004E2A0; }
L_1004E2A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050AB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10050AC4u; afo_native_dispatch(cpu, 0x100310D8u); }
  { cpu->r[14] = cpu->r[4] + 0x000000E0u; }
  { cpu->r[12] = cpu->r[4] + 0x00000070u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x000000E0u; }
  { cpu->r[14] = 0x10050AF4u; afo_native_dispatch(cpu, 0x10066E90u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050BD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10050BE4u; afo_native_dispatch(cpu, 0x10030908u); }
  { cpu->r[3] = 0x100ED7B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10050BF8; }
L_10050BF8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050C70(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10050C84u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x00000028u; }
  { cpu->r[14] = 0x10050C90u; afo_native_dispatch(cpu, 0x10039330u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050DB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10050DC0u; afo_native_dispatch(cpu, 0x10030908u); }
  { cpu->r[3] = 0x100ED064u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x0000004Cu; }
  { cpu->r[14] = 0x10050DD0u; afo_native_dispatch(cpu, 0x100D8430u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10050DDC; }
L_10050DDC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050DE4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ED064u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x10030918u); return; }
}

void fn_10050DF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10050E00u; afo_native_dispatch(cpu, 0x10030DD4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10050E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050EA8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[4] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = cpu->r[4] + 0x00000040u; }
  { cpu->r[14] = 0x10050EE8u; afo_native_dispatch(cpu, 0x10065094u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10050F00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050F00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051200(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECEFCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100512FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10051310u; afo_native_dispatch(cpu, 0x1003991Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005131Cu; afo_native_dispatch(cpu, 0x10039484u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000070u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1005134Cu; afo_native_dispatch(cpu, 0x1002D250u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051414; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10051374u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x10051380u; afo_native_dispatch(cpu, 0x10038968u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100513E0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x10051394u; afo_native_dispatch(cpu, 0x10038A94u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100513A8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100513C0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100513D8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { goto L_100513FC; }
L_100513E0:
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100513F0u; afo_native_dispatch(cpu, 0x10038A2Cu); }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
L_100513FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x1Cu)); }
  { cpu->r[14] = 0x10051404u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[0] = cpu->r[0] + 0x000000B0u; }
  { cpu->r[1] = cpu->r[13] + 0x00000058u; }
  { cpu->r[2] = cpu->r[13] + 0x00000064u; }
  { cpu->r[14] = 0x10051414u; afo_native_dispatch(cpu, 0x10066A68u); }
L_10051414:
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10051828; }
L_1005142C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x40u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x44u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x48u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 3u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[8] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100514E0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x58u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
L_100514E0:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100514E8u; afo_native_dispatch(cpu, 0x1002D280u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005150C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x10051500u; afo_native_dispatch(cpu, 0x1002D288u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x1005150Cu; afo_native_dispatch(cpu, 0x1005EC8Cu); }
L_1005150C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051548; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1005151Cu; afo_native_dispatch(cpu, 0x1002D280u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005153C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10051530u; afo_native_dispatch(cpu, 0x1002D288u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005153Cu; afo_native_dispatch(cpu, 0x1005EC8Cu); }
L_1005153C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10051548u; afo_native_dispatch(cpu, 0x1005D42Cu); }
L_10051548:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x10051550u; afo_native_dispatch(cpu, 0x1002D270u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005161C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10051564u; afo_native_dispatch(cpu, 0x1002D278u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10051570u; afo_native_dispatch(cpu, 0x1005EC9Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x10051580u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10051590u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000005u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x100515A0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000006u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { cpu->r[14] = 0x100515B0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x100515C0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x100515D0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000000Bu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[14] = 0x100515E0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100515FC; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100515F4u; afo_native_dispatch(cpu, 0x1002D1BCu); }
  { cpu->r[2] = cpu->r[0]; }
  { goto L_10051600; }
L_100515FC:
  { cpu->r[2] = 0x00000010u; }
L_10051600:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x1005160Cu; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[14] = 0x1005161Cu; afo_native_dispatch(cpu, 0x1005EC6Cu); }
L_1005161C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051640; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10051640u; afo_native_dispatch(cpu, 0x1005EC64u); }
L_10051640:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051680; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051680; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x1005166Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10051680u; afo_native_dispatch(cpu, 0x1005EC64u); }
L_10051680:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x0000000Au; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10051698u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000008u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100516B0u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051750; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100516F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100516F0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x100516E8u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[12]); }
L_100516F0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10051728; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051728; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10051720u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[12]); }
L_10051728:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10051750; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10051748u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
L_10051750:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10051778; }
  { cpu->r[3] = 0x55555556u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_mull(cpu, 1, 0, 0, 1u, 12u, 3u, 9u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[1] - ((uint32_t)((int32_t)cpu->r[9] >> 31u)); }
  { goto L_10051798; }
L_10051778:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005179C; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1005179C; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[12] - 0x00000002u; }
L_10051798:
  { cpu->r[14] = 0x1005179Cu; afo_native_dispatch(cpu, 0x1002D290u); }
L_1005179C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100517E4; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100517E0u; afo_native_dispatch(cpu, 0x1005EBF0u); }
  { goto L_10051818; }
L_100517E4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x10051818u; afo_native_dispatch(cpu, 0x1005EBB8u); }
L_10051818:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1005142C; }
L_10051828:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005183Cu; afo_native_dispatch(cpu, 0x1002D278u); }
  { cpu->r[13] = cpu->r[13] + 0x00000070u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005A650(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1005A670u; afo_native_dispatch(cpu, 0x1006CDD0u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A69C; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1005A688u; afo_native_dispatch(cpu, 0x1006B374u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1005A694u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { goto L_1005A6A8; }
L_1005A69C:
  { cpu->r[12] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_1005A6A8:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A6EC; }
L_1005A6C0:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A6E0; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2]; }
  { cpu->r[2] = 0x00000000u; }
L_1005A6E0:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A6C0; }
L_1005A6EC:
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[14] = 0x1005A6FCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A85C; }
  { cpu->r[5] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = 0x00000000u; }
L_1005A714:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A73C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
  { goto L_1005A754; }
L_1005A73C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A75C; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
L_1005A754:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_1005A834; }
L_1005A75C:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A79C; }
L_1005A770:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005A79C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A770; }
L_1005A79C:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1005A7C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A7C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[5] + cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005A7F0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
L_1005A7F0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1005A82Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005A82Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[3]; }
L_1005A834:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005A714; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005A84Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
L_1005A85C:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005C0E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C0FCu; afo_native_dispatch(cpu, 0x100633DCu); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C10Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C168; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C148; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C154; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C154; }
L_1005C148:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C154:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C168:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005C17Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005C1D8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1005C1B8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005C1C4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1005C1C4; }
L_1005C1B8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1005C1C4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1005C1D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D770(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D77Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[0] + 0xF0u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D7A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D7B0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005D7B8u; afo_native_dispatch(cpu, 0x1005D710u); }
  { cpu->r[4] = cpu->r[4] + 0x00000120u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D8C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1005D8D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005D90C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x104u)); }
  { cpu->r[3] = (cpu->r[4] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x104u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
L_1005D90C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DAAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = 0x1005DAB4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xECu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DAC8u; afo_native_dispatch(cpu, 0x10074234u); }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x1005DAD0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DAD8u; afo_native_dispatch(cpu, 0x100737E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0xECu), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DB90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005DB98u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DBBC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1005DBB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DBB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005DBBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005DBBC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1007176Cu); return; }
}

void fn_1005DC98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECB88u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DCBCu; afo_native_dispatch(cpu, 0x1007BAC4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005DCC8u; afo_native_dispatch(cpu, 0x1007BA90u); }
  { goto L_1005DCD0; }
L_1005DCD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DEA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005DEC4; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
L_1005DEC4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DED8; }
  { cpu->r[14] = 0x1005DED4u; afo_native_dispatch(cpu, 0x1006FDA0u); }
  { cpu->r[3] = cpu->r[0]; }
L_1005DED8:
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E0DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005E100; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000003E8u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
L_1005E100:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E114; }
  { cpu->r[14] = 0x1005E110u; afo_native_dispatch(cpu, 0x1006FDA0u); }
  { cpu->r[2] = cpu->r[0]; }
L_1005E114:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E130u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E130u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E300(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = 0x1005E308u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E34C; }
  { cpu->r[0] = 0x00000400u; }
  { cpu->r[14] = 0x1005E320u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xC8u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000400u; }
  { cpu->r[14] = 0x1005E330u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCCu), cpu->r[3]); }
  { cpu->r[14] = 0x1005E33Cu; afo_native_dispatch(cpu, 0x1005D788u); }
  { rc_str32(cpu, (cpu->r[4] + 0xD0u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xD4u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xDCu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0xD8u), cpu->r[5]); }
L_1005E34C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E600(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x1007280Cu); return; }
}

void fn_1005E604(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x10072868u); return; }
}

void fn_1005E60C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECE8Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1005E620u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E630u; afo_native_dispatch(cpu, 0x100641F4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005E640; }
L_1005E640:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E848(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005E858u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[12] + 0x64u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E8A4; }
  { cpu->r[1] = 0xFFFFFC00u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E8DC; }
L_1005E87C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[12] + 0x64u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E87C; }
  { goto L_1005E8DC; }
L_1005E8A4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E8DC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E8D0; }
L_1005E8B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E8D0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E8B8; }
L_1005E8D0:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[12] + 0x64u), cpu->r[2]); }
L_1005E8DC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E900; }
L_1005E8E8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E900; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E8E8; }
L_1005E900:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E9CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E93C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E938; }
L_1005E920:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E938; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E920; }
L_1005E938:
  { rc_str32(cpu, (cpu->r[12] + 0x64u), cpu->r[2]); }
L_1005E93C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1005E950u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E950u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E9C8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x1005E96Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E96Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E990; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1005E98Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E98Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[4]; }
L_1005E990:
  { cpu->r[14] = 0x1005E994u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E9C8; }
L_1005E9A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x44u)); }
  { cpu->r[14] = 0x1005E9B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E9B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005E9C0u; afo_native_dispatch(cpu, 0x1006D860u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E9A0; }
L_1005E9C8:
  { cpu->r[0] = cpu->r[5]; }
L_1005E9CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EC9C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_10089AF0; }
L_10089AF0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[4] + 0x000000ACu; }
  { cpu->r[12] = cpu->r[1]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xA0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0xA0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005ED9C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x1005EDE0u; afo_native_dispatch(cpu, 0x1008B734u); }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EEF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005EEFCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005EF18u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005EF18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F0AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005F0B4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F0C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1005F0D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F0D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F19C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F1A8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F1C4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F1C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F2FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F30Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F32Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F32Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F4C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F4D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F4F4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F4F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F664(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F670u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x98u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F68Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F68Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F884(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F890u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xC8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F8ACu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F8ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FC10(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FC1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FC30u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005FC30:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[0] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FC5C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x14u)); }
  { arm_w8(cpu, (cpu->r[2] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
L_1005FC5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005FC30; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10061238(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006132C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061324; }
  { goto L_10061308; }
L_10061260:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061280; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006128C; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006128C; }
L_10061280:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { goto L_10061308; }
L_1006128C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061324; }
  { uint32_t _a = (cpu->r[4] + 0x1u); uint32_t _wb = (cpu->r[4] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[4] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006132C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061308; }
  { goto L_100612F0; }
L_100612B8:
  { uint32_t _a = (cpu->r[5] + 0x1u); uint32_t _wb = (cpu->r[5] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[5] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100612E0; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
L_100612C8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100612E0; }
  { uint32_t _a = (cpu->r[5] + 0x1u); uint32_t _wb = (cpu->r[5] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[5] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100612C8; }
L_100612E0:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061324; }
L_100612F0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100612FCu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100612B8; }
  { goto L_1006132C; }
L_10061308:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061260; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006132C; }
L_10061324:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10061330; }
L_1006132C:
  { cpu->r[0] = 0x00000001u; }
L_10061330:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006174C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006178C; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006177C; }
L_1006176C:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { uint32_t _a = (cpu->r[2] + 0x1u); uint32_t _wb = (cpu->r[2] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006176C; }
L_1006177C:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[14] = 0x10061784u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061794; }
L_1006178C:
  { cpu->r[0] = 0x00000000u; }
  { goto L_100617CC; }
L_10061794:
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100617C0; }
L_100617A8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { uint32_t _a = (cpu->r[2] + 0x1u); uint32_t _wb = (cpu->r[2] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100617A8; }
L_100617C0:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
L_100617CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10061B48_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10061B48u: goto L_10061B48;
    case 0x10061C54u: goto L_10061C54;
    case 0x10061C88u: goto L_10061C88;
    case 0x10061CC4u: goto L_10061CC4;
    default: afo_native_bad_jump(cpu, 0x10061B48u, _entry); return;
  }
L_10061B48:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x00000000u; }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[5] = 0x00000039u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061CB0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061CB0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061B98; }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Bu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[2]; }
L_10061B98:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061BF0; }
  { uint32_t _a = (cpu->r[0] + 0x1u); uint32_t _wb = (cpu->r[0] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000058u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000078u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000010u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000039u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061C80; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000004Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000008u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000037u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061C80; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000042u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000062u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061CC4; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[5] = 0x00000031u; }
  { goto L_10061C80; }
L_10061BF0:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000023u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061CC4; }
  { cpu->r[1] = 0x00000010u; }
  { goto L_10061C80; }
L_10061C04:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10061C14u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10061C54u: goto L_10061C54; case 0x10061C88u: goto L_10061C88; case 0x10061CC4u: goto L_10061CC4; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10061CC4; }
L_10061C54:
  { cpu->r[3] = cpu->r[12] - 0x00000061u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000019u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = cpu->r[12] - 0x00000020u; }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = cpu->r[12]; }
  { cpu->r[2] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[3] = cpu->r[2] - 0x00000041u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10061C88; }
  { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[14] = _r; }
  { cpu->r[14] = cpu->r[14] - 0x00000037u; }
  { cpu->r[14] = cpu->r[14] + cpu->r[2]; }
L_10061C80:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { goto L_10061CC4; }
L_10061C88:
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _r = (cpu->r[1] * cpu->r[14]); cpu->r[14] = _r; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[14] - 0x00000030u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = cpu->r[14] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061C80; }
L_10061CB0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10061CE0; }
L_10061CC4:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061C04; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[0] = _r; }
L_10061CE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10061B48(ArmCpu *cpu) { fn_10061B48_impl(cpu, 0x10061B48u); }
void fn_10061C54(ArmCpu *cpu) { fn_10061B48_impl(cpu, 0x10061C54u); }
void fn_10061C88(ArmCpu *cpu) { fn_10061B48_impl(cpu, 0x10061C88u); }
void fn_10061CC4(ArmCpu *cpu) { fn_10061B48_impl(cpu, 0x10061CC4u); }

void fn_10062BBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000218u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062BE8; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062BE8; }
  { cpu->r[0] = cpu->r[0] + 0x00000002u; }
  { cpu->r[14] = 0x10062BE4u; afo_native_dispatch(cpu, 0x10061628u); }
  { goto L_10062BEC; }
L_10062BE8:
  { cpu->r[14] = 0x10062BECu; afo_native_dispatch(cpu, 0x1008C028u); }
L_10062BEC:
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062C90; }
  { cpu->r[14] = 0x10062BFCu; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x0000020Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062C10u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062C1Cu; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10062C30u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x10062C3Cu; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10062C4Cu; afo_native_dispatch(cpu, 0x100D4CECu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062C54u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] - 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x0000005Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062C6Cu; afo_native_dispatch(cpu, 0x100D49DCu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10062C78u; afo_native_dispatch(cpu, 0x100D5C6Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062C88u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062C98; }
L_10062C90:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10062C9C; }
L_10062C98:
  { cpu->r[0] = 0x00000001u; }
L_10062C9C:
  { cpu->r[13] = cpu->r[13] + 0x00000218u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10063244_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10063244u: goto L_10063244;
    case 0x1006324Cu: goto L_1006324C;
    case 0x10063254u: goto L_10063254;
    case 0x1006325Cu: goto L_1006325C;
    case 0x10063264u: goto L_10063264;
    case 0x10063274u: goto L_10063274;
    case 0x1006328Cu: goto L_1006328C;
    default: afo_native_bad_jump(cpu, 0x10063244u, _entry); return;
  }
L_10063244:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006324Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006324C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52ACu); return; }
L_10063254:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52BCu); return; }
L_1006325C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52CCu); return; }
L_10063264:
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52DCu); return; }
L_10063274:
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52ECu); return; }
L_1006328C:
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D52FCu); return; }
}
void fn_10063244(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x10063244u); }
void fn_1006324C(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x1006324Cu); }
void fn_10063254(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x10063254u); }
void fn_1006325C(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x1006325Cu); }
void fn_10063264(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x10063264u); }
void fn_10063274(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x10063274u); }
void fn_1006328C(ArmCpu *cpu) { fn_10063244_impl(cpu, 0x1006328Cu); }

void fn_100633DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063400u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063400u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100636E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10063700u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063700u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[3]); }
L_10063710:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063730u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063730u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x3u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063710; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006375Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006375Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000001u; }
  { cpu->r[14] = 0x10063764u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
L_1006376C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x1006378Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006378Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x3u)); }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x3u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006376C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10064490(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100644B4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x100644B8u; afo_native_dispatch(cpu, 0x10069884u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100644C8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = 0x100644CCu; afo_native_dispatch(cpu, 0x100698E0u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10064EB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x10064EC4u; afo_native_dispatch(cpu, 0x1006464Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x10064EE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10064F00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10064F20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x10064F40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10064F5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10064F78u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[14] = 0x10064F98u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[14] = 0x10064FB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064FD4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[10] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064FF0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10065010u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[5] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[5] = cpu->r[5] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10065030u; afo_native_dispatch(cpu, 0x100D47FCu); }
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

void fn_10066188(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000090u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10066208:
  { cpu->r[3] = 0x00000003u; }
L_1006620C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006620C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066208; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066234u; afo_native_dispatch(cpu, 0x100D476Cu); }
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
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000090u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100664C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D0u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000003u; }
L_100664D8:
  { cpu->r[3] = 0x00000003u; }
L_100664DC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100664DC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100664D8; }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10066500u; afo_native_dispatch(cpu, 0x10065F80u); }
  { cpu->r[9] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_10066510:
  { cpu->r[3] = 0x00000003u; }
L_10066514:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066514; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066510; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10066534:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_10066548:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x10066570u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x10066580u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x10066590u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100665A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066548; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10066534; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00000003u; }
L_100665D0:
  { cpu->r[3] = 0x00000003u; }
L_100665D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100665D4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100665D0; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x100665F8u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10067A54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000048u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[2]); }
  { cpu->r[2] = 0x00000002u; }
L_10067A9C:
  { cpu->r[3] = 0x00000002u; }
L_10067AA0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067AA0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067A9C; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10067AC8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[12] = cpu->r[4]; }
  { cpu->r[14] = cpu->r[13]; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10067E54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_10067E64:
  { cpu->r[3] = 0x00000002u; }
L_10067E68:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067E68; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067E64; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067E8Cu; afo_native_dispatch(cpu, 0x10067AF8u); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000002u; }
L_10067E9C:
  { cpu->r[3] = 0x00000002u; }
L_10067EA0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067EA0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067E9C; }
  { cpu->r[9] = 0x00000000u; }
L_10067EBC:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = (cpu->r[9] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_10067ED0:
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
  { cpu->r[14] = 0x10067EFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x10067F10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[14] = 0x10067F20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x24u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10067ED0; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10067EBC; }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000002u; }
L_10067F48:
  { cpu->r[3] = 0x00000002u; }
L_10067F4C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067F4C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067F48; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10067F70u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10068FBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_10068FCC:
  { cpu->r[3] = 0x00000002u; }
L_10068FD0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068FD0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068FCC; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10068FF4u; afo_native_dispatch(cpu, 0x10068DB0u); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000002u; }
L_10069004:
  { cpu->r[3] = 0x00000002u; }
L_10069008:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069008; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069004; }
  { cpu->r[9] = 0x00000000u; }
L_10069024:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = (cpu->r[9] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_10069038:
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
  { cpu->r[14] = 0x10069064u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x10069078u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[14] = 0x10069088u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x24u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069038; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069024; }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000002u; }
L_100690B0:
  { cpu->r[3] = 0x00000002u; }
L_100690B4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100690B4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100690B0; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x100690D8u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10069DC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = 0x00010000u; }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069E2C; }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069DE8; }
  { cpu->r[14] = 0x10069DDCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { goto L_10069DF0; }
L_10069DE8:
  { cpu->r[14] = 0x10069DECu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
L_10069DF0:
  { cpu->r[3] = 0x000FFFFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[3]; }
  { cpu->r[5] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069E2C; }
L_10069E08:
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069E20; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x10069E1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
L_10069E20:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[4], 2u, 1u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[4] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069E08; }
L_10069E2C:
  { cpu->r[0] = cpu->r[6]; }
  { goto L_10069E38; }
L_10069E38:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A364(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[1]; }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 2u, 12u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 16u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006A664(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1006A670u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xF4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xF4u), cpu->r[4]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006AA18(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E8A3Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1006AA70u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006AAC8; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1006AA84u; afo_native_dispatch(cpu, 0x1006A5CCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006AAAC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[5]); arm_w32(cpu, _a + 4u, cpu->r[6]); arm_w32(cpu, _a + 8u, cpu->r[8]); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x1006AAACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AAACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006AAAC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006AAC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AAC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1006AAC8; }
L_1006AAC8:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B308(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x10091D84u); return; }
}

void fn_1006B310(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA034u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006B334u; afo_native_dispatch(cpu, 0x100921D8u); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B34C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006B344u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1006B34C; }
L_1006B34C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B4C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006B4DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B4DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B4E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x1006B4F8u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B560; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B508u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B514u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006B530u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B554u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B560u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006B560:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006BB08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BB24u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006BBCC; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BB34u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BB40u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006BB50u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BB5Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BB68u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006BB84u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1006BBC0u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1006BBCCu; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006BBCC:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C53C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C558u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C5A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C594u; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C5A0u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C5A0:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C940(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x00000028u; }
  { cpu->r[14] = 0x1006C958u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C96C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006C968u; afo_native_dispatch(cpu, 0x1006C918u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006C96C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C9E8; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C98Cu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C9CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006C9A0u; afo_native_dispatch(cpu, 0x1006C9F4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C9CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C9CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1006C9C4u; afo_native_dispatch(cpu, 0x1006D68Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006C9EC; }
L_1006C9CC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006C9E8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006C9E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006C9E8:
  { cpu->r[0] = 0x00000000u; }
L_1006C9EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DA04(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { afo_native_dispatch(cpu, 0x100D4D6Cu); return; }
}

void fn_1006DA0C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { afo_native_dispatch(cpu, 0x100D4D7Cu); return; }
}

void fn_1006DA14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECF8Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x1006DA30u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[14] = 0x1006DA38u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DA50; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006DA48u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1006DA50; }
L_1006DA50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DB14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000028u; }
  { cpu->r[14] = 0x1006DB28u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DB64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006DB44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006DB44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[0]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
L_1006DB64:
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DB90; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000028u; }
  { cpu->r[14] = 0x1006DB80u; afo_native_dispatch(cpu, 0x10070BB4u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[14] = 0x1006DB8Cu; afo_native_dispatch(cpu, 0x10070BC4u); }
  { cpu->r[0] = 0x00000001u; }
L_1006DB90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E258(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006E264u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E278; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E274u; afo_native_dispatch(cpu, 0x1006DFE8u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006E278:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E294; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E288u; afo_native_dispatch(cpu, 0x1006E05Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006E2B4; }
L_1006E294:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006E2B0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E2B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006E2B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E638(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000094u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[14] = 0x1006E658u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x1006E66Cu; afo_native_dispatch(cpu, 0x100D485Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E674u; afo_native_dispatch(cpu, 0x100D4A0Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E68Cu; afo_native_dispatch(cpu, 0x100D5CFCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006E698u; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000094u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EBF8(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006ED04(ArmCpu *cpu) {
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EF48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EF68u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EF74u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EF80u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EF8Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EF98u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EFB0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006EFA8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1006EFB0; }
L_1006EFB0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F97C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x34u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FA14(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FA20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x10097F70u); return; }
}

void fn_1006FB60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = ~(0x00000000u); }
  { cpu->r[6] = 0x00000000u; }
  { goto L_1006FBF4; }
L_1006FB74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006FBF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006FB98u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FB98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[14] = 0x1006FBA4u; afo_native_dispatch(cpu, 0x10097A50u); }
  { (void)rc_add_flags(cpu, cpu->r[7], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006FBF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x1006FBB8u; afo_native_dispatch(cpu, 0x1007BCBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FBF0; }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000002u, 0u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FBF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x1006FBDCu; afo_native_dispatch(cpu, 0x1007BD8Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x1006FBF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FBF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006FBF0:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_1006FBF4:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1006FBFCu; afo_native_dispatch(cpu, 0x1006FF78u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FB74; }
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007052C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070580; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x10070550u; afo_native_dispatch(cpu, 0x100982BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070580; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10070570u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070570u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070580u; afo_native_dispatch(cpu, 0x100708A0u); }
L_10070580:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070A88(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { goto L_10099830; }
L_10099830:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070B18(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC228u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { cpu->r[1] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[3] = 0x000003E8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070E04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = 0x00000220u; }
  { cpu->r[14] = 0x10070E1Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070E30; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10070E2Cu; afo_native_dispatch(cpu, 0x10070D14u); }
  { cpu->r[4] = cpu->r[0]; }
L_10070E30:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070E58; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10070E4Cu; afo_native_dispatch(cpu, 0x10070D94u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070E78; }
L_10070E58:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x214u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070E74u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070E74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10070E78:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071434(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10071464u; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = 0x00008000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { cpu->r[14] = 0x10071488u; afo_native_dispatch(cpu, 0x10071374u); }
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071868(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = 0x10071870u; afo_native_dispatch(cpu, 0x1002C09Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10071890; }
  { cpu->r[0] = 0x00000160u; }
  { cpu->r[14] = 0x10071880u; afo_native_dispatch(cpu, 0x100642BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10071888u; afo_native_dispatch(cpu, 0x10071794u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10071890u; afo_native_dispatch(cpu, 0x1002C08Cu); }
L_10071890:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100725E4(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072600; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] - 0x4u)); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = (cpu->r[0] >> 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = (cpu->r[0] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10072600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10072600:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007280C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x1007281Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10072824u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072834u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x10072844u; afo_native_dispatch(cpu, 0x10072118u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1007284Cu; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1007285Cu; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072C60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10072C70u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072C84; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10072C80u; afo_native_dispatch(cpu, 0x10072D58u); }
  { cpu->r[4] = cpu->r[0]; }
L_10072C84:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072CF8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10072CACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10072CACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x10072CB4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10072CD8; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10072CD0u; afo_native_dispatch(cpu, 0x10072D68u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10072CFC; }
L_10072CD8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10072CF8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10072CF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10072CF8:
  { cpu->r[0] = cpu->r[4]; }
L_10072CFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073784(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007379C; }
  { goto L_100737D8; }
L_10073794:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100737DC; }
L_1007379C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100737A8u; afo_native_dispatch(cpu, 0x100736F0u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100737D8; }
L_100737B4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100737C4u; afo_native_dispatch(cpu, 0x10073684u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073794; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100737B4; }
L_100737D8:
  { cpu->r[0] = 0x00000000u; }
L_100737DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100740C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100740CCu; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100741B4_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1007323Cu: goto L_1007323C;
    case 0x100741B4u: goto L_100741B4;
    default: afo_native_bad_jump(cpu, 0x100741B4u, _entry); return;
  }
L_1007323C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x0000FFFFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073260; }
  { cpu->r[0] = 0x100E8BECu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_10073260:
  { cpu->r[14] = 0x10073264u; afo_native_dispatch(cpu, 0x10072DE4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x100E8BB4u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100741B4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100741BCu; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100741D0; }
  { cpu->r[0] = rc_ldrh(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_1007323C; }
L_100741D0:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1007323C(ArmCpu *cpu) { fn_100741B4_impl(cpu, 0x1007323Cu); }
void fn_100741B4(ArmCpu *cpu) { fn_100741B4_impl(cpu, 0x100741B4u); }

void fn_100743D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x100743ECu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100743FC; }
L_100743F4:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10074500; }
L_100743FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10074410u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074410u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007443C; }
L_1007442C:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007442C; }
L_1007443C:
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[14] = 0x10074444u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074468; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100743F4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10074464u; afo_native_dispatch(cpu, 0x10073658u); }
  { goto L_100743F4; }
L_10074468:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074494; }
L_10074478:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { arm_w8(cpu, (cpu->r[3] + cpu->r[0]), (uint8_t)cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[0])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074478; }
L_10074494:
  { cpu->r[2] = cpu->r[5]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[1] = _v; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100744B0u; afo_native_dispatch(cpu, 0x10072F90u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100744D0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100743F4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100744CCu; afo_native_dispatch(cpu, 0x10073658u); }
  { goto L_100743F4; }
L_100744D0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x100744DCu; afo_native_dispatch(cpu, 0x10072D04u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100744F0u; afo_native_dispatch(cpu, 0x10072D68u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
L_10074500:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100767C0(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC7ACu; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1006A684u); return; }
}

void fn_10076860(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10076870u; afo_native_dispatch(cpu, 0x100768B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10076898; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10076898; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 6u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007689C; }
L_10076898:
  { cpu->r[0] = 0x00000000u; }
L_1007689C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10076B38(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10076B54u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10076B5Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x10076B68u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076B74u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10076B80u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076B8Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10076B90u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x10076B9Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x10076BA4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x10076BB0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076BBCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x10076BC8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076BD4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10076BD8u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10076BE8u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x10076BF4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10076C00u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10076C04u; afo_native_dispatch(cpu, 0x100D4B1Cu); }
  { cpu->r[14] = 0x10076C08u; afo_native_dispatch(cpu, 0x100D533Cu); }
  { cpu->r[14] = 0x10076C0Cu; afo_native_dispatch(cpu, 0x100D479Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[12] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[14] = cpu->r[13] + 0x00000028u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[12] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[14] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A1BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A250; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A250; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A1E8u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[6] = cpu->r[4]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A240; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007A240; }
L_1007A208:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[4] << 6u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A230; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1007A22Cu; afo_native_dispatch(cpu, 0x100768B8u); }
  { cpu->r[6] = 0x00000001u; }
L_1007A230:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007A208; }
L_1007A240:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A248u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_1007A254; }
L_1007A250:
  { cpu->r[0] = 0x00000000u; }
L_1007A254:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A668(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A704; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007A704; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A690u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007A6FC; }
  { cpu->r[6] = 0x0000002Cu; }
L_1007A6A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = (cpu->r[4] << 6u); }
  { cpu->r[2] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[6])); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007A6EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[6])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[6]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007A6ECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007A6ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007A6EC:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007A6A0; }
L_1007A6FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007A704u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007A704:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007ABC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AC38; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AC38; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007ABF8u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AC04u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AC30; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[6] = cpu->r[5]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1007AC20u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { rc_str32(cpu, (cpu->r[3] + 0x1Cu), cpu->r[6]); }
  { cpu->r[5] = 0x00000001u; }
L_1007AC30:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AC38u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007AC38:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B34C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B390; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B390; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000104u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000003u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x1007B38Cu; afo_native_dispatch(cpu, 0x1006ECCCu); }
  { goto L_1007B398; }
L_1007B390:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007B398u; afo_native_dispatch(cpu, 0x1006ECA8u); }
L_1007B398:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BB20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x1007BB2Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007BB40; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007BB3Cu; afo_native_dispatch(cpu, 0x1007BAB4u); }
  { cpu->r[4] = cpu->r[0]; }
L_1007BB40:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007BB5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007BB50u; afo_native_dispatch(cpu, 0x1007BB00u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007BB70; }
L_1007BB5C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007BB6Cu; afo_native_dispatch(cpu, 0x1007BAC4u); }
  { cpu->r[0] = 0x00000000u; }
L_1007BB70:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007C66C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[6] = 0x00000000u; }
L_1007C684:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x1007C694u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x84u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000404u; }
  { cpu->r[14] = 0x1007C6A4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[14] = (cpu->r[6] << 3u); }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007C6F0; }
  { cpu->r[1] = 0x00000004u; }
L_1007C6B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[3] << 2u))); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[14], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x84u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007C6B8; }
L_1007C6F0:
  { cpu->r[12] = 0x00000001u; }
  { cpu->r[0] = ~(0x00000003u); }
L_1007C6F8:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x84u)); }
  { cpu->r[2] = cpu->r[1] + (cpu->r[12] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[12] << 2u))); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1007C6F8; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007C764; }
L_1007C728:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[0] << 2u))); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[14], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x84u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[8] + (cpu->r[2] << 2u)), cpu->r[0]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007C728; }
L_1007C764:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000003u, 1u); }
  { goto L_1007C774; }
L_1007C774:
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1007C684; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007F508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1007F528u; afo_native_dispatch(cpu, 0x1006F424u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[9] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[9] + cpu->r[3]); cpu->r[9] = _r; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x1007F548u; afo_native_dispatch(cpu, 0x10081C54u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007F5C0; }
  { cpu->r[4] = 0x00000004u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x0000000Cu; }
L_1007F574:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[2])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[8] << 4u)), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12] + (cpu->r[8] << 4u); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[14]), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007F574; }
L_1007F5C0:
  { cpu->r[3] = 0x00000002u; }
L_1007F5C4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F5C4; }
  { cpu->r[3] = 0x00000002u; }
L_1007F5D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F5D4; }
  { cpu->r[8] = 0x00000001u; }
  { goto L_1007FA84; }
L_1007F5E8:
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[7] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F614; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[1] + (cpu->r[8] << 4u); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[7] << 4u); }
  { cpu->r[14] = 0x1007F614u; afo_native_dispatch(cpu, 0x1007CFDCu); }
L_1007F614:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007FA80; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[6] = cpu->r[12]; }
  { uint32_t _r = (cpu->r[7] * cpu->r[6]); cpu->r[6] = _r; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1007F638u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007F690; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
L_1007F690:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1007F698u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007F6C8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
L_1007F6C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 3u)), cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[6] = cpu->r[10] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[10] + cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[4] = 0x0000000Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1007F7F0u; afo_native_dispatch(cpu, 0x1007D19Cu); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F8D4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[0] = (cpu->r[6] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1007F888; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1007F89C; }
L_1007F888:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_1007F89C:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { goto L_1007F91C; }
L_1007F8D4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
L_1007F91C:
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007FA80; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1007F964u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007F9A8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1007F9A4; }
L_1007F978:
  { cpu->r[3] = 0x00000002u; }
L_1007F97C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F97C; }
  { cpu->r[3] = 0x00000002u; }
L_1007F98C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F98C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007F978; }
L_1007F9A4:
  { cpu->r[6] = cpu->r[0]; }
L_1007F9A8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1007F9C0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007F9CCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007F9E4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007F9FCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007FA14u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007FA2Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007FA40u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007FA4Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007FA58u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007FA64u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[3]); }
L_1007FA80:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_1007FA84:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[12] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007F5E8; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10088C84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10088CBC; }
  { cpu->r[1] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[3] + (cpu->r[1] << 1u); }
  { cpu->r[1] = cpu->r[0] + (cpu->r[1] << 3u); }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[1] = cpu->r[1] + 0x000000C0u; }
  { cpu->r[2] = 0x00000058u; }
  { cpu->r[14] = 0x10088CB0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10088CBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10088CBC:
  { cpu->r[0] = ~(0x00000002u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100898C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[4] = 0x00000005u; }
  { cpu->r[14] = 0x100898E0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089910; }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC0u), cpu->r[1]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xC4u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[1]; }
L_10089910:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089950; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4D0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xC4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000001u; }
L_10089950:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089990; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4D0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xC4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000003u; }
L_10089990:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100899D0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4D0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xC0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xC4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[0] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = 0x00000004u; }
L_100899D0:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BC2C(ArmCpu *cpu) {
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x8u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x1008BC84u); return; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x000001F4u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1008BC4Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) {  default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { afo_native_dispatch(cpu, 0x1008BC84u); return; }
}

void fn_1008BCB8(ArmCpu *cpu) {
  { cpu->r[3] = 0x000001F6u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BCC8(ArmCpu *cpu) {
  { cpu->r[3] = 0x000001F7u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008BCE8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008BCE8u: goto L_1008BCE8;
    case 0x1008BCF0u: goto L_1008BCF0;
    default: afo_native_bad_jump(cpu, 0x1008BCE8u, _entry); return;
  }
L_1008BCE8:
  { cpu->r[3] = 0x000001F4u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1008BCF0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008BCE8(ArmCpu *cpu) { fn_1008BCE8_impl(cpu, 0x1008BCE8u); }
void fn_1008BCF0(ArmCpu *cpu) { fn_1008BCE8_impl(cpu, 0x1008BCF0u); }

void fn_1008BD9C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BDA0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1008BDC0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[14] = 0x1008BDC8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1008BDDCu; afo_native_dispatch(cpu, 0x10096000u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BF84(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1008BF9Cu; afo_native_dispatch(cpu, 0x100D4E7Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1008BFA4u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1008BFACu; afo_native_dispatch(cpu, 0x100D4E8Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C028(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1008C034u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000200u; }
  { cpu->r[14] = 0x1008C040u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x144u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C074; }
L_1008C058:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x144u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008C058; }
L_1008C074:
  { cpu->r[3] = 0x0000005Cu; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C0AC; }
L_1008C090:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008C090; }
L_1008C0AC:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008C0DC; }
  { cpu->r[12] = 0x0000005Cu; }
L_1008C0C4:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[0] + cpu->r[2]), (uint8_t)cpu->r[12]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008C0C4; }
L_1008C0DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C5C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = 0x1008C680u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; arm_w32(cpu, _a, cpu->r[3]); arm_w32(cpu, _a + 4u, cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008C604; }
  { cpu->r[0] = ~(0x00000063u); }
  { cpu->r[14] = 0x1008C5ECu; afo_native_dispatch(cpu, 0x100D4D2Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { goto L_1008C61C; }
L_1008C604:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[14] = 0x1008C60Cu; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
L_1008C61C:
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x1008C624u; afo_native_dispatch(cpu, 0x100D4D3Cu); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C738(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C760; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4Cu), cpu->r[3]); }
  { cpu->r[14] = 0x1008C75Cu; afo_native_dispatch(cpu, 0x100D4D1Cu); }
  { goto L_1008C834; }
L_1008C760:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[2] = 0x02000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1008C77Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C77Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x1008C790u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C790u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 1u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x1008C7A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C7A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000200u; }
  { cpu->r[14] = 0x1008C7BCu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000200u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD8u)); }
  { cpu->r[14] = 0x1008C7D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C7D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000200u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x1008C7F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C7F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x23Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x20Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1008C810u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C810u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000240u; }
  { cpu->r[1] = 0x00013880u; }
  { cpu->r[14] = 0x1008C82Cu; afo_native_dispatch(cpu, 0x100D4EBCu); }
  { goto L_1008C834; }
L_1008C834:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1008D094_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1008D094u: goto L_1008D094;
    case 0x1008D200u: goto L_1008D200;
    case 0x1008D20Cu: goto L_1008D20C;
    case 0x1008D218u: goto L_1008D218;
    case 0x1008D234u: goto L_1008D234;
    case 0x1008D248u: goto L_1008D248;
    case 0x1008D250u: goto L_1008D250;
    case 0x1008D25Cu: goto L_1008D25C;
    default: afo_native_bad_jump(cpu, 0x1008D094u, _entry); return;
  }
L_1008D094:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x000001F8u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[7] = cpu->r[1] + 0x00000010u; }
  { cpu->r[0] = cpu->r[13] + 0x000001A0u; }
  { cpu->r[1] = 0x00000050u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x1008D0B8u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[5] = cpu->r[13] + 0x000001A8u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D0C4u; afo_native_dispatch(cpu, 0x100D4F3Cu); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1B8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1BCu), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x000001C0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1C0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x000001C8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1C8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[13] + 0x000001D0u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1D0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[13] + 0x000001A0u; }
  { cpu->r[14] = 0x1008D0FCu; afo_native_dispatch(cpu, 0x100D4F4Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000150u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000050u; }
  { cpu->r[14] = 0x1008D10Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000048u; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1008D118u; afo_native_dispatch(cpu, 0x100D4F5Cu); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D130u; afo_native_dispatch(cpu, 0x100D4F6Cu); }
  { cpu->r[5] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D13Cu; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[14] = 0x1008D14Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = 0x1008D150u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D2E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1008D174u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008D174u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x19Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000100u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[1] = cpu->r[13] + 0x00000160u; }
  { cpu->r[14] = 0x1008D1C0u; afo_native_dispatch(cpu, 0x100D4F7Cu); }
  { cpu->r[2] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x1Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000006u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1008D1E4u + (cpu->r[6] << 2u))) & ~3u; switch (_sw) { case 0x1008D200u: goto L_1008D200; case 0x1008D20Cu: goto L_1008D20C; case 0x1008D218u: goto L_1008D218; case 0x1008D234u: goto L_1008D234; case 0x1008D248u: goto L_1008D248; case 0x1008D250u: goto L_1008D250; case 0x1008D25Cu: goto L_1008D25C; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1008D25C; }
L_1008D200:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { goto L_1008D258; }
L_1008D20C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { goto L_1008D258; }
L_1008D218:
  { cpu->r[3] = 0x00000100u; }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
  { goto L_1008D25C; }
L_1008D234:
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000020u; }
  { goto L_1008D258; }
L_1008D248:
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x18u), cpu->r[3]); }
L_1008D250:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0xCu), cpu->r[3]); }
L_1008D258:
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[3]); }
L_1008D25C:
  { cpu->r[5] = 0x00000007u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000100u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000006u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D28C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00001000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x0000000Au; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D28C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000007u; }
L_1008D28C:
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x1008D294u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D2B0; }
  { cpu->r[14] = 0x1008D2A0u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[1] = cpu->r[0] + 0x00000020u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D2ACu; afo_native_dispatch(cpu, 0x100D519Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_1008D2B0:
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D2E4; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1008D2DCu; afo_native_dispatch(cpu, 0x100D51ACu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008D2EC; }
L_1008D2E4:
  { cpu->r[0] = ~(0x00000000u); }
  { goto L_1008D36C; }
L_1008D2EC:
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x1008D2F4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008D300u; afo_native_dispatch(cpu, 0x1008CBC4u); }
  { rc_str32(cpu, (cpu->r[8] + 0x38u), cpu->r[0]); }
  { cpu->r[14] = 0x1008D308u; afo_native_dispatch(cpu, 0x1008CC30u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[14] = 0x1008D310u; afo_native_dispatch(cpu, 0x100D546Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[14] = 0x1008D320u; afo_native_dispatch(cpu, 0x100D547Cu); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[14] = 0x1008D330u; afo_native_dispatch(cpu, 0x100D548Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008D33Cu; afo_native_dispatch(cpu, 0x100D549Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x20u)); }
  { cpu->r[14] = 0x1008D34Cu; afo_native_dispatch(cpu, 0x100D547Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { uint32_t _r = (cpu->r[3] * cpu->r[4]); cpu->r[2] = _r; }
  { cpu->r[14] = 0x1008D360u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[14] = 0x1008D368u; afo_native_dispatch(cpu, 0x1008CC74u); }
  { cpu->r[0] = 0x00000000u; }
L_1008D36C:
  { cpu->r[13] = cpu->r[13] + 0x000001F8u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1008D094(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D094u); }
void fn_1008D200(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D200u); }
void fn_1008D20C(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D20Cu); }
void fn_1008D218(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D218u); }
void fn_1008D234(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D234u); }
void fn_1008D248(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D248u); }
void fn_1008D250(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D250u); }
void fn_1008D25C(ArmCpu *cpu) { fn_1008D094_impl(cpu, 0x1008D25Cu); }

void fn_1008E9D8(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Cu; }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 3u); }
  { cpu->r[3] = cpu->r[0] & 0x07E00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 11u); }
  { cpu->r[3] = cpu->r[0] & 0x06000000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 17u); }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] & 0x0000E000u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 3u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EB30(ArmCpu *cpu) {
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
  { cpu->r[3] = cpu->r[0] & 0x00007000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 4u); }
  { cpu->r[3] = cpu->r[2] | 0xFF000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EE0C(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00000020u; }
  { cpu->r[0] = (cpu->r[0] << 26u); }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F130(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F134(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F178; }
L_1008F150:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F168u; afo_native_dispatch(cpu, 0x1008E5A4u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F150; }
L_1008F178:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F218(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F25C; }
L_1008F234:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F24Cu; afo_native_dispatch(cpu, 0x1008E62Cu); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F234; }
L_1008F25C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F3E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F420; }
L_1008F404:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F40Cu; afo_native_dispatch(cpu, 0x1008E6D8u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F404; }
L_1008F420:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F5E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F628; }
L_1008F600:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F618u; afo_native_dispatch(cpu, 0x1008E7A4u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F600; }
L_1008F628:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F8FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F934; }
L_1008F918:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F920u; afo_native_dispatch(cpu, 0x1008E938u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F918; }
L_1008F934:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FB94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FBE0; }
L_1008FBB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + (cpu->r[12] << 2u))); }
  { cpu->r[1] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[3] & 0x07E00000u; }
  { cpu->r[2] = (cpu->r[2] >> 11u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] << 3u); }
  { cpu->r[3] = cpu->r[3] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[2] | 0xFF000000u; }
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FBB0; }
L_1008FBE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009005C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10090074u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10090074:
  { cpu->r[2] = (cpu->r[12] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[2] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] | 0x00000020u; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090074; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10090154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090198; }
L_10090170:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x10090188u; afo_native_dispatch(cpu, 0x1008ED50u); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090170; }
L_10090198:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009055C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090640; }
L_1009057C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { uint32_t _r = cpu->r[3] & 0xFF000000u; cpu->r[10] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10090608; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10090608; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[10] >> 24u); }
  { cpu->r[14] = 0x100905A8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = arm_r8(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100905D0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100905E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100905F0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[10] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_10090608:
  { cpu->r[2] = cpu->r[1] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] << 10u); }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { cpu->r[2] = cpu->r[1] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 9u)); }
  { cpu->r[2] = cpu->r[1] & 0x80000000u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009057C; }
L_10090640:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091B14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[3] = 0x0000B172u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[10] = 0x00000001u; }
L_10091B30:
  { cpu->r[4] = 0x00000002u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[4], 0u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[4] = _o2; }
  { cpu->r[6] = cpu->r[4] - 0x00000001u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10091B48u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10091B58u; afo_native_dispatch(cpu, 0x100D49ECu); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10091B68u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = 0x00000001u; }
  { cpu->r[6] = cpu->r[8]; }
  { cpu->r[5] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[12] = 0x00010000u; }
  { cpu->r[9] = cpu->r[5] - cpu->r[12]; }
  { cpu->r[5] = cpu->r[9]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[4] = cpu->r[12]; }
L_10091B88:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091BC4; }
  { uint32_t _r = (cpu->r[5] * cpu->r[8]); cpu->r[0] = _r; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10091B9Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[7] + cpu->r[4]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x10091BB0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = 0x00000000u - cpu->r[8]; }
  { goto L_10091B88; }
L_10091BC4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[10] << 2u)), cpu->r[7]); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091B30; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009211C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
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
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10092150(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x1009216Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092180; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009217Cu; afo_native_dispatch(cpu, 0x1009211Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_10092180:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100921C8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x100921A4u; afo_native_dispatch(cpu, 0x10091E4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100921C4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100921BCu; afo_native_dispatch(cpu, 0x100921D8u); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_100921CC; }
L_100921C4:
  { cpu->r[14] = 0x100921C8u; afo_native_dispatch(cpu, 0x10071868u); }
L_100921C8:
  { cpu->r[0] = cpu->r[4]; }
L_100921CC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10092CE0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10092CE0u: goto L_10092CE0;
    case 0x100930C0u: goto L_100930C0;
    case 0x10093308u: goto L_10093308;
    case 0x10093580u: goto L_10093580;
    case 0x10093828u: goto L_10093828;
    case 0x10093AA4u: goto L_10093AA4;
    case 0x10093CC4u: goto L_10093CC4;
    case 0x10093F0Cu: goto L_10093F0C;
    case 0x10094144u: goto L_10094144;
    default: afo_native_bad_jump(cpu, 0x10092CE0u, _entry); return;
  }
L_10092CE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009451C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009451C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009451C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
  { (void)rc_add_flags(cpu, cpu->r[1], cpu->r[0], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { (void)rc_add_flags(cpu, cpu->r[2], cpu->r[12], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009451C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009451C; }
  { (void)rc_add_flags(cpu, cpu->r[9], cpu->r[2], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { (void)rc_add_flags(cpu, cpu->r[6], cpu->r[1], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[9] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092DC0; }
  { cpu->r[14] = 0x10092DACu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x10092DC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10092DC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10092DC0:
  { cpu->r[12] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10092DEC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
L_10092DEC:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10092E28; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
L_10092E28:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[2] - cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[10]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[3] = (cpu->r[3] << 5u); }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[2] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[2] & 0x0000F800u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 5u)); }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[1] >> 3u)); }
  { cpu->r[2] = cpu->r[2] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[2] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[2] = cpu->r[10] & 0x0000000Cu; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10092F18; }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[1]); }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[5]); }
  { cpu->r[5] = cpu->r[3]; }
L_10092F18:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000008u, 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[3] = cpu->r[10] ^ 0x00000003u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[10] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[10]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_add_flags(cpu, cpu->r[8], cpu->r[9], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[6], cpu->r[10], 0u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1009451C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092F74; }
  { cpu->r[3] = cpu->r[5] - 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[10] = 0x00000000u - cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[10]); }
L_10092F74:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10092FA0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = cpu->r[9] - 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[10]); }
  { cpu->r[8] = 0x00000000u - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
L_10092FA0:
  { cpu->r[9] = (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[14] = 0x10092FB4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = (cpu->r[10] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[14] = 0x10092FD0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10092FF8; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[8]); }
  { cpu->r[6] = 0x00000000u - cpu->r[6]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[6]); cpu->r[6] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { cpu->r[6] = 0x00000000u; }
L_10092FF8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = cpu->r[2] - cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[2]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093044; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[9]); }
  { cpu->r[10] = 0x00000000u - cpu->r[8]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10093044:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = cpu->r[2] - cpu->r[10]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009451C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[6] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100930A0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x100930C0u: goto L_100930C0; case 0x10093308u: goto L_10093308; case 0x10093580u: goto L_10093580; case 0x10093828u: goto L_10093828; case 0x10093AA4u: goto L_10093AA4; case 0x10093CC4u: goto L_10093CC4; case 0x10093F0Cu: goto L_10093F0C; case 0x10094144u: goto L_10094144; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10094394; }
L_100930C0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100931F0; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_100930DC:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100931B8; }
L_10093108:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[8]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[12] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100931A0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[7])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[1] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 16u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = 0x00000020u - cpu->r[9]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = cpu->r[9]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 16u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[7]), cpu->r[2]); }
L_100931A0:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093108; }
L_100931B8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100930DC; }
  { goto L_1009451C; }
L_100931F0:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093200:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100932D0; }
L_1009322C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[9]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[0] << 16u); }
  { cpu->r[0] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[2] = cpu->r[2] & 0x000007C0u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[2] << 16u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = 0x00000020u - cpu->r[8]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[3] = cpu->r[8]; }
  { uint32_t _r = (cpu->r[0] * cpu->r[3] + cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 16u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009322C; }
L_100932D0:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093200; }
  { goto L_1009451C; }
L_10093308:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093450; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093324:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093418; }
L_10093350:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093400; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[7])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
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
  { rc_strh(cpu, (cpu->r[0] + cpu->r[7]), cpu->r[3]); }
L_10093400:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093350; }
L_10093418:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093324; }
  { goto L_1009451C; }
L_10093450:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093460:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093548; }
L_1009348C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[8]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3]); cpu->r[3] = _r; }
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
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009348C; }
L_10093548:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093460; }
  { goto L_1009451C; }
L_10093580:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100936E0; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_1009359C:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100936A8; }
L_100935C8:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[9]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093690; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[1] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[14] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[2] = (cpu->r[0] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[14] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 22u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 5u); }
  { cpu->r[3] = (cpu->r[0] >> 11u); }
  { cpu->r[2] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { cpu->r[3] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] << 16u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = 0x00000020u - cpu->r[10]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[10] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[3]); }
L_10093690:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100935C8; }
L_100936A8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009359C; }
  { goto L_1009451C; }
L_100936E0:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_100936F0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100937F0; }
L_1009371C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[14] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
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
  { cpu->r[3] = cpu->r[12] & ~(0x000007E0u); }
  { cpu->r[12] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[12] << 16u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = 0x00000020u - cpu->r[9]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { uint32_t _r = (cpu->r[9] * cpu->r[1] + cpu->r[3]); cpu->r[1] = _r; }
  { cpu->r[1] = (cpu->r[1] >> 5u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[1] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] >> 16u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009371C; }
L_100937F0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100936F0; }
  { goto L_1009451C; }
L_10093828:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093970; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093844:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093938; }
L_10093870:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[8]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093920; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[14] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[9] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[0]); }
L_10093920:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[10]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093870; }
L_10093938:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093844; }
  { goto L_1009451C; }
L_10093970:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093980:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[9] >> 16u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[10]); cpu->r[10] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093A6C; }
L_100939AC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[14] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3] + cpu->r[9]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[12] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 10u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = cpu->r[8]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[7]), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100939AC; }
L_10093A6C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093980; }
  { goto L_1009451C; }
L_10093AA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093BC4; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093AC0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093B8C; }
L_10093AEC:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093B74; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[7])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
  { cpu->r[1] = cpu->r[1] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[1] << 16u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[2] = (cpu->r[2] >> 1u); }
  { cpu->r[3] = cpu->r[2] & ~(0x000007E0u); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[2] = cpu->r[2] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { rc_strh(cpu, (cpu->r[0] + cpu->r[7]), cpu->r[3]); }
L_10093B74:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093AEC; }
L_10093B8C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093AC0; }
  { goto L_1009451C; }
L_10093BC4:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093BD4:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10093C80; }
L_10093BF8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x1u)); }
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
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10093C80:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093BF8; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093BD4; }
  { goto L_1009451C; }
L_10093CC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093DF8; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093CE0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10093DC0; }
L_10093D0C:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093DA8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[0] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[2] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + cpu->r[7])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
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
  { rc_strh(cpu, (cpu->r[0] + cpu->r[7]), cpu->r[3]); }
L_10093DA8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093D0C; }
L_10093DC0:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093CE0; }
  { goto L_1009451C; }
L_10093DF8:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093E08:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10093EC8; }
L_10093E2C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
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
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10093EC8:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093E2C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093E08; }
  { goto L_1009451C; }
L_10093F0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10094038; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10093F28:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094000; }
L_10093F54:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10093FE8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[14] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0] + cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[14] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3] + cpu->r[2]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 5u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[14] >> 11u); }
  { uint32_t _r = (cpu->r[1] * cpu->r[3] + cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[0]); }
L_10093FE8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093F54; }
L_10094000:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10093F28; }
  { goto L_1009451C; }
L_10094038:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10094048:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10094100; }
L_1009406C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[14] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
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
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 5u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[12] + cpu->r[12]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[7]), cpu->r[1]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10094100:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009406C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094048; }
  { goto L_1009451C; }
L_10094144:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009427C; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_10094160:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094244; }
L_1009418C:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[14] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009422C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[12] = (cpu->r[12] << 1u); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[12] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[14] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 5u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[14] >> 11u); }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[12] + cpu->r[7]), cpu->r[0]); }
L_1009422C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009418C; }
L_10094244:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094160; }
  { goto L_1009451C; }
L_1009427C:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_1009428C:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10094350; }
L_100942B0:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[14] = (cpu->r[14] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[12] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[3] = 0x00000020u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] >> 5u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[1] = 0x00000020u - cpu->r[1]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[12]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[7]), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10094350:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100942B0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009428C; }
  { goto L_1009451C; }
L_10094394:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009446C; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009451C; }
L_100943B0:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[9] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[10] * cpu->r[3] + cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10094434; }
L_100943DC:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[2] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[10] + cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = (cpu->r[3] << 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_strh(cpu, (cpu->r[3] + cpu->r[7]), cpu->r[2]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100943DC; }
L_10094434:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100943B0; }
  { goto L_1009451C; }
L_1009446C:
  { cpu->r[6] = 0x00000000u; }
  { goto L_10094510; }
L_10094474:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[10] >> 16u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[8]); cpu->r[8] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_100944DC; }
L_10094498:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[8] + cpu->r[4]; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[5] >> 16u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[9] * cpu->r[3] + cpu->r[10]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[3] + cpu->r[8]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100944DC:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094498; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
L_10094510:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10094474; }
L_1009451C:
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10092CE0(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10092CE0u); }
void fn_100930C0(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x100930C0u); }
void fn_10093308(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093308u); }
void fn_10093580(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093580u); }
void fn_10093828(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093828u); }
void fn_10093AA4(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093AA4u); }
void fn_10093CC4(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093CC4u); }
void fn_10093F0C(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10093F0Cu); }
void fn_10094144(ArmCpu *cpu) { fn_10092CE0_impl(cpu, 0x10094144u); }

void fn_100A9104(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A910Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x94u)); }
  { cpu->r[3] = 0x100A89E0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A9128(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100A91C8u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A91ECu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A91ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A9298u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A92ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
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
L_100A9318:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100A9324u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100A9340u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A9318; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A93C8; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100A9388u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A93AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A93A0u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
L_100A93AC:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A93BCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100A942C; }
L_100A93C8:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100A93ECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9410; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A9404u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
L_100A9410:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A9420u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100A942C:
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9438u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A9454u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9470u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A9488u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A94A0u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A94F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A94F0:
  { cpu->r[14] = 0x100A94F4u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9504u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A952C; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A951Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { goto L_100A9544; }
L_100A952C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[6], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[6] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
L_100A9544:
  { cpu->r[14] = 0x100A9548u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A9558u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A9564u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x100A9580u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A95A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A95A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A9834; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A95CCu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[13] + 0xF3u)); }
  { cpu->r[3] = (cpu->r[7] << 5u); }
  { cpu->r[7] = cpu->r[3] + 0x00000080u; }
  { cpu->r[7] = cpu->r[7] + ((uint32_t)((int32_t)cpu->r[7] >> 8u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 8u)); }
L_100A95E4:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A9740; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9620u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[8] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9634u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[4] = cpu->r[0] + _o2; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = cpu->r[6] + (cpu->r[5] << 1u); }
L_100A9644:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[4] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A971C; }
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
L_100A971C:
  { cpu->r[14] = cpu->r[14] + 0x00000002u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9644; }
L_100A9740:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A9784; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A981C; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A9778u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A981C; }
  { goto L_100A97B4; }
L_100A9784:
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
L_100A97B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A97F8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A981C; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100A97ECu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A981C; }
  { goto L_100A9808; }
L_100A97F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100A9808:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { goto L_100A95E4; }
L_100A981C:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A9834u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A9834u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A9834:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B06F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B06F8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x84u)); }
  { cpu->r[3] = 0x100AFD38u; }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B0714(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100B07D0u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B07E8u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { cpu->r[14] = 0x100B07F4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B0810u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B0810u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B08A4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B08B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[9] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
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
  { cpu->r[14] = 0x100B099Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[14] = 0x100B09B0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100B09C4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B09D8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B09ECu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[10] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B0A00u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B0A14u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B0A28u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B0A3Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100B0A98:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100B0AA0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100B0ABCu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B0A98; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B0B48; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100B0B04u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B0B28; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B0B1Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[7]); }
L_100B0B28:
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B0B38u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { goto L_100B0BAC; }
L_100B0B48:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100B0B6Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B0B90; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B0B84u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[6]); }
L_100B0B90:
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B0BA0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
L_100B0BAC:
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
  { cpu->r[14] = 0x100B0BF8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B0C34u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B0C74u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100B0C80u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100B0C8Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000074u; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x100B0CA8u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B0CCCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B0CCCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B115C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100B0CDCu; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
L_100B0D40:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B1058; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = cpu->r[7] + (cpu->r[14] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[14]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B0DF8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100B0E38:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[14] = 0x100B0E5Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { goto L_100B0EA8; }
L_100B0EA8:
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B0EEC; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 9u)); }
  { goto L_100B0F20; }
L_100B0EEC:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B0F08u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] - cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B0F20u; afo_native_dispatch(cpu, 0x100D47FCu); }
L_100B0F20:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B104C; }
L_100B0F44:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = cpu->r[9] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[2] | (cpu->r[3] << 8u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B0F44; }
L_100B104C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B0E38; }
L_100B1058:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B109C; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B1144; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B1090u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B1144; }
  { goto L_100B10DC; }
L_100B109C:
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
L_100B10DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B1120; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B1144; }
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100B1114u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B1144; }
  { goto L_100B1130; }
L_100B1120:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
L_100B1130:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100B0D40; }
L_100B1144:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B115Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B115Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B115C:
  { cpu->r[13] = cpu->r[13] + 0x00000170u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BAABC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BAAC4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x98u)); }
  { cpu->r[3] = 0x100BA200u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BAAE0(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100BAB88u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100BABA0u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
  { cpu->r[14] = 0x100BABACu; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BABC8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BABC8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BAC5Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BAC70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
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
  { cpu->r[14] = 0x100BAD58u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100BADB4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BADBCu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BADDCu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BADB4; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BAE68; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100BAE24u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BAE48; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BAE3Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100BAE48:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BAE58u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BAECC; }
L_100BAE68:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100BAE8Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BAEB0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BAEA4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100BAEB0:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BAEC0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BAECC:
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
  { cpu->r[14] = 0x100BAF04u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BAF0Cu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BAF18u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100BAF34u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100BAF3Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BAF64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BAF64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB390; }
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
L_100BAFA8:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB28C; }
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
  { cpu->r[9] = cpu->r[7] + (cpu->r[14] << 1u); }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[2], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[1] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100BB054u; afo_native_dispatch(cpu, 0x1006A188u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 6u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_mull(cpu, 1, 0, 0, 4u, 3u, 7u, 2u); }
  { cpu->r[3] = (cpu->r[3] >> 21u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[4] << 11u); }
  { cpu->r[7] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[5] = cpu->r[6] & 0x0000000Fu; }
L_100BB094:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100BB0B8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 5u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BB144; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[14] >> 9u)); }
  { goto L_100BB180; }
L_100BB144:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BB160u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BB17Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = cpu->r[0]; }
L_100BB180:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB280; }
L_100BB1A4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[2] & ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[7] & cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 2u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = cpu->r[2] + _o2; }
  { cpu->r[2] = (cpu->r[2] << 1u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB258; }
  { uint32_t _r = cpu->r[3] & ~(0x00000020u); cpu->r[12] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BB258; }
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
L_100BB258:
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB1A4; }
L_100BB280:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB094; }
L_100BB28C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB2D0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB378; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BB2C4u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB378; }
  { goto L_100BB310; }
L_100BB2D0:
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
L_100BB310:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BB354; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB378; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100BB348u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BB378; }
  { goto L_100BB364; }
L_100BB354:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100BB364:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { goto L_100BAFA8; }
L_100BB378:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BB390u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BB390u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BB390:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C4228(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C4230u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { cpu->r[3] = 0x100C3978u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C424C(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C42F4u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C430Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
  { cpu->r[14] = 0x100C4318u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C4334u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C4334u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C43C8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C43DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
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
  { cpu->r[14] = 0x100C44C4u; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100C4520:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4528u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4548u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4520; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C45D4; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C4590u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C45B4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C45A8u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100C45B4:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C45C4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100C4638; }
L_100C45D4:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C45F8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C461C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4610u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100C461C:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C462Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100C4638:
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
  { cpu->r[14] = 0x100C4670u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4678u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4684u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100C46A0u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C46A8u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C46D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C46D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C4AF4; }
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
L_100C4714:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C49F0; }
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
  { cpu->r[14] = 0x100C47C4u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C4804:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100C4828u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C48B0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[12] >> 9u)); }
  { goto L_100C48EC; }
L_100C48B0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C48CCu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[12] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[12]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C48E8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = cpu->r[0]; }
L_100C48EC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C49E4; }
  { cpu->r[14] = 0x00000200u; }
L_100C4914:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = cpu->r[9] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[14])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[7]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[7])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C4914; }
L_100C49E4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C4804; }
L_100C49F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C4A34; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4ADC; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4A28u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4ADC; }
  { goto L_100C4A74; }
L_100C4A34:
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
L_100C4A74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C4AB8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4ADC; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4AACu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4ADC; }
  { goto L_100C4AC8; }
L_100C4AB8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100C4AC8:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[6]); }
  { goto L_100C4714; }
L_100C4ADC:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C4AF4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C4AF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C4AF4:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CD6B4(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2] + 0x0000001Cu; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100D605Cu); return; }
}

void fn_100CD6C8(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[3] + 0x0000001Cu; }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100D606Cu); return; }
}

void fn_100CD740(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD7AC; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD7AC; }
  { cpu->r[1] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { uint32_t _r = cpu->r[3] & ~(0xF0000000u); cpu->r[12] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CD790; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[5] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[14] = 0x100CD790u; afo_native_dispatch(cpu, 0x100D48DCu); }
L_100CD790:
  { cpu->r[0] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[14] = 0x100CD798u; afo_native_dispatch(cpu, 0x100D4A0Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100CD7A4u; afo_native_dispatch(cpu, 0x100CD6B4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100CD7ACu; afo_native_dispatch(cpu, 0x100D4AECu); }
L_100CD7AC:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CD9A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD9E8; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD9E8; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CD9E8; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100CD9D8u; afo_native_dispatch(cpu, 0x100CD6DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100CD9E0u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_100CD9EC; }
L_100CD9E8:
  { cpu->r[0] = ~(0x00000000u); }
L_100CD9EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CDB30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC74Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x100CDB48u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x100CDB50u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[14] = 0x100CDB58u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CDB64u; afo_native_dispatch(cpu, 0x100D48CCu); }
  { goto L_100CDB6C; }
L_100CDB6C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CDC24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = 0x00000038u; }
  { cpu->r[14] = 0x100CDC38u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDC4C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100CDC48u; afo_native_dispatch(cpu, 0x100CDADCu); }
  { cpu->r[4] = cpu->r[0]; }
L_100CDC4C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDC70; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100CDC64u; afo_native_dispatch(cpu, 0x100CDB74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDC90; }
L_100CDC70:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100CDC8Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CDC8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_100CDC90:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CDD98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[6] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDE78; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDE78; }
  { cpu->r[0] = cpu->r[5] + 0x00000020u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100CDE78; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CDDF0u; afo_native_dispatch(cpu, 0x100D48DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[6] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[14] = 0x100CDE00u; afo_native_dispatch(cpu, 0x100D609Cu); }
  { cpu->r[3] = 0x00000101u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDE30; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000800u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDE50; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100CDE1Cu; afo_native_dispatch(cpu, 0x100D5D2Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[14] = 0x100CDE28u; afo_native_dispatch(cpu, 0x100D5D0Cu); }
  { goto L_100CDE54; }
L_100CDE30:
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100CDE40u; afo_native_dispatch(cpu, 0x100D619Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CDE4Cu; afo_native_dispatch(cpu, 0x100D61BCu); }
  { goto L_100CDE54; }
L_100CDE50:
  { cpu->r[6] = ~(0x00000000u); }
L_100CDE54:
  { cpu->r[3] = cpu->r[5] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[5] + 0x00000020u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x100CDE70u; afo_native_dispatch(cpu, 0x100D608Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100CDE78u; afo_native_dispatch(cpu, 0x100D4AECu); }
L_100CDE78:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CE958(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 36u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[14]); cpu->r[13] = _b - 36u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CEC1C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100CEB0C; }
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
L_100CEB0C:
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[1] + 0x20u)); }
  { cpu->r[9] = (cpu->r[4] >> 5u); }
  { cpu->r[10] = cpu->r[5] - cpu->r[7]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 9u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { cpu->r[14] = (cpu->r[6] << 16u) - cpu->r[14]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[7]); }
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
L_100CEC1C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 36u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); uint32_t _pc = arm_r32(cpu, _a + 32u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D0BF0(ArmCpu *cpu) {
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
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[5] | 0x07C00000u; }
  { uint32_t _r = (cpu->r[6] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[4] = cpu->r[4] & (cpu->r[3] << 5u); }
  { cpu->r[4] = (cpu->r[4] >> 5u); }
L_100D0C40:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0D60; }
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D0CB4; }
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
L_100D0CB4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0D2C; }
L_100D0CC4:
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0CC4; }
L_100D0D2C:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D0D60; }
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
L_100D0D60:
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0DB0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0E1C; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x38u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0D90u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0E1C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0DBC; }
L_100D0DB0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[2]; }
L_100D0DBC:
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0DFC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0E1C; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0DE4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0E1C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0E08; }
L_100D0DFC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[2]; }
L_100D0E08:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D0C40; }
L_100D0E1C:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D1FE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
L_100D2004:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D2114; }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D20A4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[11] = cpu->r[12] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[1] << 1u); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { rc_strh(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100D20A4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D20FC; }
L_100D20BC:
  { cpu->r[11] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[4]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[11] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[4]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[12] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[12] << 16u); }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D20BC; }
L_100D20FC:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D2114; }
  { cpu->r[11] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[12] = cpu->r[8] & cpu->r[4]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[6], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_100D2114:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D2154; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D21E8; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D2148u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D21E8; }
  { goto L_100D2184; }
L_100D2154:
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
L_100D2184:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D21C4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D21E8; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D21B8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D21E8; }
  { goto L_100D21D4; }
L_100D21C4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D21D4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D2004; }
L_100D21E8:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D497C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEB4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE30u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD6Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF78u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4ACC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD44u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B1C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF54u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEFCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4BBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4CCC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDD8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE0Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF0Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4DEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE88u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4EAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE3Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEECu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4FCC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE38u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D502C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D508C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEB8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D50EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD58u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D514C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE28u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D51BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE06Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D523C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D52BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCD8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D534C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9C8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D53EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9BCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D548C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFC8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D552C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D55CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA44u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D566C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D570C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D57AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAC0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D584C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB98u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D58EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB9Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D598C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBDCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBD4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5AFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB30u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5BBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED938u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFF8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5DFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED930u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5EBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC94u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC5Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D605C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC74u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D612C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA14u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D61FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9D4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D62CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE058u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D639C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD10u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D646C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFE8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100D6704_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D6704u: goto L_100D6704;
    case 0x100D6708u: goto L_100D6708;
    case 0x100D670Cu: goto L_100D670C;
    default: afo_native_bad_jump(cpu, 0x100D6704u, _entry); return;
  }
L_100D6704:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6708u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6708:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D670Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D670C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100D6704(ArmCpu *cpu) { fn_100D6704_impl(cpu, 0x100D6704u); }
void fn_100D6708(ArmCpu *cpu) { fn_100D6704_impl(cpu, 0x100D6708u); }
void fn_100D670C(ArmCpu *cpu) { fn_100D6704_impl(cpu, 0x100D670Cu); }

void fn_100D692C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D693Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6A14(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6A24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6AB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EBAA8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EBA94u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100D6AD4u; afo_native_dispatch(cpu, 0x100D633Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6AF0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6AF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6B0Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6B0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100D6B18u; afo_native_dispatch(cpu, 0x100D511Cu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6B34; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D6B28u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D6B34; }
L_100D6B34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D76F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7718; }
L_100D7708:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[14] = 0x100D7710u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7718:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7708; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7740; }
L_100D7730:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[14] = 0x100D7738u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7740:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7730; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7758u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7840(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7868; }
L_100D7858:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7860u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7868:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7858; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7890; }
L_100D7880:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7888u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7890:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7880; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D78A8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7DF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7E18; }
L_100D7E08:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7E10u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7E18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7E08; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7E40; }
L_100D7E30:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7E38u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7E40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7E30; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7E58u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8270(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8C0u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8290u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D82A8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D82A0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D82A8; }
L_100D82A8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8504(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8740(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8848(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8BF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8C18; }
  { cpu->r[14] = 0x100D8C14u; afo_native_dispatch(cpu, 0x100DEB50u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8C18:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8D78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8D94; }
  { cpu->r[14] = 0x100D8D90u; afo_native_dispatch(cpu, 0x100DEB90u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8D94:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8EBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8EDC; }
  { cpu->r[14] = 0x100D8ED8u; afo_native_dispatch(cpu, 0x100DEBC0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8EDC:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9074(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D9094u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D90C0; }
  { cpu->r[2] = cpu->r[4]; }
L_100D90A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D90A8; }
L_100D90C0:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D943C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D955C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D96D0(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9868(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D98E8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9978(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9C7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9C98u; afo_native_dispatch(cpu, 0x100DA214u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9CA8u; afo_native_dispatch(cpu, 0x100DF004u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9CC4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9CB8u; afo_native_dispatch(cpu, 0x100DE05Cu); }
  { cpu->r[14] = 0x100D9CBCu; afo_native_dispatch(cpu, 0x100DDE60u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9CCC; }
L_100D9CC4:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9CCC:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9FB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100D9FC4u; afo_native_dispatch(cpu, 0x100DA3A8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA160u; afo_native_dispatch(cpu, 0x100DA410u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA340u; afo_native_dispatch(cpu, 0x100DA3E4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3D8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA4A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED89Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[5] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[5]); }
  { cpu->r[0] = (cpu->r[5] << 3u); }
  { cpu->r[14] = 0x100DA4C8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DA4E8; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5] - 0x00000001u; }
L_100DA4D8:
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DA4D8; }
  { cpu->r[0] = cpu->r[3]; }
L_100DA4E8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA500; }
L_100DA500:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DACA8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100355F4u); return; }
}

void fn_100DAD00(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x10023E2Cu); return; }
}

void fn_100DB128(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB138u; afo_native_dispatch(cpu, 0x100DE2C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB19C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB14Cu; afo_native_dispatch(cpu, 0x100E2E3Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DB16C; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DB188; }
L_100DB16C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
L_100DB188:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB1A0; }
L_100DB19C:
  { cpu->r[0] = 0x00000000u; }
L_100DB1A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB46C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB47Cu; afo_native_dispatch(cpu, 0x100DE1E0u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB4D8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB490u; afo_native_dispatch(cpu, 0x100E2E24u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB4C0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB4C0:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB4DC; }
L_100DB4D8:
  { cpu->r[0] = 0x00000000u; }
L_100DB4DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB994(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB9A4u; afo_native_dispatch(cpu, 0x100DE750u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBA00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB9B8u; afo_native_dispatch(cpu, 0x100E2EB4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB9E8; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB9E8:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DBA04; }
L_100DBA00:
  { cpu->r[0] = 0x00000000u; }
L_100DBA04:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC2AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DC2BCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC2D0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC2CCu; afo_native_dispatch(cpu, 0x100D96A8u); }
  { cpu->r[4] = cpu->r[0]; }
L_100DC2D0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC300; }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DC2E0u; afo_native_dispatch(cpu, 0x1005E5E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DC304; }
L_100DC300:
  { cpu->r[0] = 0x00000000u; }
L_100DC304:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC96C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DC98Cu; afo_native_dispatch(cpu, 0x100DA1B4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DC99Cu; afo_native_dispatch(cpu, 0x100D9B80u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCD14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[5] - 0x00000004u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100DCDCC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[12] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCE28; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = cpu->r[6] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCD64; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { goto L_100DCD68; }
L_100DCD5C:
  { cpu->r[1] = cpu->r[2]; }
  { goto L_100DCD98; }
L_100DCD64:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
L_100DCD68:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCD98; }
  { cpu->r[3] = cpu->r[6] ^ 0x00000001u; }
  { cpu->r[0] = cpu->r[3] & 0x00000001u; }
L_100DCD78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], (cpu->r[3] >> 3u), 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100DCD5C; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCD78; }
L_100DCD98:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCE28; }
  { cpu->r[2] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100DCE28; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
L_100DCDB0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCDE4; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100DCDB0; }
  { goto L_100DCE28; }
L_100DCDCC:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[6] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCDF4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { goto L_100DCDF8; }
L_100DCDE4:
  { cpu->r[0] = cpu->r[3]; }
  { goto L_100DCE28; }
L_100DCDEC:
  { cpu->r[0] = cpu->r[2]; }
  { goto L_100DCE28; }
L_100DCDF4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
L_100DCDF8:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCE28; }
  { cpu->r[3] = cpu->r[6] ^ 0x00000001u; }
  { cpu->r[1] = cpu->r[3] & 0x00000001u; }
L_100DCE08:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], (cpu->r[3] >> 3u), 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100DCDEC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCE08; }
L_100DCE28:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCE50; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCE3Cu; afo_native_dispatch(cpu, 0x100DC034u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100DCE50u; afo_native_dispatch(cpu, 0x100DCD14u); }
L_100DCE50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE48(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDE70(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDFD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = 0x100DDFE8u; afo_native_dispatch(cpu, 0x100DDEE4u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE074(ArmCpu *cpu) {
  goto L_100DE074;
L_100DDF90:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE074:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF90; }
}

void fn_100DE50C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE528; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE548; }
L_100DE528:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE530u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE574; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE540u; afo_native_dispatch(cpu, 0x100D98D8u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE574; }
L_100DE548:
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
L_100DE574:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEA50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DEA5Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB00(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB3C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB70(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB98(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBC0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBF8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC38(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEC9Cu; afo_native_dispatch(cpu, 0x100DEFB4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DECB0; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DECACu; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[14] = 0x100DECB0u; afo_native_dispatch(cpu, 0x100DEC10u); }
L_100DECB0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEF04(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF014(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DFD4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[14] = 0x100DFD64u; afo_native_dispatch(cpu, 0x1006EBF0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DFD6Cu; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFDEC; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DFD8Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DFD94u; afo_native_dispatch(cpu, 0x100D953Cu); }
  { rc_str32(cpu, (cpu->r[5] + (cpu->r[6] << 2u)), cpu->r[0]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DFDA0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFDC0; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100DFDBCu; afo_native_dispatch(cpu, 0x100D97E0u); }
  { cpu->r[1] = cpu->r[0]; }
L_100DFDC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { goto L_100DFE94; }
L_100DFDCC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DFDD4u; afo_native_dispatch(cpu, 0x100DEC28u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100DFDE4u; afo_native_dispatch(cpu, 0x100E2F48u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DFEA8; }
L_100DFDEC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFDF4u; afo_native_dispatch(cpu, 0x100DA154u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100DFE00u; afo_native_dispatch(cpu, 0x100DD884u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DFE3C; }
L_100DFE0C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFE14u; afo_native_dispatch(cpu, 0x100DE044u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100DFE1Cu; afo_native_dispatch(cpu, 0x100DEA68u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100DFE2Cu; afo_native_dispatch(cpu, 0x1006EBF8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFDCC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DFE3Cu; afo_native_dispatch(cpu, 0x100D8DF0u); }
L_100DFE3C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[14] = 0x100DFE48u; afo_native_dispatch(cpu, 0x100DDB2Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DFE58u; afo_native_dispatch(cpu, 0x100D8830u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DFE0C; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DFE68u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DFE88; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100DFE84u; afo_native_dispatch(cpu, 0x100D97E0u); }
  { cpu->r[5] = cpu->r[0]; }
L_100DFE88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[1] = cpu->r[5]; }
L_100DFE94:
  { cpu->r[14] = 0x100DFE98u; afo_native_dispatch(cpu, 0x100DB8A4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
L_100DFEA8:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0EE8(ArmCpu *cpu) {
  goto L_100E0EE8;
L_100DF4B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF4E0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[1]); }
L_100DF4E0:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E0EE8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E0EF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0F1C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0F54; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E0F50; }
L_100E0F1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E0F3C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { goto L_100E0F54; }
L_100E0F3C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[1] + 0x00000010u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E0F50:
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
L_100E0F54:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E0F70; }
  { goto L_100DF4B8; }
L_100E0F70:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E1928(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000B0u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000060u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100E194Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100E1958u; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x100E1960u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100E196Cu; afo_native_dispatch(cpu, 0x100DA0D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1A84; }
  { cpu->r[14] = 0x100E1980u; afo_native_dispatch(cpu, 0x100DD834u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[10] = cpu->r[13] + 0x00000060u; }
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { goto L_100E1A28; }
L_100E1998:
  { cpu->r[6] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100E19A4u; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[14] = 0x100E19B4u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100E19C0u; afo_native_dispatch(cpu, 0x100DEA38u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100E19D0u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1A20; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x100E19ECu; afo_native_dispatch(cpu, 0x100E231Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1A08; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100E1A00u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100E1A08u; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100E1A08:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[12]); }
  { goto L_100E1A4C; }
L_100E1A20:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100E1A28u; afo_native_dispatch(cpu, 0x100D8DA0u); }
L_100E1A28:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[8] << 2u))); }
  { cpu->r[14] = 0x100E1A34u; afo_native_dispatch(cpu, 0x100DDAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100E1A44u; afo_native_dispatch(cpu, 0x100D8800u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1998; }
L_100E1A4C:
  { cpu->r[4] = (cpu->r[8] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { cpu->r[14] = 0x100E1A5Cu; afo_native_dispatch(cpu, 0x100E2FFCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E1A84; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100E1A78u; afo_native_dispatch(cpu, 0x100D7BC0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[8] << 2u)), cpu->r[3]); }
L_100E1A84:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100E1A90u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[13] = cpu->r[13] + 0x000000B0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F58(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FE4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3044(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

