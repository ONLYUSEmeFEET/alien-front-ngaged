#include "recomp_gen/recomp_runtime.h"

void fn_10001A68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { cpu->r[14] = 0x10001A80u; afo_native_dispatch(cpu, 0x1002A44Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B18u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001B88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001B90u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001C28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10001C30u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x64u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10001DC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[14] = 0x10001DDCu; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x10001DE0u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E3774u; }
  { cpu->r[3] = 0x100E377Cu; }
  { cpu->r[14] = 0x10001DF4u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001DFCu; afo_native_dispatch(cpu, 0x100631E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10001FC0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E378Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10001E14u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10001FC0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10001E38u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001E38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10001E4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001E4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10001E6Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001E6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001E74u; afo_native_dispatch(cpu, 0x100634BCu); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Cu), (uint8_t)cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001E80u; afo_native_dispatch(cpu, 0x100634BCu); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Du), (uint8_t)cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001E8Cu; afo_native_dispatch(cpu, 0x100634BCu); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Eu), (uint8_t)cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001E98u; afo_native_dispatch(cpu, 0x100634BCu); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Fu), (uint8_t)cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10001EB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001EB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10001EF4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001EC0u; afo_native_dispatch(cpu, 0x10063574u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] + 0x00000080u; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[2] = 0x100E3790u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10001ED8u; afo_native_dispatch(cpu, 0x10060C8Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10001EE0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10001F00; }
L_10001EF4:
  { cpu->r[0] = cpu->r[6] + 0x00000080u; }
  { cpu->r[1] = 0x100E3794u; }
  { cpu->r[14] = 0x10001F00u; afo_native_dispatch(cpu, 0x10060D44u); }
L_10001F00:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10001F14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001F14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10001F50; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001F24u; afo_native_dispatch(cpu, 0x10063574u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6] + 0x000000C0u; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[2] = 0x100E3790u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x10001F3Cu; afo_native_dispatch(cpu, 0x10060C8Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10001F44u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10001F5C; }
L_10001F50:
  { cpu->r[0] = cpu->r[6] + 0x000000C0u; }
  { cpu->r[1] = 0x100E3794u; }
  { cpu->r[14] = 0x10001F5Cu; afo_native_dispatch(cpu, 0x10060D44u); }
L_10001F5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10001F70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001F70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10001F90; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10001F80u; afo_native_dispatch(cpu, 0x100634BCu); }
  { cpu->r[3] = 0x00000100u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[0]); }
  { goto L_10001F9C; }
L_10001F90:
  { cpu->r[2] = 0x00000100u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_10001F9C:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + 0xFFu), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[6] + 0xBFu), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10001FBCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10001FBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10001FFC; }
L_10001FC0:
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[6] + 0x7Cu), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0x00000003u; }
  { arm_w8(cpu, (cpu->r[6] + 0x7Du), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[6] + 0x7Eu), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[6] + 0x7Fu), (uint8_t)cpu->r[4]); }
  { cpu->r[0] = cpu->r[6] + 0x00000080u; }
  { cpu->r[1] = 0x100E3794u; }
  { cpu->r[14] = 0x10001FE8u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[6] + 0x000000C0u; }
  { cpu->r[1] = 0x100E3794u; }
  { cpu->r[14] = 0x10001FF4u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[3] = 0x00000100u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[3]), (uint8_t)cpu->r[4]); }
L_10001FFC:
  { cpu->r[0] = cpu->r[6] + 0x0000007Cu; }
  { cpu->r[14] = 0x10002004u; afo_native_dispatch(cpu, 0x100020F8u); }
  { goto L_1000200C; }
L_1000200C:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10003DB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10003DFC; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x10003DDCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10003DF0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10003DFCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10003DFC:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[6]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004360(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100043A4; }
  { cpu->r[6] = cpu->r[5] + 0x0000012Cu; }
L_1000437C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10004394u; afo_native_dispatch(cpu, 0x10031ACCu); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1000437C; }
L_100043A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004494(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100044DC; }
  { cpu->r[6] = cpu->r[5] + 0x0000012Cu; }
L_100044B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100044CCu; afo_native_dispatch(cpu, 0x10031AA0u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1ACu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100044B4; }
L_100044DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100048F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x308u)); }
  { cpu->r[14] = 0x10004900u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30Cu)); }
  { cpu->r[14] = 0x10004908u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x304u)); }
  { cpu->r[14] = 0x10004910u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004E6C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000021u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004E90; }
  { cpu->r[0] = cpu->r[5] + 0x000000BCu; }
  { cpu->r[14] = 0x10004E8Cu; afo_native_dispatch(cpu, 0x100D5EACu); }
  { goto L_10004F14; }
L_10004E90:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004F14; }
  { cpu->r[0] = cpu->r[5] + 0x000000BCu; }
  { cpu->r[14] = 0x10004EA0u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
  { cpu->r[6] = cpu->r[5] + 0x00000530u; }
  { cpu->r[6] = cpu->r[6] + 0x00000008u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5] + 0x000002D4u; }
  { cpu->r[14] = 0x10004EB4u; afo_native_dispatch(cpu, 0x100D48DCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000050u; }
  { cpu->r[14] = 0x10004EC0u; afo_native_dispatch(cpu, 0x100D5EBCu); }
  { cpu->r[7] = cpu->r[5] + 0x00000570u; }
  { cpu->r[7] = cpu->r[7] + 0x00000008u; }
  { cpu->r[3] = 0x00000006u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5] + 0x000000B8u; }
  { cpu->r[2] = 0x00000800u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[14] = 0x10004EE4u; afo_native_dispatch(cpu, 0x100D5ECCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004F14; }
  { cpu->r[1] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[5] + 0x574u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x308u)); }
  { cpu->r[2] = 0x01C9C380u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x304u)); }
  { cpu->r[14] = 0x10004F04u; afo_native_dispatch(cpu, 0x1001F0B8u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10004F14u; afo_native_dispatch(cpu, 0x100D5EDCu); }
L_10004F14:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10004F20; }
L_10004F20:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10005E28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = 0x000006A4u; }
  { cpu->r[4] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[3]), (uint8_t)cpu->r[4]); }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10005E44u; afo_native_dispatch(cpu, 0x10006418u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10005E50; }
L_10005E50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000632C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x704u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006354; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x818u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000635C; }
L_10006354:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10006408; }
L_1000635C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x30Cu)); }
  { cpu->r[14] = 0x10006364u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3A4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006380; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { cpu->r[14] = 0x10006378u; afo_native_dispatch(cpu, 0x100D654Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3A4u), cpu->r[3]); }
L_10006380:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3A0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000639C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { cpu->r[14] = 0x10006394u; afo_native_dispatch(cpu, 0x100D655Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3A0u), cpu->r[3]); }
L_1000639C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x308u)); }
  { cpu->r[14] = 0x100063A4u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x390u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5] + 0x000000A8u; }
  { cpu->r[14] = 0x100063B4u; afo_native_dispatch(cpu, 0x100D648Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x38Cu), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x300u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100063D4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100063D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x300u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x398u), cpu->r[3]); }
  { cpu->r[3] = 0x000006A4u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xA4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x0000000Eu; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10006404u; }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10006404u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000001u; }
L_10006408:
  { goto L_10006410; }
L_10006410:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100082E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100082F0u; afo_native_dispatch(cpu, 0x1000BCC0u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000832C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x10008300u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x10008308u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1000830Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x358u)); }
  { cpu->r[3] = cpu->r[3] + 0x000003E8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000832C; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[6] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[6]); }
L_1000832C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100085E8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100085E8u: goto L_100085E8;
    case 0x10008770u: goto L_10008770;
    case 0x10008794u: goto L_10008794;
    case 0x100087B8u: goto L_100087B8;
    case 0x100087DCu: goto L_100087DC;
    case 0x10008800u: goto L_10008800;
    case 0x1000882Cu: goto L_1000882C;
    case 0x10008850u: goto L_10008850;
    case 0x10008874u: goto L_10008874;
    case 0x10008898u: goto L_10008898;
    case 0x100088BCu: goto L_100088BC;
    default: afo_native_bad_jump(cpu, 0x100085E8u, _entry); return;
  }
L_100085E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000110u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000867C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008620; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10008B0C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000864C; }
  { goto L_1000866C; }
L_10008620:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008A18; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10008638; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100086D0; }
  { goto L_10008B0C; }
L_10008638:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100086D0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008A18; }
  { goto L_10008B0C; }
L_1000864C:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x00000354u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10008B0C; }
L_1000866C:
  { cpu->r[2] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000003u; }
  { goto L_10008688; }
L_1000867C:
  { cpu->r[2] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_10008688:
  { cpu->r[3] = cpu->r[3] & 0x00000003u; }
  { arm_w8(cpu, (cpu->r[6] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[2] << 2u); }
  { cpu->r[3] = cpu->r[2] + (cpu->r[3] << 1u); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[3] + 0x00000118u; }
  { cpu->r[4] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x100086B0u; afo_native_dispatch(cpu, 0x10061990u); }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 10u)) { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { goto L_10008B0C; }
L_100086D0:
  { cpu->r[3] = 0x00000114u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10008714; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000870Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000870Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_10008B0C; }
L_10008714:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000006u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008740u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008740u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[14] = 0x10008750u; afo_native_dispatch(cpu, 0x1000BBECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1000875Cu + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x10008770u: goto L_10008770; case 0x10008794u: goto L_10008794; case 0x100087B8u: goto L_100087B8; case 0x100087DCu: goto L_100087DC; case 0x10008800u: goto L_10008800; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10008800; }
L_10008770:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x26Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10008790u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008790u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008794:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x270u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100087B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100087B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_100087B8:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x274u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100087D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100087D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_100087DC:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x268u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100087FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100087FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008800:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[14] = 0x1000880Cu; afo_native_dispatch(cpu, 0x1000BBECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10008818u + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x1000882Cu: goto L_1000882C; case 0x10008850u: goto L_10008850; case 0x10008874u: goto L_10008874; case 0x10008898u: goto L_10008898; case 0x100088BCu: goto L_100088BC; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100088BC; }
L_1000882C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x27Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1000884Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000884Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008850:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x280u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10008870u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008870u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008874:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x284u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10008894u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008894u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008898:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x360u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x278u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100088B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100088B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_100088BC:
  { cpu->r[3] = 0x00000354u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000891C; }
  { cpu->r[14] = 0x100088D0u; afo_native_dispatch(cpu, 0x100020E4u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13] + 0x00000088u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000088u; }
  { cpu->r[14] = 0x100088E4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[13] + 0x0000008Cu; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[14] = 0x100088F4u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[13] + 0x000000CCu; }
  { cpu->r[1] = 0x100E4160u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[14] = 0x10008904u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[3] = 0x00000580u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[7] = cpu->r[13] + 0x0000010Cu; }
  { arm_w8(cpu, (cpu->r[7] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000891Cu; afo_native_dispatch(cpu, 0x100020F8u); }
L_1000891C:
  { cpu->r[0] = cpu->r[13] + 0x00000088u; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[14] = 0x10008928u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000040u; }
  { cpu->r[14] = 0x10008934u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000088u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10008940u; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000894Cu; afo_native_dispatch(cpu, 0x100D497Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[14] = 0x10008954u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[14] = 0x10008964u; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[14] = 0x1000896Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x168u)); }
  { cpu->r[14] = 0x1000897Cu; afo_native_dispatch(cpu, 0x10006A2Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100089A4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1000899Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000899Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x364u), cpu->r[3]); }
L_100089A4:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100089B8; }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_100089BC; }
L_100089B8:
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
L_100089BC:
  { cpu->r[14] = 0x100089C0u; afo_native_dispatch(cpu, 0x10004758u); }
  { rc_str32(cpu, (cpu->r[6] + 0x364u), cpu->r[0]); }
  { cpu->r[1] = cpu->r[13] + 0x00000088u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100089D0u; afo_native_dispatch(cpu, 0x10005314u); }
  { cpu->r[3] = 0x00002713u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100089F0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000008u; }
  { goto L_10008A04; }
L_100089F0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008B0C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] + 0x00000010u; }
  { cpu->r[1] = 0x00000009u; }
L_10008A04:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008A14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008A14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10008B0C; }
L_10008A18:
  { cpu->r[3] = 0x0000035Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008ACC; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10008A3C; }
  { cpu->r[5] = cpu->r[6]; }
  { goto L_10008A40; }
L_10008A3C:
  { cpu->r[5] = cpu->r[6] + 0x00000008u; }
L_10008A40:
  { cpu->r[4] = 0x00000009u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008A60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008A60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10008A70u; afo_native_dispatch(cpu, 0x10005E28u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x364u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10008A98; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008A90u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008A90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x364u), cpu->r[3]); }
L_10008A98:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10008AC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008AC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { goto L_10008B00; }
L_10008ACC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xFCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10008B00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10008B00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10008B00:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10008B0Cu; afo_native_dispatch(cpu, 0x1000BDD0u); }
L_10008B0C:
  { cpu->r[13] = cpu->r[13] + 0x00000110u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100085E8(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x100085E8u); }
void fn_10008770(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008770u); }
void fn_10008794(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008794u); }
void fn_100087B8(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x100087B8u); }
void fn_100087DC(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x100087DCu); }
void fn_10008800(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008800u); }
void fn_1000882C(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x1000882Cu); }
void fn_10008850(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008850u); }
void fn_10008874(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008874u); }
void fn_10008898(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x10008898u); }
void fn_100088BC(ArmCpu *cpu) { fn_100085E8_impl(cpu, 0x100088BCu); }

void fn_1000D2E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_1000D2FC:
  { cpu->r[3] = 0x00000003u; }
L_1000D300:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000D300; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000D2FC; }
  { cpu->r[14] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14Cu), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x150u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x12Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x130u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1000D380u; afo_native_dispatch(cpu, 0x1003166Cu); }
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1000DBA8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1000DBA8u: goto L_1000DBA8;
    case 0x1000DBB0u: goto L_1000DBB0;
    default: afo_native_bad_jump(cpu, 0x1000DBA8u, _entry); return;
  }
L_1000DBA8:
  { rc_str32(cpu, (cpu->r[0] + 0x2DCu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DBB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1000DBB0:
  { rc_str32(cpu, (cpu->r[0] + 0x2E0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1000DBA8(ArmCpu *cpu) { fn_1000DBA8_impl(cpu, 0x1000DBA8u); }
void fn_1000DBB0(ArmCpu *cpu) { fn_1000DBA8_impl(cpu, 0x1000DBB0u); }

void fn_1000DED0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DF50; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DF50; }
  { cpu->r[14] = 0x1000DEF0u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DF00; }
  { cpu->r[14] = 0x1000DEFCu; afo_native_dispatch(cpu, 0x10001AC8u); }
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[5]); }
L_1000DF00:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2F0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1000DF18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DF18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2FCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000DF34u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DF34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x300u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000DF50u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000DF50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1000DF50:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000DF74; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1000DF60u; afo_native_dispatch(cpu, 0x1000DAE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000DF74; }
  { cpu->r[14] = 0x1000DF6Cu; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[3]); }
L_1000DF74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1000E8F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[9] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[12] = cpu->r[13] + 0x0000001Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
L_1000E918:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1D8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1000EB64; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1000E93Cu; afo_native_dispatch(cpu, 0x10010508u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1000E948u; afo_native_dispatch(cpu, 0x10032124u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000EB54; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[6] = cpu->r[13] + 0x00000024u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1B0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1B4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1B4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1000E988u; afo_native_dispatch(cpu, 0x1002A880u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000E99Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E99Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000E9B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E9B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000E9D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000E9D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000EA10; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000E9E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000E9F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000EA04u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00000001u; }
L_1000EA10:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000EB54; }
  { cpu->r[8] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[0] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[14] = 0x1000EA30u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x1000EA3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[14] = 0x1000EA54u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = cpu->r[7] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[4]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000EA6Cu; afo_native_dispatch(cpu, 0x100DF2C8u); }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
L_1000EA7C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000EA88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1000EA98u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000EAC8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1000EAFC; }
L_1000EAC8:
  { cpu->r[9] = 0x0000FF00u; }
  { cpu->r[9] = cpu->r[9] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[9], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000EAF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1000EAFC; }
L_1000EAF4:
  { cpu->r[12] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
L_1000EAFC:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1000EA7C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1000EB1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1000EB30u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x1B4u), cpu->r[3]); }
L_1000EB54:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { goto L_1000E918; }
L_1000EB64:
  { cpu->r[5] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[10] + 0x000001B0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000EB8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000EB8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1D0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1000EBA0u; afo_native_dispatch(cpu, 0x1001B114u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000EBC8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1B0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x1B0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1B4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[10] + 0x1B4u), cpu->r[3]); }
L_1000EBC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1D8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x1000EBD8u; afo_native_dispatch(cpu, 0x10032124u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1000EC18; }
  { cpu->r[4] = cpu->r[10] + 0x000001B0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x24u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x104u)); }
  { cpu->r[14] = 0x1000EBF8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1000EBF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1D4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000EC08u; afo_native_dispatch(cpu, 0x1002AF88u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x1F0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000EC18u; afo_native_dispatch(cpu, 0x1002B1F4u); }
L_1000EC18:
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100113B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED490u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED480u; }
  { rc_str32(cpu, (cpu->r[4] + 0x350u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED370u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x354u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100113E8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100113F4u; afo_native_dispatch(cpu, 0x1000D7FCu); }
  { goto L_10011408; }
L_10011408:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001195C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB728u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB6ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011984u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10011A1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011A8C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011A48; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011B14; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011A74; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011ADC; }
  { goto L_10011C40; }
L_10011A48:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011BC4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011A60; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011B6C; }
  { goto L_10011C40; }
L_10011A60:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011BF0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011BC4; }
  { goto L_10011C40; }
L_10011A74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011AC0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { goto L_10011AA0; }
L_10011A8C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10011AC0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10011AA0:
  { cpu->r[3] = 0x55555556u; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[2]); }
  { goto L_10011C40; }
L_10011AC0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { cpu->r[2] = cpu->r[3] + (cpu->r[3] >> 31u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00000001u); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[3]); }
  { goto L_10011C40; }
L_10011ADC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10011B08; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000005u; }
  { cpu->r[3] = 0x2AAAAAABu; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { goto L_10011B5C; }
L_10011B08:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000009u; }
  { goto L_10011B48; }
L_10011B14:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10011B40; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = 0x2AAAAAABu; }
  { rc_mull(cpu, 1, 0, 0, 3u, 12u, 2u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { goto L_10011B5C; }
L_10011B40:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
L_10011B48:
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 12u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 2u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
L_10011B5C:
  { cpu->r[2] = cpu->r[2] - (cpu->r[3] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[2]); }
  { goto L_10011C40; }
L_10011B6C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[6] = cpu->r[5] + 0x00000014u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011C40; }
  { cpu->r[4] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10011B98u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011C40; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10011BA8u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 1u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { goto L_10011C40; }
L_10011BC4:
  { cpu->r[4] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10011BD0u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10011C40; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10011BE0u; afo_native_dispatch(cpu, 0x100D523Cu); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { goto L_10011C40; }
L_10011BF0:
  { cpu->r[4] = cpu->r[5] + 0x0000003Cu; }
  { cpu->r[14] = 0x10011BF8u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x10011C0Cu; afo_native_dispatch(cpu, 0x100143DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000001Du; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10011C40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10011C40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10011C40:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100143D4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  { afo_native_dispatch(cpu, 0x10022EE0u); return; }
}

void fn_100143DC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  { afo_native_dispatch(cpu, 0x10022F20u); return; }
}

void fn_100143E4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x68u)); }
  { goto L_1002530C; }
L_1002530C:
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[1]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x58u), cpu->r[1]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x5Cu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100144D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[4] + 0x00000088u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Du; }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8Cu), cpu->r[3]); }
  { cpu->r[3] = 0x0000002Eu; }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[3]); }
  { cpu->r[5] = 0x00000002u; }
  { cpu->r[14] = 0x10014518u; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x1001451Cu; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = 0x100E46D0u; }
  { cpu->r[2] = 0x100E46D8u; }
  { cpu->r[14] = 0x1001452Cu; afo_native_dispatch(cpu, 0x10060CACu); }
  { rc_str32(cpu, (cpu->r[4] + 0x1D8u), cpu->r[0]); }
  { cpu->r[14] = 0x10014534u; afo_native_dispatch(cpu, 0x100020E4u); }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[0] + 0x3u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1E0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10014578u; afo_native_dispatch(cpu, 0x1001387Cu); }
  { goto L_10014584; }
L_10014584:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015058(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001511C(ArmCpu *cpu) {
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
  { cpu->r[3] = 0x100EAA68u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EAA80u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EAA2Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10015168u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10015170u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[14] = 0x10015178u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[14] = 0x10015180u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10015188u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
  { cpu->r[14] = 0x10015190u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100151B8; }
L_100151B8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10015758(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000130u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x1001576Cu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[10] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[8] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015794; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10015808; }
  { goto L_1001595C; }
L_10015794:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x2Cu)); }
  { cpu->r[14] = 0x1001579Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = 0x000000B0u - cpu->r[0]; }
  { cpu->r[5] = cpu->r[5] + (cpu->r[5] >> 31u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x2Cu)); }
  { cpu->r[14] = 0x100157B0u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = 0x000000D0u - cpu->r[0]; }
  { cpu->r[4] = cpu->r[4] + (cpu->r[4] >> 31u); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 1u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[14] = 0x100157D0u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100157D8u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100157F0u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x2Cu)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10015804u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { goto L_1001595C; }
L_10015808:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[14] = 0x1001581Cu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x10015824u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x34u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1001583Cu; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x10015840u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[4] = cpu->r[0] + 0x00000054u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x1001584Cu; afo_native_dispatch(cpu, 0x100146B4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10015854u; afo_native_dispatch(cpu, 0x10001C28u); }
  { cpu->r[7] = cpu->r[13] + 0x00000030u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x178u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x17Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x180u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x184u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x18Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x188u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x18Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x100E47C0u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x174u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x100158CCu; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[14] = 0x100158D0u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[6] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[5] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x170u)); }
  { cpu->r[14] = 0x1001590Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10015910u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[6]); }
  { cpu->r[3] = 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1001593Cu; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x10015940u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x38u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x118u)); }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10015954u; afo_native_dispatch(cpu, 0x100019C8u); }
  { goto L_1001595C; }
L_1001595C:
  { cpu->r[13] = cpu->r[13] + 0x00000130u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10018260(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0] + 0x00000094u; }
L_10018268:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10018298; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10018268; }
  { cpu->r[14] = 0x10018294u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_10018268; }
L_10018298:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100183B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100183D8u; afo_native_dispatch(cpu, 0x1002A568u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 20u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 20u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100183F0u; afo_native_dispatch(cpu, 0x1002A5A0u); }
  { cpu->r[4] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[4] = (cpu->r[4] << 6u); }
  { cpu->r[4] = cpu->r[4] + (cpu->r[5] << 2u); }
  { cpu->r[3] = cpu->r[6] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[3] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[12] = 0x00000001u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10018454; }
  { cpu->r[14] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[14] = cpu->r[14] + 0x00000850u; }
  { cpu->r[14] = cpu->r[14] + 0x0000000Cu; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
L_10018430:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10018448; }
  { cpu->r[12] = 0x00000000u; }
  { goto L_10018454; }
L_10018448:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10018430; }
L_10018454:
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001847C; }
  { cpu->r[3] = 0x002D895Cu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[1] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[1] = cpu->r[1] + 0x00000850u; }
  { cpu->r[1] = cpu->r[1] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[2] << 2u)), cpu->r[0]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[2]); }
L_1001847C:
  { cpu->r[3] = 0x002D8858u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[1] = cpu->r[6] + 0x002D8000u; }
  { cpu->r[1] = cpu->r[1] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[2] << 2u)), cpu->r[7]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[3]), cpu->r[2]); }
  { goto L_100184A4; }
L_100184A4:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019A38(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10019A44u; afo_native_dispatch(cpu, 0x1000D4C0u); }
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EB27Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB16Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10019A70; }
L_10019A70:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019AB8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100EB27Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB16Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x1000D7FCu); return; }
}

void fn_10019AEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000350u; }
  { cpu->r[14] = 0x10019AFCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000318u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10019B0Cu; afo_native_dispatch(cpu, 0x10019A38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x330u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x334u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x32Cu)); }
  { rc_str32(cpu, (cpu->r[0] + 0x32Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x330u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x334u), cpu->r[1]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019E78(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E9F1Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x90u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10019E88u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_10019EA4(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[1] << 4u))); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019FA0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10019FE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000064u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A060; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[10] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1001A024u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A040; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001A040; }
L_1001A034:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A034; }
L_1001A040:
  { rc_str32(cpu, (cpu->r[10] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1001A054u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001A060u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1001A060:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 3u); }
  { cpu->r[2] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[1]); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[10] + 0x40u), cpu->r[2]); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[10] + 0x44u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[10] + 0x48u), cpu->r[1]); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[10] + 0x4Cu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1001A430; }
  { cpu->r[2] = cpu->r[2] - 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 3u); }
  { cpu->r[2] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[6] = cpu->r[13] + 0x00000020u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[7] = cpu->r[10] + 0x00000030u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[14] = 0x1001A140u; afo_native_dispatch(cpu, 0x100DF0ACu); }
  { cpu->r[5] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1001A150u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x1001A160u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A1C0; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x30u)); }
  { cpu->r[5] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[5]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1001A184u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A1A0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001A1A0; }
L_1001A194:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A194; }
L_1001A1A0:
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1001A1B4u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001A1C0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1001A1C0:
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[4]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1001A1DCu; afo_native_dispatch(cpu, 0x100DF2C8u); }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
L_1001A1EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001A1F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1001A208u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A238; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1001A26C; }
L_1001A238:
  { cpu->r[8] = 0x0000FF00u; }
  { cpu->r[8] = cpu->r[8] + 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001A264; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_1001A26C; }
L_1001A264:
  { cpu->r[9] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
L_1001A26C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001A1EC; }
  { cpu->r[5] = cpu->r[10] + 0x00000010u; }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A2EC; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1001A2B0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A2CC; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001A2CC; }
L_1001A2C0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A2C0; }
L_1001A2CC:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1001A2E0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001A2ECu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1001A2EC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 3u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[2] = 0x00000002u; }
L_1001A30C:
  { cpu->r[3] = 0x00000002u; }
L_1001A310:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A310; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A30C; }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[12] = 0x3FC90FDBu; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[12], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A348; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { goto L_1001A390; }
L_1001A348:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1001A380; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001A370; }
L_1001A364:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_1001A390; }
L_1001A370:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_1001A390; }
L_1001A380:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001A364; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_1001A390:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x1001A398u; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[1] = cpu->r[13] + 0x00000020u; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1001A3A8u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[5] = cpu->r[10] + 0x00000020u; }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A414; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x20u)); }
  { cpu->r[4] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1001A3D8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001A3F4; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001A3F4; }
L_1001A3E8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001A3E8; }
L_1001A3F4:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1001A408u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001A414u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1001A414:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 3u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
L_1001A430:
  { cpu->r[13] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E2C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001E2F4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x1001E2E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E2E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1001E2F4u; afo_native_dispatch(cpu, 0x1001E264u); }
L_1001E2F4:
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = 0x00000899u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x1001E31Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E31Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1001E324; }
L_1001E324:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EDA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x64u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1001EDBCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EDBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EDE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x78u)); }
  { cpu->r[14] = 0x1001EDFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001EDFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EEC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1001EED0u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x58u)); }
  { cpu->r[14] = 0x1001EED8u; afo_native_dispatch(cpu, 0x100E303Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1001EEE4u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001EFB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000014u; }
  { cpu->r[14] = 0x1001EFC4u; afo_native_dispatch(cpu, 0x100D4A9Cu); }
  { cpu->r[3] = 0x100EA084u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001EFD8; }
L_1001EFD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F190(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[1]); }
  { afo_native_dispatch(cpu, 0x100D4ACCu); return; }
}

void fn_1001F1CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[2]); }
  { cpu->r[14] = 0x1001F1E0u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F2F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100EA2A0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1001F314u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001F31Cu; afo_native_dispatch(cpu, 0x100D92DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1001F32C; }
L_1001F32C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F784(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1001F794u; afo_native_dispatch(cpu, 0x1001F7C0u); }
  { cpu->r[0] = cpu->r[5] + 0x00000024u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1001F7A0u; afo_native_dispatch(cpu, 0x100D7A00u); }
  { cpu->r[0] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1001F7ACu; afo_native_dispatch(cpu, 0x100D7A00u); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1001F7B8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001FAD8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FB5C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001FAF8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FB10; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001FAF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001FAF8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FB10; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001FB5C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001FB10u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001FB10:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0xB0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Bu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x1001FB54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001FB54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001FB5Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1001FB5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x0000000Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x1001FB94u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001FB94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002112C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x100E4F44u; }
  { cpu->r[14] = 0x10021140u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10021190; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x138u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10021154u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E4F54u; }
  { cpu->r[14] = 0x1002115Cu; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[14] = 0x10021164u; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x138u), cpu->r[0]); }
  { cpu->r[14] = 0x1002116Cu; afo_native_dispatch(cpu, 0x10001C14u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10021184; }
  { cpu->r[1] = cpu->r[4]; }
  { goto L_10021188; }
L_10021184:
  { cpu->r[1] = cpu->r[4] + 0x00000128u; }
L_10021188:
  { cpu->r[14] = 0x1002118Cu; afo_native_dispatch(cpu, 0x1002B26Cu); }
  { goto L_10021218; }
L_10021190:
  { cpu->r[0] = 0x100E4F64u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1002119Cu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100211D0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x13Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100211B0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x100E4F74u; }
  { cpu->r[14] = 0x100211B8u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[0] = cpu->r[5] + cpu->r[0]; }
  { cpu->r[14] = 0x100211C0u; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x13Cu), cpu->r[0]); }
  { goto L_10021218; }
L_100211D0:
  { cpu->r[0] = 0x100E4F84u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100211DCu; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100211F4; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x140u), cpu->r[3]); }
  { goto L_10021218; }
L_100211F4:
  { cpu->r[0] = 0x100E4F94u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10021200u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10021218; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x144u), cpu->r[3]); }
  { goto L_10021218; }
L_10021218:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002204C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000010u; }
L_10022058:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100220A4; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002208Cu; afo_native_dispatch(cpu, 0x1001F684u); }
  { cpu->r[2] = cpu->r[4] + 0x00000010u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_10022058; }
L_100220A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100223F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECD70u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[14] = 0x10022404u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x1002240Cu; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[14] = 0x10022414u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1002241Cu; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022440; }
  { cpu->r[0] = 0x100E5164u; }
  { goto L_10022448; }
L_10022440:
  { cpu->r[0] = 0x100E5184u; }
  { cpu->r[1] = 0x00000000u; }
L_10022448:
  { cpu->r[14] = 0x1002244Cu; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002245C; }
L_1002245C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10022890(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x100E51CCu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100228A4u; afo_native_dispatch(cpu, 0x1006A878u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { goto L_100228B8; }
L_100228B8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100228F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000100u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022A60; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002291C; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022930; }
  { goto L_10022A88; }
L_1002291C:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022930; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022A60; }
  { goto L_10022A88; }
L_10022930:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022948; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100229C4; }
  { goto L_10022A88; }
L_10022948:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002298C; }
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
  { cpu->r[14] = 0x10022988u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10022988u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10022A88; }
L_1002298C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x100229C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100229C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10022A88; }
L_100229C4:
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[14] = 0x100229CCu; afo_native_dispatch(cpu, 0x10001BD8u); }
  { cpu->r[14] = 0x100229D0u; afo_native_dispatch(cpu, 0x10012050u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E51ECu; }
  { cpu->r[3] = 0x100E51F4u; }
  { cpu->r[14] = 0x100229E4u; afo_native_dispatch(cpu, 0x100D522Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100229ECu; afo_native_dispatch(cpu, 0x100631E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022A24; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100229FCu; afo_native_dispatch(cpu, 0x10062D94u); }
  { goto L_10022A24; }
L_10022A08:
  { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x10022A10u; afo_native_dispatch(cpu, 0x100DEA14u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10022A18u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10022A24u; afo_native_dispatch(cpu, 0x100E0B60u); }
L_10022A24:
  { cpu->r[0] = cpu->r[4] + 0x00000020u; }
  { cpu->r[14] = 0x10022A2Cu; afo_native_dispatch(cpu, 0x100E2FECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022A08; }
  { goto L_10022A44; }
L_10022A38:
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10022A44u; afo_native_dispatch(cpu, 0x100E0BB0u); }
L_10022A44:
  { cpu->r[0] = cpu->r[4] + 0x00000038u; }
  { cpu->r[14] = 0x10022A4Cu; afo_native_dispatch(cpu, 0x100E3034u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10022A38; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10022A5Cu; afo_native_dispatch(cpu, 0x10023074u); }
  { goto L_10022A80; }
L_10022A60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022A78; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10022A80; }
  { goto L_10022A88; }
L_10022A78:
  { cpu->r[3] = 0x00000001u; }
  { goto L_10022A84; }
L_10022A80:
  { cpu->r[3] = 0x00000000u; }
L_10022A84:
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
L_10022A88:
  { cpu->r[13] = cpu->r[13] + 0x00000100u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100245A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000011u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024628; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100245D0; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024628; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100245FC; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100245FC; }
  { goto L_100247A0; }
L_100245D0:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024748; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100245E8; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024654; }
  { goto L_100247A0; }
L_100245E8:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A4u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024654; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x000000A5u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024748; }
  { goto L_100247A0; }
L_100245FC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100247A0; }
  { cpu->r[14] = 0x1002460Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10024618u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { goto L_100247A0; }
L_10024628:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100247A0; }
  { cpu->r[14] = 0x10024638u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x0000000Au; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10024644u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { goto L_100247A0; }
L_10024654:
  { cpu->r[14] = 0x10024658u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x1002465Cu; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100247A0; }
  { cpu->r[14] = 0x1002466Cu; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x10024678u; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100246D8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10024694; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100246A0; }
  { goto L_100247A0; }
L_10024694:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10024710; }
  { goto L_100247A0; }
L_100246A0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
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
  { goto L_10024794; }
L_100246D8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000003u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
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
  { goto L_10024794; }
L_10024710:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = 0x00000005u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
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
  { goto L_10024794; }
L_10024748:
  { cpu->r[14] = 0x1002474Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10024750u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100247A0; }
  { cpu->r[14] = 0x10024760u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[1] = 0x00000009u; }
  { cpu->r[2] = 0x00004000u; }
  { cpu->r[14] = 0x1002476Cu; afo_native_dispatch(cpu, 0x10026568u); }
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
L_10024794:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x100247A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100247A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100247A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100262B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100262BCu; afo_native_dispatch(cpu, 0x10026540u); }
  { cpu->r[14] = 0x100262C0u; afo_native_dispatch(cpu, 0x1005F0ACu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_1005FB28; }
L_1005FB28:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005FB30u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FB40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF0u)); }
  { cpu->r[14] = 0x1005FB50u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005FB50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026540(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10026560; }
  { cpu->r[14] = 0x10026558u; afo_native_dispatch(cpu, 0x1005F04Cu); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
L_10026560:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026634(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10026688(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9930u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E98F4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x100266BCu; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x100266C4u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x100266CCu; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x128u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100266EC; }
L_100266EC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027044(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x148u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100270A4; }
  { cpu->r[14] = 0x1002705Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10027060u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x148u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100271B0; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x148u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002707Cu; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100271B0; }
L_10027084:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10027090u; afo_native_dispatch(cpu, 0x100277FCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10027098u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027084; }
  { goto L_100271B0; }
L_100270A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x14Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10027128; }
  { cpu->r[14] = 0x100270B4u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x100270B8u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x14Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100271B0; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0x14Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x100270E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100270E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x100270FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100270FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10027108u; afo_native_dispatch(cpu, 0x1002EE58u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100271B0; }
  { cpu->r[14] = 0x10027118u; afo_native_dispatch(cpu, 0x10001C14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x13Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10027124u; afo_native_dispatch(cpu, 0x1002B1F4u); }
  { goto L_100271B0; }
L_10027128:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10027130u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027160; }
L_10027138:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027150; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10027148u; afo_native_dispatch(cpu, 0x10027A10u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100271B0; }
L_10027150:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10027158u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027138; }
L_10027160:
  { cpu->r[14] = 0x10027164u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10027168u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x144u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x14Cu), cpu->r[0]); }
  { cpu->r[5] = 0x00000007u; }
  { cpu->r[6] = cpu->r[6] + 0x00000170u; }
L_1002717C:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100271A0; }
  { cpu->r[14] = 0x10027190u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { cpu->r[2] = 0x000005DCu; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x100271A0u; afo_native_dispatch(cpu, 0x10003F54u); }
L_100271A0:
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  { goto L_100271AC; }
L_100271AC:
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1002717C; }
L_100271B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100285F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x1002860Cu; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x10028620u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x10028628u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10028640u; afo_native_dispatch(cpu, 0x1006B56Cu); }
  { cpu->r[14] = 0x10028644u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = 0x0000007Fu; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10028678u; afo_native_dispatch(cpu, 0x10001970u); }
  { cpu->r[14] = 0x1002867Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x1002868Cu; afo_native_dispatch(cpu, 0x100019C8u); }
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A55C(ArmCpu *cpu) {
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x12Cu)); }
  { afo_native_dispatch(cpu, 0x100183B8u); return; }
}

void fn_1002A5C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECD7Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[1]); }
  { cpu->r[14] = 0x1002A5D8u; afo_native_dispatch(cpu, 0x1002A628u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002A5E4; }
L_1002A5E4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A674(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9A68u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9A2Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1002A6A8u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x1002A6B0u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002A6D8; }
L_1002A6D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AC7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x130u)); }
  { cpu->r[14] = 0x1002AC88u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002AE3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002AEF8; }
  { cpu->r[0] = 0x0000005Cu; }
  { cpu->r[14] = 0x1002AE5Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002AE64u; afo_native_dispatch(cpu, 0x10019EC0u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[8] = cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002AEAC; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1002AE8Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1002AEA0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002AEACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1002AEAC:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1002AEE4u; afo_native_dispatch(cpu, 0x100320E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002AEF0u; afo_native_dispatch(cpu, 0x10019FB0u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
L_1002AEF8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 2u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] - 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xA0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0xA8u)); }
  { cpu->r[14] = 0x1002AF20u; afo_native_dispatch(cpu, 0x10019FE8u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002AF64; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1002AF44u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1002AF58u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002AF64u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_1002AF64:
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[7]); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002C5D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C600u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C620u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C620u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C640u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C640u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C660u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C660u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C680u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C680u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C6A0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C6A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002C6C0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002C6C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CD68(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x4Cu)); }
  { cpu->r[14] = 0x1002CD80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CD80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002CF24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1002CF2Cu; afo_native_dispatch(cpu, 0x1002CB30u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x60u)); }
  { cpu->r[14] = 0x1002CF44u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002CF44u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D250(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D278(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D2A0(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D330(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1002D34Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D34Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D438(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D44Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1002D45Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D45Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D808(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB53Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D938(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002D97C; }
  { cpu->r[14] = 0x1002D950u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1002D97C; }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1002D97Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D97Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002D97C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002DD5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002DD68u; afo_native_dispatch(cpu, 0x10030ED0u); }
  { cpu->r[3] = 0x100ECF98u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_1002DD74:
  { cpu->r[3] = 0x00000003u; }
L_1002DD78:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002DD78; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002DD74; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xB4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xB0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xE0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x124u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002DDB0; }
L_1002DDB0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002E930(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x1002E94Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E94Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EA50; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1002E968u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E968u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E990; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002E978u; afo_native_dispatch(cpu, 0x1003B610u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1002E988u; afo_native_dispatch(cpu, 0x10039A2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EA50; }
L_1002E990:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E998u; afo_native_dispatch(cpu, 0x1002F0A0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E9F0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E9A8u; afo_native_dispatch(cpu, 0x1002FB2Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002E9F0; }
L_1002E9B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x1002E9C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E9C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002E9E0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002E9E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002E9E8u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002E9B0; }
L_1002E9F0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002E9F8u; afo_native_dispatch(cpu, 0x1002F0C0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EA50; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002EA08u; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EA50; }
L_1002EA10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x1002EA24u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002EA24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002EA40u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002EA40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002EA48u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002EA10; }
L_1002EA50:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002F8C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[4] + 0x00000020u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00002000u; }
  { cpu->r[14] = 0x1002F8E0u; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F92C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F904; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00002000u; }
  { cpu->r[14] = 0x1002F900u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { goto L_1002F914; }
L_1002F904:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4] + 0x00000020u; }
  { cpu->r[2] = 0x00002000u; }
  { cpu->r[14] = 0x1002F914u; afo_native_dispatch(cpu, 0x100DC024u); }
L_1002F914:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F92C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002F928u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[14] = 0x1002F92Cu; afo_native_dispatch(cpu, 0x1002F310u); }
L_1002F92C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FCB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000C4u; }
  { cpu->r[14] = 0x1002FCC8u; afo_native_dispatch(cpu, 0x10030370u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002FCDCu; afo_native_dispatch(cpu, 0x1002FD04u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FCF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FCF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002FCFCu; afo_native_dispatch(cpu, 0x1002F310u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030174(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000D0u; }
  { cpu->r[14] = 0x10030188u; afo_native_dispatch(cpu, 0x10030304u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100301ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100301ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100301B4u; afo_native_dispatch(cpu, 0x10030240u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100301BCu; afo_native_dispatch(cpu, 0x1002F2D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100301E0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x100301D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100301D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100301E8; }
L_100301E0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100301E8u; afo_native_dispatch(cpu, 0x1002F310u); }
L_100301E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10030A90_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10030A90u: goto L_10030A90;
    case 0x10030AB8u: goto L_10030AB8;
    default: afo_native_bad_jump(cpu, 0x10030A90u, _entry); return;
  }
L_10030A90:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030AA8; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_10030AA8:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
L_10030AB8:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000008u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
}
void fn_10030A90(ArmCpu *cpu) { fn_10030A90_impl(cpu, 0x10030A90u); }
void fn_10030AB8(ArmCpu *cpu) { fn_10030A90_impl(cpu, 0x10030AB8u); }

void fn_10030C40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[4] + 0x00000020u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10030C5Cu; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030CA8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030C80; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10030C7Cu; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { goto L_10030C90; }
L_10030C80:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4] + 0x00000020u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10030C90u; afo_native_dispatch(cpu, 0x100DC024u); }
L_10030C90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030CA8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10030CA4u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[14] = 0x10030CA8u; afo_native_dispatch(cpu, 0x1002F310u); }
L_10030CA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003128C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); cpu->r[8] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100312BCu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100312C8u; afo_native_dispatch(cpu, 0x100698E0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100312D4u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100312E0u; afo_native_dispatch(cpu, 0x100698E0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100312ECu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x100312F8u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10031308u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10031318u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10031328u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10031334u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10031344u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10031350u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000000u - cpu->r[4]; }
  { cpu->r[14] = 0x10031360u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10031378u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10031388u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10031398u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100313A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100313B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100313C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100313D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100313E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100313FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003140Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003141Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003142Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1003143Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003144Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x54u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1003145Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10031468u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x58u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[12]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[12]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x100314ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100314ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033784(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[12] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[12]); arm_w32(cpu, _a + 12u, cpu->r[14]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[5]); }
  { cpu->r[14] = 0x100337B0u; afo_native_dispatch(cpu, 0x100337BCu); }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003387C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10033A8C; }
  { cpu->r[10] = 0x00008000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x64u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100338A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100338ACu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100338B8u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100338C4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[9] + 0x1C8u)); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x1C8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D0u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[9] + 0x1CCu)); }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[9] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D4u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[8] = cpu->r[9] + 0x000001C4u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[8] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1003390Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1C0u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1003391Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x1DCu), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA0u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1003392Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA4u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x10033938u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x1D8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA0u)); }
  { cpu->r[14] = 0x10033948u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[5] = 0x00020000u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10033954u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x1D8u)); }
  { cpu->r[14] = 0x1003395Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D8u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x88u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA0u)); }
  { cpu->r[14] = 0x10033974u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003397Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x1D8u)); }
  { cpu->r[14] = 0x10033984u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D8u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x8Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA4u)); }
  { cpu->r[14] = 0x1003399Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100339A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x1DCu)); }
  { cpu->r[14] = 0x100339B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1DCu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x90u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA4u)); }
  { cpu->r[14] = 0x100339C8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100339D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x1DCu)); }
  { cpu->r[14] = 0x100339DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1DCu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x94u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[9] + 0x000001C0u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[9] + 0x000000F0u; }
  { cpu->r[14] = 0x100339F8u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[8] = cpu->r[9] + 0x0000008Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[1]; }
  { cpu->r[14] = 0x10033A0Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0xF0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[8] = cpu->r[9] + 0x00000090u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[8]; }
  { cpu->r[14] = 0x10033A24u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x104u), cpu->r[0]); }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[6] - cpu->r[4]; }
  { cpu->r[14] = 0x10033A34u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x118u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[9] + 0x0000008Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[8] + cpu->r[0]; }
  { cpu->r[8] = cpu->r[9] + 0x00000088u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[8]; }
  { cpu->r[14] = 0x10033A54u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x120u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[9] + 0x00000090u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[8]; }
  { cpu->r[8] = cpu->r[9] + 0x00000094u; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[8] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[8] - cpu->r[1]; }
  { cpu->r[14] = 0x10033A74u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x124u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[14] = 0x10033A84u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[9] + 0x128u), cpu->r[0]); }
  { goto L_10033AF8; }
L_10033A8C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xA4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0xA0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x1C8u)); }
  { cpu->r[12] = cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D0u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[9] + 0x1CCu)); }
  { cpu->r[14] = cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1D4u)); }
  { cpu->r[14] = cpu->r[14] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x1C0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x1C4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[12] = (cpu->r[12] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[14] = (cpu->r[14] << 16u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[14]); }
  { cpu->r[0] = cpu->r[9] + 0x000000F0u; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[14] = 0x10033AF8u; afo_native_dispatch(cpu, 0x10067838u); }
L_10033AF8:
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100361CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000104u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100361F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100361F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1003620Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003620Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x100E6FF8u; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10036228u; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x10036230u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x10036244u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036244u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_1003624C; }
L_1003624C:
  { cpu->r[13] = cpu->r[13] + 0x00000104u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100366F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10036710u; afo_native_dispatch(cpu, 0x100367D4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003671Cu; afo_native_dispatch(cpu, 0x100367E4u); }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036E04(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[3] = 0x100E9D24u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9D3Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9CE8u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10036E34u; afo_native_dispatch(cpu, 0x100377A8u); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036E6C; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10036E54u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10036E6C; }
L_10036E6C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037400(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003742C; }
L_10037424:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10037514; }
L_1003742C:
  { cpu->r[0] = 0x00000060u; }
  { cpu->r[14] = 0x10037434u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037448; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10037444u; afo_native_dispatch(cpu, 0x10037520u); }
  { cpu->r[4] = cpu->r[0]; }
L_10037448:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037510; }
  { (void)rc_add_flags(cpu, cpu->r[6], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100374A0; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037490; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x10037490u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037490u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037490:
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_add_flags(cpu, cpu->r[6], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
L_100374A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[5]); arm_w32(cpu, _a + 4u, cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = 0x100374D4u; afo_native_dispatch(cpu, 0x10037650u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10037500; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10037424; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100374FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100374FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10037424; }
L_10037500:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1003750Cu; afo_native_dispatch(cpu, 0x10037594u); }
  { rc_str32(cpu, (cpu->r[4] + 0x58u), cpu->r[7]); }
L_10037510:
  { cpu->r[0] = cpu->r[4]; }
L_10037514:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10038154(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038178; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038180; }
L_10038178:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10038240; }
L_10038180:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xA0u)); }
  { cpu->r[14] = 0x10038198u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038198u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { goto L_1003822C; }
L_100381A0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100381ACu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x100381C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100381C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038228; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xECu)); }
  { cpu->r[14] = 0x100381DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100381DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038200; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xBCu)); }
  { cpu->r[14] = 0x100381F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100381F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10038228; }
L_10038200:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003820Cu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x7Cu)); }
  { cpu->r[14] = 0x10038220u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038220u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10038178; }
L_10038228:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_1003822C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10038234u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100381A0; }
  { cpu->r[0] = 0x00000000u; }
L_10038240:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003A578_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003A578u: goto L_1003A578;
    case 0x1003A62Cu: goto L_1003A62C;
    case 0x1003A634u: goto L_1003A634;
    case 0x1003A64Cu: goto L_1003A64C;
    case 0x1003A664u: goto L_1003A664;
    default: afo_native_bad_jump(cpu, 0x1003A578u, _entry); return;
  }
L_1003A578:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A728; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A608; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A600; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[8] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x18u), cpu->r[3]); }
L_1003A600:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003A72C; }
L_1003A608:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1003A61Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1003A62Cu: goto L_1003A62C; case 0x1003A634u: goto L_1003A634; case 0x1003A64Cu: goto L_1003A64C; case 0x1003A664u: goto L_1003A664; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003A728; }
L_1003A62C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { goto L_1003A638; }
L_1003A634:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
L_1003A638:
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003A648u; afo_native_dispatch(cpu, 0x100487CCu); }
  { goto L_1003A72C; }
L_1003A64C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003A660u; afo_native_dispatch(cpu, 0x1004C48Cu); }
  { goto L_1003A72C; }
L_1003A664:
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0xDu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A688; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0xEu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A698; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
L_1003A688:
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[14] = 0x1003A698u; afo_native_dispatch(cpu, 0x100487CCu); }
L_1003A698:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003A728; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1003A6B8u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[0] + 0x00000058u; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1003A6D0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1003A6E4u; afo_native_dispatch(cpu, 0x1004C48Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003A720; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1003A720; }
L_1003A700:
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x20u)); }
  { cpu->r[0] = cpu->r[8] + (cpu->r[0] << 2u); }
  { cpu->r[1] = cpu->r[1] + 0x00000018u; }
  { cpu->r[14] = 0x1003A714u; afo_native_dispatch(cpu, 0x1004D258u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1003A700; }
L_1003A720:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1003A72C; }
L_1003A728:
  { cpu->r[0] = 0x00000000u; }
L_1003A72C:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003A578(ArmCpu *cpu) { fn_1003A578_impl(cpu, 0x1003A578u); }
void fn_1003A62C(ArmCpu *cpu) { fn_1003A578_impl(cpu, 0x1003A62Cu); }
void fn_1003A634(ArmCpu *cpu) { fn_1003A578_impl(cpu, 0x1003A634u); }
void fn_1003A64C(ArmCpu *cpu) { fn_1003A578_impl(cpu, 0x1003A64Cu); }
void fn_1003A664(ArmCpu *cpu) { fn_1003A578_impl(cpu, 0x1003A664u); }

void fn_1003B6B0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000054u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003B6E8u; afo_native_dispatch(cpu, 0x100D866Cu); }
  { cpu->r[0] = cpu->r[5] + 0x00000018u; }
  { cpu->r[14] = 0x1003B6F0u; afo_native_dispatch(cpu, 0x100DEF74u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B72C; }
  { cpu->r[12] = cpu->r[13] + 0x00000034u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1003B71Cu; afo_native_dispatch(cpu, 0x100DB078u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1003B724u; afo_native_dispatch(cpu, 0x100DBFBCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { goto L_1003B884; }
L_1003B72C:
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[1] = cpu->r[5] + 0x00000018u; }
  { cpu->r[14] = 0x1003B738u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1003B804; }
  { cpu->r[6] = cpu->r[5] + 0x00000018u; }
  { cpu->r[8] = cpu->r[13] + 0x00000010u; }
L_1003B74C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003B760u; afo_native_dispatch(cpu, 0x100D8FE0u); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1003B76Cu; afo_native_dispatch(cpu, 0x100DBFE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1003B77Cu; afo_native_dispatch(cpu, 0x100D8728u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B7A4; }
  { cpu->r[0] = cpu->r[13] + 0x00000024u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003B790u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[3] = 0x00000001u; }
  { cpu->r[4] = cpu->r[3]; }
L_1003B7A4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B74C; }
  { cpu->r[12] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x1003B7D8u; afo_native_dispatch(cpu, 0x100DAD10u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5] + 0x00000018u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003B7ECu; afo_native_dispatch(cpu, 0x100D8FE0u); }
  { goto L_1003B884; }
L_1003B7F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000010u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003B804u; afo_native_dispatch(cpu, 0x100D866Cu); }
L_1003B804:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1003B810u; afo_native_dispatch(cpu, 0x100DBFBCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] + 0x00000018u; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1003B820u; afo_native_dispatch(cpu, 0x100D8728u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003B840; }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x1003B834u; afo_native_dispatch(cpu, 0x100DDFBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[4] = 0x00000001u; }
L_1003B840:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003B7F0; }
  { cpu->r[4] = cpu->r[5] + 0x00000018u; }
  { cpu->r[12] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003B878u; afo_native_dispatch(cpu, 0x100DAF78u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003B884u; afo_native_dispatch(cpu, 0x100D866Cu); }
L_1003B884:
  { cpu->r[13] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003EEFC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB40u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003EF24(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000064u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[9] = rc_ldrh(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x1003EF4Cu; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1003EF58u; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003EF68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003EF68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003EF8C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1003EF80u; afo_native_dispatch(cpu, 0x10050CE4u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003F6E0; }
L_1003EF8C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003F6DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003EFA4u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x1003EFC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003EFC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1003EFD0u; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[4] = cpu->r[13] + 0x00000044u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003EFDCu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F038; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F018; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F024; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F024; }
L_1003F018:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F024:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F038:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000040u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F04Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F0A8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F088; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F094; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F094; }
L_1003F088:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F094:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F0A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F0BCu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F118; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F0F8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F104; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F104; }
L_1003F0F8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F104:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F118:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000038u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F12Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F188; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F168; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F174; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F174; }
L_1003F168:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F174:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F188:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F19Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F1F8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F1D8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F1E4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F1E4; }
L_1003F1D8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F1E4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F1F8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F20Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F268; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F248; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F254; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F254; }
L_1003F248:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F254:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F268:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F27Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F2D8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F2B8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F2C4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F2C4; }
L_1003F2B8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F2C4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F2D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x00000058u; }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { cpu->r[14] = 0x1003F2F0u; afo_native_dispatch(cpu, 0x10050EA8u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F2F8u; afo_native_dispatch(cpu, 0x10063AC4u); }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F328; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1003F314; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F320; }
  { goto L_1003F338; }
L_1003F314:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F330; }
  { goto L_1003F338; }
L_1003F320:
  { cpu->r[3] = 0x00000001u; }
  { goto L_1003F334; }
L_1003F328:
  { cpu->r[3] = 0x00000002u; }
  { goto L_1003F334; }
L_1003F330:
  { cpu->r[3] = 0x00000003u; }
L_1003F334:
  { rc_str32(cpu, (cpu->r[6] + 0x4Cu), cpu->r[3]); }
L_1003F338:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F340u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F350u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F3AC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F38C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F398; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F398; }
L_1003F38C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F398:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F3AC:
  { cpu->r[3] = 0x00000000u; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[8] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1003F498; }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F3CCu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F428; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F408; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F414; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F414; }
L_1003F408:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F414:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F428:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F438u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F494; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F474; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F480; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F480; }
L_1003F474:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F480:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F494:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
L_1003F498:
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F4A4u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F500; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F4E0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F4EC; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F4EC; }
L_1003F4E0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F4EC:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F500:
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F50Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F568; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F548; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F554; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F554; }
L_1003F548:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F554:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F568:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x8Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F57Cu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F5D8; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F5B8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F5C4; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F5C4; }
L_1003F5B8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F5C4:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F5D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x9Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1003F5ECu; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003F648; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003F628; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003F634; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003F634; }
L_1003F628:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003F634:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003F648:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[6] + 0xA0u), cpu->r[3]); }
  { cpu->r[4] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[5] & cpu->r[4]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003F660u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1003F668u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] & 0x0000FF00u; }
  { cpu->r[0] = (cpu->r[0] << 8u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003F67Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1003F684u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x54u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] & 0x000000FFu; }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1003F698u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x1003F6A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[6] + 0x58u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[6] + 0x90u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[6] + 0x94u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x98u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = 0x00000006u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[14] = 0x1003F6D8u; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_1003F6E0; }
L_1003F6DC:
  { cpu->r[0] = 0x00000000u; }
L_1003F6E0:
  { cpu->r[13] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10047F64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000024u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10048000; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10048000; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10048000; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10048000; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10048000:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10048170; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048018u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048028u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048038u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10048048u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004816C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10048070; }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10048170; }
L_10048070:
  { cpu->r[14] = 0x10048074u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[10] = cpu->r[6] - cpu->r[0]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100480D0; }
  { cpu->r[5] = 0x00000000u - cpu->r[5]; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10048094u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100480A4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100480B4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_100480E8; }
L_100480D0:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[3]); }
L_100480E8:
  { rc_str32(cpu, (cpu->r[8] + 0x18u), cpu->r[10]); }
  { cpu->r[6] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100480FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1004810Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x1004811Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_10048170; }
L_1004816C:
  { cpu->r[0] = 0x00000000u; }
L_10048170:
  { cpu->r[13] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004C1F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[14] = 0x1004C268u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[14] = 0x1004C27Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1004C290u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x1004C2A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1004C2B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x1004C2C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x1004C2D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x1004C2E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[14] = 0x1004C2FCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x1004C310u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = 0x00010000u - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[8] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1004C36C; }
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004C330u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004C340u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[8] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004C34Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1004C35Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1004C368u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
L_1004C36C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C384; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[7] = 0x00000000u; }
L_1004C384:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1004C39C; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00000000u; }
L_1004C39C:
  { cpu->r[5] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004C3ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004C3BCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004C3CCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[9] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1004C418u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1004C42Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x1004C440u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[12] + 0x8u), cpu->r[3]); }
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E2D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x1004E2E0u; afo_native_dispatch(cpu, 0x10032124u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCCu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1004E2F0u; afo_native_dispatch(cpu, 0x1003C46Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E47C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1004E488u; afo_native_dispatch(cpu, 0x1004E4B8u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E49Cu; afo_native_dispatch(cpu, 0x1004E534u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E4A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xC8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E6C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1004E6E0u; afo_native_dispatch(cpu, 0x1003270Cu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[2] = 0x00000003u; }
L_1004E6E8:
  { cpu->r[3] = 0x00000003u; }
L_1004E6EC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E6EC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E6E8; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1004E784; }
L_1004E710:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1004E71Cu; afo_native_dispatch(cpu, 0x10032714u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1004E724u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004E778; }
  { cpu->r[12] = cpu->r[13]; }
  { cpu->r[14] = cpu->r[7] + 0x00000070u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[6] + 0xB0u)); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[13]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6] + 0x000000D0u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E768u; afo_native_dispatch(cpu, 0x10066798u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1004E778u; afo_native_dispatch(cpu, 0x1004E790u); }
L_1004E778:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1004E710; }
L_1004E784:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050C3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[3] + 0x00000028u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x58u)); }
  { cpu->r[14] = 0x10050C68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050C68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10050CE4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x000000A4u; }
  { cpu->r[14] = 0x10050CFCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10050D10; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10050D0Cu; afo_native_dispatch(cpu, 0x10050DB4u); }
  { cpu->r[4] = cpu->r[0]; }
L_10050D10:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = 0x00000006u; }
  { cpu->r[14] = 0x10050D24u; afo_native_dispatch(cpu, 0x10030870u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050D50; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10050D48u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050D48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10050DA0; }
L_10050D50:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[14] = 0x10050D78u; afo_native_dispatch(cpu, 0x10050E20u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10050D90u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10050D90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10050D9Cu; afo_native_dispatch(cpu, 0x1002C294u); }
  { cpu->r[0] = cpu->r[4]; }
L_10050DA0:
  { goto L_10050DA8; }
L_10050DA8:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100512C4(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100512C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x58u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x5Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x60u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x64u), cpu->r[14]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051324(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[3]; }
  { afo_native_dispatch(cpu, 0x10039484u); return; }
}

void fn_1005184C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10051864u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10051878u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005188C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x10051894u; afo_native_dispatch(cpu, 0x1005D788u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1005189Cu); return; }
}

void fn_10051AD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10051ADCu; afo_native_dispatch(cpu, 0x10051AE8u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051AE8(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = 0x14951C57u; }
  { cpu->r[12] = cpu->r[1] ^ cpu->r[3]; }
  { cpu->r[3] = 0x00000020u - cpu->r[2]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[1] >> 5u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = 0x6C691B25u; }
  { cpu->r[12] = cpu->r[1] ^ cpu->r[3]; }
  { cpu->r[3] = 0x00000020u - cpu->r[2]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051DCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10051DE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10051DE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10051EF4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10051F0Cu; afo_native_dispatch(cpu, 0x10051E44u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10051F50; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10051F28u; afo_native_dispatch(cpu, 0x1006FE18u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4] + 0x00000008u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x10051F3Cu; afo_native_dispatch(cpu, 0x1006FE28u); }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10051F48u; afo_native_dispatch(cpu, 0x1005DEE4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[0]); }
  { cpu->r[5] = 0x00000001u; }
L_10051F50:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005226C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052284u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[2] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10052298u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052298u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100522A0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100522A0u: goto L_100522A0;
    case 0x100522A8u: goto L_100522A8;
    case 0x100522B4u: goto L_100522B4;
    case 0x100522BCu: goto L_100522BC;
    case 0x100522C4u: goto L_100522C4;
    case 0x100522CCu: goto L_100522CC;
    case 0x100522D4u: goto L_100522D4;
    default: afo_native_bad_jump(cpu, 0x100522A0u, _entry); return;
  }
L_100522A0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100522A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100522A8:
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005DFA8u); return; }
L_100522B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005DFB8u); return; }
L_100522BC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005DFB0u); return; }
L_100522C4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { afo_native_dispatch(cpu, 0x1005DFC0u); return; }
L_100522CC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { afo_native_dispatch(cpu, 0x100E0990u); return; }
L_100522D4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { afo_native_dispatch(cpu, 0x100E2580u); return; }
}
void fn_100522A0(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522A0u); }
void fn_100522A8(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522A8u); }
void fn_100522B4(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522B4u); }
void fn_100522BC(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522BCu); }
void fn_100522C4(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522C4u); }
void fn_100522CC(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522CCu); }
void fn_100522D4(ArmCpu *cpu) { fn_100522A0_impl(cpu, 0x100522D4u); }

void fn_100525E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10052600u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x10052608u; afo_native_dispatch(cpu, 0x100E305Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10052644; }
L_10052618:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10052624u; afo_native_dispatch(cpu, 0x100DEE80u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10052638u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10052638u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10052618; }
L_10052644:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100527F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052904; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[14] = cpu->r[5] + 0x00000044u; }
  { cpu->r[12] = cpu->r[1]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100528B4; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10052858u; afo_native_dispatch(cpu, 0x10070E04u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052890; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5] + 0x00000044u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1005288Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005288Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
L_10052890:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052904; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x214u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100528B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100528B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10052904; }
L_100528B4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100528D0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100528D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x100528D4u; afo_native_dispatch(cpu, 0x100710F0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10052904; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[5] + 0x00000044u; }
  { cpu->r[14] = 0x100528F8u; afo_native_dispatch(cpu, 0x10071174u); }
  { cpu->r[0] = rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_10052908; }
L_10052904:
  { cpu->r[0] = cpu->r[6]; }
L_10052908:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005599C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[1]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[3] - 0x00000001u; }
  { cpu->r[3] = cpu->r[2] & 0x000000FFu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Fu, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100559E8; }
  { cpu->r[3] = 0x00000731u; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x784u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[5] + 0x780u), cpu->r[1]); }
  { goto L_100559F8; }
L_100559E8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
L_100559F8:
  { cpu->r[2] = 0x0000076Du; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x2u)); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055B1C; }
  { cpu->r[3] = 0x0000071Cu; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { rc_strh(cpu, (cpu->r[5] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[2] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10055AD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x184u)); }
  { cpu->r[1] = (cpu->r[1] << 3u) - cpu->r[1]; }
  { cpu->r[1] = (cpu->r[1] << 6u) - cpu->r[1]; }
  { cpu->r[4] = cpu->r[5] + 0x00000014u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = 0x000006E4u; }
  { cpu->r[14] = 0x10055A6Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000731u; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[5] + 0x0000001Cu; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10055AD4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[2] = (cpu->r[1] << 3u) - cpu->r[1]; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055AD4; }
  { cpu->r[14] = cpu->r[5] + 0x000006F0u; }
  { cpu->r[14] = cpu->r[14] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_10055ADC; }
L_10055AD4:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
L_10055ADC:
  { cpu->r[1] = 0x0000074Cu; }
  { cpu->r[3] = 0x000006F8u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[2]); }
  { cpu->r[3] = 0x0000074Du; }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[2] = 0x00000769u; }
  { cpu->r[3] = 0x000006F9u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10055BE4; }
L_10055B1C:
  { cpu->r[3] = 0x0000071Cu; }
  { cpu->r[2] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055BDC; }
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[2] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10055BDC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x184u)); }
  { cpu->r[1] = (cpu->r[1] << 3u) - cpu->r[1]; }
  { cpu->r[1] = (cpu->r[1] << 6u) - cpu->r[1]; }
  { cpu->r[4] = cpu->r[5] + 0x00000014u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = 0x000006E4u; }
  { cpu->r[14] = 0x10055B78u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000731u; }
  { cpu->r[2] = rc_ldrsb(cpu, (cpu->r[5] + cpu->r[3])); }
  { cpu->r[3] = cpu->r[5] + 0x0000001Cu; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10055BDC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x18u)); }
  { cpu->r[2] = (cpu->r[1] << 3u) - cpu->r[1]; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055BDC; }
  { cpu->r[14] = cpu->r[5] + 0x000006F0u; }
  { cpu->r[14] = cpu->r[14] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { goto L_10055BE4; }
L_10055BDC:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
L_10055BE4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x788u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x78Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10055C08; }
  { cpu->r[3] = 0x000003A8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055C14; }
L_10055C08:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10055C14u; afo_native_dispatch(cpu, 0x10055C1Cu); }
L_10055C14:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1005AB50_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005AB50u: goto L_1005AB50;
    case 0x1005AB9Cu: goto L_1005AB9C;
    case 0x1005ABA4u: goto L_1005ABA4;
    case 0x1005ABACu: goto L_1005ABAC;
    case 0x1005ABB4u: goto L_1005ABB4;
    case 0x1005ABBCu: goto L_1005ABBC;
    case 0x1005ABC4u: goto L_1005ABC4;
    default: afo_native_bad_jump(cpu, 0x1005AB50u, _entry); return;
  }
L_1005AB50:
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[2] = cpu->r[1] - 0x00000021u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005AB64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005AB88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005AB88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005AB90; }
L_1005AB88:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005AB90u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005AB90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { afo_native_dispatch(cpu, 0x1006B374u); return; }
L_1005AB9C:
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005ABA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005ABA4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005ABACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005ABAC:
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005ABB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005ABB4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005ABBCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005ABBC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005ABC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005ABC4:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005AB50(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005AB50u); }
void fn_1005AB9C(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005AB9Cu); }
void fn_1005ABA4(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005ABA4u); }
void fn_1005ABAC(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005ABACu); }
void fn_1005ABB4(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005ABB4u); }
void fn_1005ABBC(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005ABBCu); }
void fn_1005ABC4(ArmCpu *cpu) { fn_1005AB50_impl(cpu, 0x1005ABC4u); }

void fn_1005ACAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EA078u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[14] = 0x1005ACC4u; afo_native_dispatch(cpu, 0x1005ACF4u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005ACD0; }
L_1005ACD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AE14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x1005AE28u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005AE80(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = 0x14951C57u; }
  { cpu->r[12] = cpu->r[1] ^ cpu->r[3]; }
  { cpu->r[3] = 0x00000020u - cpu->r[2]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 2u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x13Cu), cpu->r[3]); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[1] >> 5u)); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = 0x6C691B25u; }
  { cpu->r[12] = cpu->r[1] ^ cpu->r[3]; }
  { cpu->r[3] = 0x00000020u - cpu->r[2]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 2u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { rc_str32(cpu, (cpu->r[0] + 0x138u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005B0A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x110u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005B0B8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[4] + (cpu->r[4] << 1u); }
  { cpu->r[0] = (cpu->r[0] << 4u); }
  { cpu->r[14] = 0x1005B0C4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B0E0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1005B0E0; }
L_1005B0D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005B0D4; }
L_1005B0E0:
  { rc_str32(cpu, (cpu->r[5] + 0x110u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005B0F0u; afo_native_dispatch(cpu, 0x1005AFFCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005B748(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[0] = cpu->r[4] + 0x00000078u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B770u; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x7Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x1005B784u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B7DC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B7C4u; afo_native_dispatch(cpu, 0x1005AEC8u); }
  { cpu->r[0] = cpu->r[0] - 0x00004000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF0u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x40000000u; }
  { cpu->r[14] = 0x1005B7D8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
L_1005B7DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B808; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B7F0u; afo_native_dispatch(cpu, 0x1005AEC8u); }
  { cpu->r[0] = cpu->r[0] - 0x00004000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF4u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x40000000u; }
  { cpu->r[14] = 0x1005B804u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
L_1005B808:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005B834; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B81Cu; afo_native_dispatch(cpu, 0x1005AEC8u); }
  { cpu->r[0] = cpu->r[0] - 0x00004000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xF8u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = 0x40000000u; }
  { cpu->r[14] = 0x1005B830u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
L_1005B834:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B83Cu; afo_native_dispatch(cpu, 0x1005AEC8u); }
  { cpu->r[0] = (cpu->r[0] << 17u); }
  { cpu->r[0] = (cpu->r[0] >> 17u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[0] = cpu->r[4] + 0x00000010u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B85Cu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[0] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B87Cu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[0] = cpu->r[4] + 0x00000028u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B89Cu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x128u)); }
  { cpu->r[0] = cpu->r[4] + 0x000000D8u; }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005B8BCu; afo_native_dispatch(cpu, 0x1005B1B4u); }
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x1005B8C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[3]); }
  { goto L_1005B8D8; }
L_1005B8D8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D804(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005D80Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x134u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D8AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1005D8B4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10Cu)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005D978(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[14] = 0x1005D988u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1005D99Cu; afo_native_dispatch(cpu, 0x1005D914u); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005D9D0; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
L_1005D9B4:
  { cpu->r[3] = cpu->r[1] + (cpu->r[2] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005D9B4; }
L_1005D9D0:
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DA34; }
  { cpu->r[0] = cpu->r[5] + 0x00000108u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1005DA28; }
  { cpu->r[0] = cpu->r[0] + 0x00000010u; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1005D9F4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x108u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = (cpu->r[2] << 3u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DA0Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x108u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[5] + 0x108u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005DA24u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x104u), cpu->r[4]); }
L_1005DA28:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x10Cu)); }
  { cpu->r[3] = cpu->r[4] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x10Cu), cpu->r[3]); }
L_1005DA34:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
  { cpu->r[2] = (cpu->r[4] << 3u); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[3]), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x104u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[7]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005DDD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = ~(0x00000001u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1005DDE8u; afo_native_dispatch(cpu, 0x1007BD4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DE00; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DE08; }
  { cpu->r[3] = cpu->r[4] + 0x00000008u; }
  { goto L_1005DE0C; }
L_1005DE00:
  { cpu->r[3] = cpu->r[4] + 0x0000000Cu; }
  { goto L_1005DE0C; }
L_1005DE08:
  { cpu->r[3] = 0x00000000u; }
L_1005DE0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DE58; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005DE30; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005DE38; }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { goto L_1005DE3C; }
L_1005DE30:
  { cpu->r[0] = cpu->r[4] + 0x0000000Cu; }
  { goto L_1005DE3C; }
L_1005DE38:
  { cpu->r[0] = 0x00000000u; }
L_1005DE3C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1005DE48u; afo_native_dispatch(cpu, 0x1006FC9Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1005DE58u; afo_native_dispatch(cpu, 0x1007BD6Cu); }
L_1005DE58:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E1C0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[14] = 0x1005E1D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xE0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E1E8u; afo_native_dispatch(cpu, 0x1005E23Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0xE0u), cpu->r[4]); }
  { cpu->r[0] = 0x00040000u; }
  { cpu->r[14] = 0x1005E1F4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E228; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x100E873Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005E210u; afo_native_dispatch(cpu, 0x10062B18u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
L_1005E228:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1005E234; }
L_1005E234:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005E648(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECE8Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E658u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

static void fn_1005E660_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1005E660u: goto L_1005E660;
    case 0x1005E664u: goto L_1005E664;
    case 0x1005E668u: goto L_1005E668;
    default: afo_native_bad_jump(cpu, 0x1005E660u, _entry); return;
  }
L_1005E660:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E664u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005E664:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005E668u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005E668:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1005E660(ArmCpu *cpu) { fn_1005E660_impl(cpu, 0x1005E660u); }
void fn_1005E664(ArmCpu *cpu) { fn_1005E660_impl(cpu, 0x1005E664u); }
void fn_1005E668(ArmCpu *cpu) { fn_1005E660_impl(cpu, 0x1005E668u); }

void fn_1005E688(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x1005E6A0u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000044u; }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x1005E6B0u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005E6BCu; afo_native_dispatch(cpu, 0x100D4B8Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005E6C4u; afo_native_dispatch(cpu, 0x100D4B9Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005E7F0; }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x100059E2u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x1005E6F0u; afo_native_dispatch(cpu, 0x100D4BACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000014u; }
  { cpu->r[14] = 0x1005E6F8u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005E700u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E7F0; }
  { cpu->r[14] = 0x1005E710u; afo_native_dispatch(cpu, 0x100D5D4Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_add_flags(cpu, cpu->r[0], 0x0000000Bu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x100E8774u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E720u; afo_native_dispatch(cpu, 0x100642DCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = 0x100E8784u; }
  { cpu->r[14] = 0x1005E72Cu; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1005E734u; afo_native_dispatch(cpu, 0x100D4BDCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_add_flags(cpu, cpu->r[0], 0x0000000Bu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x100E8794u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E744u; afo_native_dispatch(cpu, 0x100642DCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x100E87B0u; }
  { cpu->r[14] = 0x1005E750u; afo_native_dispatch(cpu, 0x100D4BCCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1005E758u; afo_native_dispatch(cpu, 0x100D4BECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_add_flags(cpu, cpu->r[0], 0x0000000Bu, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x100E87BCu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E768u; afo_native_dispatch(cpu, 0x100642DCu); }
  { cpu->r[14] = 0x1005E76Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x1005E778u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005E780u; afo_native_dispatch(cpu, 0x100D5E1Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x15Cu), cpu->r[0]); }
  { cpu->r[14] = 0x1005E788u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x15Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E7E4; }
  { cpu->r[14] = 0x1005E798u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x15Cu)); }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[14] = 0x1005E7A4u; afo_native_dispatch(cpu, 0x100D5E6Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005E7EC; }
  { cpu->r[14] = 0x1005E7B0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x15Cu)); }
  { cpu->r[14] = 0x1005E7B8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[14] = 0x1005E7BCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x15Cu), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005E7F0; }
L_1005E7E4:
  { cpu->r[0] = 0x100E87D4u; }
  { cpu->r[14] = 0x1005E7ECu; afo_native_dispatch(cpu, 0x100642DCu); }
L_1005E7EC:
  { cpu->r[0] = 0x00000001u; }
L_1005E7F0:
  { goto L_1005E7F8; }
L_1005E7F8:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005EC8C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100899F8; }
L_100899F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10089A08u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089A38; }
  { rc_str32(cpu, (cpu->r[4] + 0x4C0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xC4u), cpu->r[5]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0xC0u)); }
  { cpu->r[3] = cpu->r[6] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 4u))); }
  { goto L_10089AD8; }
L_10089A38:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10089A40u; afo_native_dispatch(cpu, 0x1006D7D0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089A60; }
  { rc_str32(cpu, (cpu->r[4] + 0x4C0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[3]); }
  { cpu->r[2] = 0x00000001u; }
  { goto L_10089AC0; }
L_10089A60:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10089A68u; afo_native_dispatch(cpu, 0x1006D7D0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089A98; }
  { rc_str32(cpu, (cpu->r[4] + 0x4C0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[3]); }
  { cpu->r[2] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[6] + 0xC4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[2], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] | _o2; }
  { goto L_10089AD0; }
L_10089A98:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10089AA0u; afo_native_dispatch(cpu, 0x1006D7D0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000001u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10089AE0; }
  { rc_str32(cpu, (cpu->r[4] + 0x4C0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x90u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x90u), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_10089AC0:
  { rc_str32(cpu, (cpu->r[6] + 0xC4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xC0u)); }
  { cpu->r[3] = (cpu->r[3] << 4u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 2u); }
L_10089AD0:
  { cpu->r[2] = cpu->r[6] + 0x00000080u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
L_10089AD8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
L_10089AE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F07C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F088u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F0A4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F0A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F16C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F178u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x3Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F194u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F194u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F2C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1005F2D4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F2F4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F2F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F484(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F490u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005F4A8; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1005F4BC; }
L_1005F4A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x74u)); }
  { cpu->r[14] = 0x1005F4BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F4BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1005F4BC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F694(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F6A0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x9Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F6BCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F6BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005F8B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1005F8C0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1005F8DCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005F8DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1005FD88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x44u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[2]); }
  { cpu->r[5] = arm_r8(cpu, (cpu->r[2] - 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1005FDCC; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[2]); }
L_1005FDCC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005FDDCu; afo_native_dispatch(cpu, 0x1005FC10u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005FE28; }
  { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005FE1C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { arm_w8(cpu, (cpu->r[3] + 0x0u), (uint8_t)cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
L_1005FE1C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x2Cu), cpu->r[3]); }
L_1005FE28:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005FE30u; afo_native_dispatch(cpu, 0x1005FBA0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100614A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { goto L_100614B8; }
L_100614B4:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_100614B8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100614C0u; afo_native_dispatch(cpu, 0x10061900u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100614B4; }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10061574(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[14] = 0x10061588u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10061594u; afo_native_dispatch(cpu, 0x10061990u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[4] + 0x00000001u; }
  { cpu->r[14] = 0x100615A8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061620; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100615E0; }
L_100615C4:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100615C4; }
L_100615E0:
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061618; }
L_100615FC:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100615FC; }
L_10061618:
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
L_10061620:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10061900(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061988; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061988; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061984; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[1] + 0x0u)); }
L_10061924:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061978; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006196C; }
L_10061940:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006196C; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { uint32_t _a = (cpu->r[14] + 0x1u); uint32_t _wb = (cpu->r[14] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[14] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006196C; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061940; }
L_1006196C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10061988; }
L_10061978:
  { uint32_t _a = (cpu->r[0] + 0x1u); uint32_t _wb = (cpu->r[0] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10061924; }
L_10061984:
  { cpu->r[0] = 0x00000000u; }
L_10061988:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100620EC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x10062100u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xE4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x10062114u; afo_native_dispatch(cpu, 0x10062444u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062184(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1006218Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xE4u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_100628A4; }
L_100628A4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100628B0u; afo_native_dispatch(cpu, 0x10062398u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[3] = cpu->r[4] + 0x0000007Cu; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[0])); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000040u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4] + 0x0000002Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[2] + cpu->r[0]), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062398(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100623DC; }
  { cpu->r[7] = cpu->r[6] + 0x00000004u; }
L_100623B4:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100623BCu; afo_native_dispatch(cpu, 0x1008BF58u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100623F8; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100623B4; }
L_100623DC:
  { cpu->r[14] = 0x100623E0u; afo_native_dispatch(cpu, 0x1008BF58u); }
  { cpu->r[2] = cpu->r[6]; }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); uint32_t _v = rc_ldr32(cpu, _a); cpu->r[2] = _wb; cpu->r[3] = _v; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[3] << 2u)), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[0] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
L_100623F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006282C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1006283Cu; afo_native_dispatch(cpu, 0x10062398u); }
  { cpu->r[4] = cpu->r[4] + 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[0] << 2u)), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062924(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x10062934u; afo_native_dispatch(cpu, 0x10062398u); }
  { cpu->r[4] = cpu->r[4] + 0x000000F4u; }
  { rc_str32(cpu, (cpu->r[4] + (cpu->r[0] << 2u)), cpu->r[5]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10062A50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062A80; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062A80; }
  { cpu->r[0] = cpu->r[6] + 0x00000002u; }
  { cpu->r[14] = 0x10062A7Cu; afo_native_dispatch(cpu, 0x10061628u); }
  { goto L_10062A88; }
L_10062A80:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062A88u; afo_native_dispatch(cpu, 0x1008C028u); }
L_10062A88:
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10062A94u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10062AA8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10062AA4u; afo_native_dispatch(cpu, 0x100632E8u); }
  { cpu->r[4] = cpu->r[0]; }
L_10062AA8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10062AB4u; afo_native_dispatch(cpu, 0x100D529Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062AC4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10062AF4; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10062AECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10062AECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_10062B0C; }
L_10062AF4:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10062B04u; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
L_10062B0C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100631E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[1] = 0x100E8964u; }
  { cpu->r[14] = 0x100631FCu; afo_native_dispatch(cpu, 0x10062A40u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10063218; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10063214u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063214u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] | 0x00000002u; }
L_10063218:
  { cpu->r[14] = 0x1006321Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10063228u; afo_native_dispatch(cpu, 0x100740C4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4] | 0x00000001u; }
  { goto L_1006323C; }
L_1006323C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100632E0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { afo_native_dispatch(cpu, 0x100D531Cu); return; }
}

void fn_100632E8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECEC0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063340(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10063368u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063368u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063488(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { arm_w8(cpu, (cpu->r[13] + 0x3u), (uint8_t)cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000003u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100634B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100634B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10063850(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1006386Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006386Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = 0x00000001u; }
  { rc_strh(cpu, (cpu->r[13] + 0x2u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[13] + 0x00000002u; }
L_10063880:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100638A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100638A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10063880; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100638D8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100638D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5] + 0x00000001u; }
  { cpu->r[0] = (cpu->r[0] << 1u); }
  { cpu->r[14] = 0x100638E4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[4] = cpu->r[13] + 0x00000002u; }
L_100638F0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10063910u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10063910u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = (cpu->r[5] << 1u); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[13] + 0x3u)); }
  { cpu->r[9] = cpu->r[8] | (cpu->r[9] << 8u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[7]), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[13] + 0x2u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 2u, 16u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100638F0; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10064958(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000038u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x1006496Cu; afo_native_dispatch(cpu, 0x10064440u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x10064988u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[12] = cpu->r[13] + 0x00000030u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x100649A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x00000004u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x100649C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[12]; }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100649E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] + cpu->r[12]; }
  { cpu->r[14] = 0x10064A04u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[14] = 0x10064A20u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] - cpu->r[1]; }
  { cpu->r[14] = 0x10064A40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[12] = cpu->r[4] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b - 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[12] = arm_r32(cpu, _a + 4u); }
  { cpu->r[1] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[14] = 0x10064A60u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064A7Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[10] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[5] + cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064A98u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = cpu->r[12] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] - cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064AB8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[9] = cpu->r[9] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[8]; }
  { cpu->r[5] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[5] = cpu->r[5] + cpu->r[6]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10064AD8u; afo_native_dispatch(cpu, 0x100D47FCu); }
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

void fn_10065E7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x000000A0u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10065E94u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10065EA0u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { cpu->r[4] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[4]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[12]); }
  { cpu->r[6] = cpu->r[13] + 0x00000070u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[12]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x00000080u; }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[12]); }
  { cpu->r[14] = 0x00000000u - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[12]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[6] = cpu->r[13] + 0x00000090u; }
  { rc_str32(cpu, (cpu->r[13] + 0x90u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x98u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x9Cu), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_10065F1C:
  { cpu->r[3] = 0x00000003u; }
L_10065F20:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10065F20; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10065F1C; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000060u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10065F48u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = cpu->r[7]; }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x000000A0u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10066630(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D0u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000003u; }
L_10066640:
  { cpu->r[3] = 0x00000003u; }
L_10066644:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066644; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066640; }
  { cpu->r[4] = cpu->r[13] + 0x00000090u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10066668u; afo_native_dispatch(cpu, 0x10066084u); }
  { cpu->r[9] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000003u; }
L_10066678:
  { cpu->r[3] = 0x00000003u; }
L_1006667C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006667C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066678; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_1006669C:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_100666B0:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x100666D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x100666E8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x100666F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x10066708u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100666B0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006669C; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[2] = 0x00000003u; }
L_10066738:
  { cpu->r[3] = 0x00000003u; }
L_1006673C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006673C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10066738; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10066760u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10067AF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067B10u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10067B1Cu; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[12] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000030u; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[14]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
  { cpu->r[14] = 0x00000000u - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[5]); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = 0x00000002u; }
L_10067B78:
  { cpu->r[3] = 0x00000002u; }
L_10067B7C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067B7C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10067B78; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10067BA4u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_10068238(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000007Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[2] = 0x00000002u; }
L_10068248:
  { cpu->r[3] = 0x00000002u; }
L_1006824C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006824C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068248; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10068270u; afo_native_dispatch(cpu, 0x10067D8Cu); }
  { cpu->r[10] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[2] = 0x00000002u; }
L_10068280:
  { cpu->r[3] = 0x00000002u; }
L_10068284:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068284; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068280; }
  { cpu->r[9] = 0x00000000u; }
L_100682A0:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[8] = (cpu->r[9] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
L_100682B4:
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
  { cpu->r[14] = 0x100682E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[14] = 0x100682F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[14] = 0x10068304u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x24u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100682B4; }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100682A0; }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = 0x00000002u; }
L_1006832C:
  { cpu->r[3] = 0x00000002u; }
L_10068330:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10068330; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006832C; }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x10068354u; afo_native_dispatch(cpu, 0x100D476Cu); }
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

void fn_100694A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[2] = 0x00000002u; }
L_100694B0:
  { cpu->r[3] = 0x00000002u; }
L_100694B4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100694B4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100694B0; }
  { cpu->r[0] = cpu->r[13] + 0x00000018u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = 0x00000024u; }
  { cpu->r[14] = 0x100694DCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[8] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[2]); }
  { cpu->r[6] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[7] = cpu->r[13]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10069558u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10069568u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[8] + 0x18u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10069580u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[14] = 0x10069590u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[4] = 0x00000000u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[8] + 0x1Cu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10069E40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10069E4Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[0] + 0x48u)); }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00020000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10069E80; }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00010000u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069EA8; }
  { cpu->r[3] = 0x0000B172u; }
L_10069E68:
  { cpu->r[4] = (cpu->r[4] << 1u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[3]; }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00010000u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069E68; }
  { goto L_10069EA8; }
L_10069E80:
  { cpu->r[3] = (cpu->r[4] >> 17u); }
  { cpu->r[3] = (cpu->r[3] << 17u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10069EA8; }
  { cpu->r[2] = 0xFFFF4E8Eu; }
  { cpu->r[3] = 0xFFFE0000u; }
L_10069E98:
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 1u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 0u, (cpu->cpsr >> 29) & 1u, &_co); rc_set_nzc(cpu, cpu->r[4] & _o2, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10069E98; }
L_10069EA8:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[4] >> 1u)); }
  { cpu->r[1] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10069F04; }
  { cpu->r[5] = 0x0000FFFFu; }
  { cpu->r[14] = ~(0x00000003u); }
L_10069EC4:
  { cpu->r[3] = cpu->r[4] - cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10069EE8; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 1u)); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { goto L_10069EFC; }
L_10069EE8:
  { cpu->r[4] = cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[4], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[2] = _o2; }
  { cpu->r[3] = cpu->r[6] + (cpu->r[1] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[14])); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
L_10069EFC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10069EC4; }
L_10069F04:
  { cpu->r[0] = cpu->r[0] - cpu->r[12]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006AAD4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x100E8A3Cu; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1006AAE8u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006AB54; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006AAFCu; afo_native_dispatch(cpu, 0x1006A5CCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006AB40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x1006AB1Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AB1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006AB34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AB34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1006AB58; }
L_1006AB40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1006AB54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006AB54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006AB54:
  { cpu->r[0] = 0x00000000u; }
L_1006AB58:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B28C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B2A4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B2CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006B2CCu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B2CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006B2CC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006B2E0u; afo_native_dispatch(cpu, 0x10091EF0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B46C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x1006B480u; afo_native_dispatch(cpu, 0x10091D30u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006B4B8; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x1006B490u; afo_native_dispatch(cpu, 0x10091D28u); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1006B4ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006B4ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006B4BC; }
L_1006B4B8:
  { cpu->r[0] = 0x00000000u; }
L_1006B4BC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006B600(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[14] = 0x1006B61Cu; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006B698; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B62Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B638u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006B654u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1006B68Cu; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006B698u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006B698:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006BE4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000020u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[14] = 0x1006BE68u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006BED8; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BE78u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BE84u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x1006BEA0u; afo_native_dispatch(cpu, 0x1006CDE8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[10]; }
  { cpu->r[14] = 0x1006BECCu; afo_native_dispatch(cpu, 0x10092244u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1006BED8u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006BED8:
  { cpu->r[13] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C5AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1006C5C8u; afo_native_dispatch(cpu, 0x1006B384u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C620; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006C614u; afo_native_dispatch(cpu, 0x100922B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006C620u; afo_native_dispatch(cpu, 0x1006B434u); }
L_1006C620:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CDF8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB4D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CE2C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA048u; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D7A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1006D7B4u; afo_native_dispatch(cpu, 0x1006D7D8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1006D7C0u; afo_native_dispatch(cpu, 0x1006D814u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D858(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D860(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D870(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D88C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECF8Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006D9A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1006D9ACu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006D9C0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006D9BCu; afo_native_dispatch(cpu, 0x1006D88Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_1006D9C0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006D9F8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006D9D0u; afo_native_dispatch(cpu, 0x1006D958u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006D9F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1006D9F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006D9F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1006D9FC; }
L_1006D9F8:
  { cpu->r[0] = cpu->r[4]; }
L_1006D9FC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006DC68(ArmCpu *cpu) {
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { afo_native_dispatch(cpu, 0x100D5EBCu); return; }
}

void fn_1006DC94(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = 0x100E8A74u; }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1006DCBCu; afo_native_dispatch(cpu, 0x100D619Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000006u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1006DCD0u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x1006DCDCu; afo_native_dispatch(cpu, 0x100D4D8Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1006DCE4u; afo_native_dispatch(cpu, 0x100D499Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006DD48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006DD48; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = cpu->r[1]; }
  { cpu->r[14] = 0x0000003Au; }
L_1006DD04:
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { cpu->r[2] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + (cpu->r[3] >> 4u))); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[5] + cpu->r[1]), (uint8_t)cpu->r[14]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1006DD04; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[1]); }
  { goto L_1006DD50; }
L_1006DD48:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[3]); }
L_1006DD50:
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1006E608_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1006E608u: goto L_1006E608;
    case 0x1006E610u: goto L_1006E610;
    case 0x1006E618u: goto L_1006E618;
    default: afo_native_bad_jump(cpu, 0x1006E608u, _entry); return;
  }
L_1006E608:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { afo_native_dispatch(cpu, 0x100D48DCu); return; }
L_1006E610:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006E618u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006E618:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1006E608(ArmCpu *cpu) { fn_1006E608_impl(cpu, 0x1006E608u); }
void fn_1006E610(ArmCpu *cpu) { fn_1006E608_impl(cpu, 0x1006E610u); }
void fn_1006E618(ArmCpu *cpu) { fn_1006E608_impl(cpu, 0x1006E618u); }

void fn_1006E748(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[14] = 0x1006E758u; afo_native_dispatch(cpu, 0x100D5D3Cu); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006E864(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x1006E874u; afo_native_dispatch(cpu, 0x1006DB98u); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006E89C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006E888u; afo_native_dispatch(cpu, 0x10096BF8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000044u; }
  { cpu->r[14] = 0x1006E898u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = 0x00000001u; }
L_1006E89C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EC10(ArmCpu *cpu) {
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006ED3C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x1006ED54u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EDA0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006ED68u; afo_native_dispatch(cpu, 0x1006ED04u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[7]); }
  { uint32_t _r = (cpu->r[6] * cpu->r[7]); cpu->r[0] = _r; }
  { cpu->r[14] = 0x1006ED7Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006EDA0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x1006ED98u; afo_native_dispatch(cpu, 0x1006EDACu); }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1006EDA4; }
L_1006EDA0:
  { cpu->r[0] = cpu->r[4]; }
L_1006EDA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F598(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[12] + 0xCu), cpu->r[2]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = cpu->r[12]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x1006F5BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F5BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F6FC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F808(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[0] = 0x0000003Cu; }
  { cpu->r[14] = 0x1006F820u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F834; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006F830u; afo_native_dispatch(cpu, 0x1006F708u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006F834:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006F85C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x1006F850u; afo_native_dispatch(cpu, 0x1006F884u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006F87C; }
L_1006F85C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006F878u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006F878u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006F87C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070124(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[4] = 0x00000000u; }
  { goto L_10070180; }
L_1007013C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007017C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x30u)); }
  { cpu->r[14] = 0x10070160u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070160u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070190; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[14] = 0x1007017Cu; afo_native_dispatch(cpu, 0x1006FFF0u); }
L_1007017C:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
L_10070180:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10070188u; afo_native_dispatch(cpu, 0x1006FF78u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007013C; }
L_10070190:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007084C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007085C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10070874(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100708B0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007090C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[14] = 0x10070920u; afo_native_dispatch(cpu, 0x1009975Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10070930u; afo_native_dispatch(cpu, 0x10099818u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10070944; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[5]); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1007094C; }
L_10070944:
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
L_1007094C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10070984; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1007096C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070978; }
  { goto L_10070984; }
L_1007096C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000064u; }
  { goto L_1007098C; }
L_10070978:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000032u; }
  { goto L_1007098C; }
L_10070984:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x000003E8u; }
L_1007098C:
  { cpu->r[14] = 0x10070990u; afo_native_dispatch(cpu, 0x1007085Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071064(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x218u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071088(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EBFDCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10071174(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[1] = cpu->r[3]; }
  { goto L_1009A5A0; }
L_1009A5A0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000028u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009A65C; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[6] + 0x0000033Cu; }
  { cpu->r[2] = cpu->r[2] + 0x00000004u; }
L_1009A5C8:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { arm_w8(cpu, (cpu->r[0] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1009A5C8; }
  { cpu->r[4] = cpu->r[6] + 0x00000278u; }
  { cpu->r[14] = 0x1009A5E4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x15Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x310u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x318u)); }
  { cpu->r[14] = 0x1009A5FCu; afo_native_dispatch(cpu, 0x100D5E7Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009A65C; }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[5]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A614u; afo_native_dispatch(cpu, 0x100D61ECu); }
  { cpu->r[5] = 0x009E8B33u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A620u; afo_native_dispatch(cpu, 0x100D65E8u); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[5]); }
  { cpu->r[5] = 0x00000003u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009A630u; afo_native_dispatch(cpu, 0x100D65E8u); }
  { arm_w8(cpu, (cpu->r[0] + 0xCu), (uint8_t)cpu->r[5]); }
  { cpu->r[0] = cpu->r[6] + 0x00000278u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6] + 0x00000024u; }
  { cpu->r[3] = cpu->r[6] + 0x00000004u; }
  { cpu->r[14] = 0x1009A648u; afo_native_dispatch(cpu, 0x100D5F7Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1009A650u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1009A660; }
L_1009A65C:
  { cpu->r[0] = ~(0x00000000u); }
L_1009A660:
  { cpu->r[13] = cpu->r[13] + 0x00000028u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100726E4(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100726F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = 0x100726F8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10072700u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072710u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[14] = 0x10072718u; afo_native_dispatch(cpu, 0x10071AC4u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10072720u; afo_native_dispatch(cpu, 0x10091C90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10072730u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100729D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000200u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100729E0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10072A64; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100729FCu; afo_native_dispatch(cpu, 0x100642BCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10072A40; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10072A38; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8B68u; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[14] = 0x10072A2Cu; afo_native_dispatch(cpu, 0x10060D44u); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10072A3C; }
L_10072A38:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
L_10072A3C:
  { cpu->r[14] = 0x10072A40u; afo_native_dispatch(cpu, 0x100642DCu); }
L_10072A40:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072A64; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[3] = cpu->r[3] | 0x00000006u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
L_10072A64:
  { cpu->r[13] = cpu->r[13] + 0x00000200u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073658(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073670u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[4] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007367Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100738CC(ArmCpu *cpu) {
  { cpu->r[2] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x100738D4u); return; }
}

void fn_10073CA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DE4; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073CE8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073CE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = 0x334C4643u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DF4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000003u); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10073D14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073D14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073D34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073D34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = 0x4C464333u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073DD0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = ~(0x00000007u); }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10073D60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073D60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073D80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073D80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10073DA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073DA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073DC0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073DC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = 0x334C4643u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DF4; }
L_10073DD0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10073DE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073DE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10073DE4:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10073F84; }
L_10073DF4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10073E08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073E08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = cpu->r[0] - 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073E2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073E2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073E4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073E4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8] + cpu->r[1]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10073E6Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073E6Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10073E8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10073E8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10073E94u; afo_native_dispatch(cpu, 0x10072C60u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DE4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x10073EA8u; afo_native_dispatch(cpu, 0x10072E20u); }
  { cpu->r[6] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073EBCu; afo_native_dispatch(cpu, 0x10072D68u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DE4; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x10073ECCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073EE0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10073EDCu; afo_native_dispatch(cpu, 0x10073310u); }
  { cpu->r[5] = cpu->r[0]; }
L_10073EE0:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073EFC; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073DE4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10073EF8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_10073DE4; }
L_10073EFC:
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[5]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[3]; }
  { goto L_10073F68; }
L_10073F20:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10073F2Cu; afo_native_dispatch(cpu, 0x10073514u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073F74; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x10073F44u; afo_native_dispatch(cpu, 0x10073784u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10073F58; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10073F54u; afo_native_dispatch(cpu, 0x10073724u); }
  { goto L_10073F64; }
L_10073F58:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[4]); }
L_10073F64:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
L_10073F68:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10073F20; }
L_10073F74:
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10073F80u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = 0x00000001u; }
L_10073F84:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079AD8(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10079AE8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1006D900u); return; }
}

void fn_10079BCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[10] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079CE8; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10079CE8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x10079BFCu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[9] = cpu->r[6]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x24u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[8] + 0x25u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[14] = 0x10079C18u; afo_native_dispatch(cpu, 0x1007694Cu); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079CD0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10079C2Cu; afo_native_dispatch(cpu, 0x10076834u); }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10079C40u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10079C44u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079C60; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10079C54u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x10079C5Cu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[10] = cpu->r[0]; }
L_10079C60:
  { cpu->r[4] = (cpu->r[7] << 6u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10079C74u; afo_native_dispatch(cpu, 0x1009B104u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[7] << 6u)), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[10]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = 0x0000002Cu; }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[7] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10079CD0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10079CD0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10079CD0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x10079CD8u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = cpu->r[9]; }
  { goto L_10079CEC; }
L_10079CE8:
  { cpu->r[0] = 0x00000000u; }
L_10079CEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A78C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[0] = (cpu->r[0] >> 8u); }
  { cpu->r[0] = cpu->r[0] & 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A844(ArmCpu *cpu) {
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] & ~(0x00000100u); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 8u); }
  { rc_str32(cpu, (cpu->r[1] + 0x2Cu), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A8C8(ArmCpu *cpu) {
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[0]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[2]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007A9F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AA58; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AA58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AA24u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007AA30u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AA50; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007AA44u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
L_1007AA50:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AA58u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007AA58:
  { cpu->r[0] = cpu->r[6]; }
  { goto L_1007AA64; }
L_1007AA64:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AF08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[7] = (cpu->r[2] >> 16u); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AF78; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007AF78; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AF40u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1007AF4Cu; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007AF70; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1007AF60u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { rc_strh(cpu, (cpu->r[3] + 0x24u), cpu->r[7]); }
  { cpu->r[5] = 0x00000001u; }
L_1007AF70:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AF78u; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007AF78:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BA80(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BA90(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB8ECu; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BAA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1007BAC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007BAECu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BAECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007BAF8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BD4C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1007BD7C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1007BD7Cu: goto L_1007BD7C;
    case 0x1007BD80u: goto L_1007BD80;
    default: afo_native_bad_jump(cpu, 0x1007BD7Cu, _entry); return;
  }
L_1007BD7C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007BD80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1007BD80:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1007BD7C(ArmCpu *cpu) { fn_1007BD7C_impl(cpu, 0x1007BD7Cu); }
void fn_1007BD80(ArmCpu *cpu) { fn_1007BD7C_impl(cpu, 0x1007BD80u); }

void fn_1007C184(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x270F0000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x738u), cpu->r[3]); }
  { cpu->r[5] = 0x000001F4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x80u), cpu->r[5]); }
  { cpu->r[0] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1007C1ACu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C1E4; }
  { cpu->r[2] = cpu->r[5] - 0x00000001u; }
L_1007C1B8:
  { cpu->r[3] = 0x00000002u; }
L_1007C1BC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C1BC; }
  { cpu->r[3] = 0x00000002u; }
L_1007C1CC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C1CC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C1B8; }
L_1007C1E4:
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C24C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007C1FCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C24C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007C214u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C24C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x80u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007C22Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x88u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007C24C; }
  { cpu->r[0] = 0x00000404u; }
  { cpu->r[14] = 0x1007C240u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x84u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C278; }
L_1007C24C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x73Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007C268u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007C268u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1007C290; }
L_1007C278:
  { cpu->r[14] = 0x1007C27Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x80u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1007C288u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[14] = 0x1007C28Cu; afo_native_dispatch(cpu, 0x10091800u); }
  { cpu->r[0] = cpu->r[4]; }
L_1007C290:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007E8F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000040u; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[14] = 0x1007E914u; afo_native_dispatch(cpu, 0x10081C54u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[10] = cpu->r[7]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[10] + cpu->r[3]); cpu->r[10] = _r; }
  { cpu->r[3] = 0x00000002u; }
L_1007E944:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007E944; }
  { cpu->r[3] = 0x00000002u; }
L_1007E954:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007E954; }
  { cpu->r[7] = 0x00000000u; }
  { goto L_1007EEC4; }
L_1007E968:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[7] + (cpu->r[7] << 1u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = cpu->r[6]; }
  { uint32_t _r = (cpu->r[8] * cpu->r[6] + cpu->r[9]); cpu->r[6] = _r; }
  { cpu->r[3] = cpu->r[8] + 0x00000002u; }
  { uint32_t _r = (cpu->r[3] * cpu->r[9]); cpu->r[9] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[4])); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[8] << 4u)), cpu->r[3]); }
  { cpu->r[14] = (cpu->r[8] << 4u); }
  { cpu->r[12] = cpu->r[14] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x4u), cpu->r[3]); }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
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
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[7])); }
  { rc_str32(cpu, (cpu->r[12] + 0x20u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[12] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[12] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007EA50; }
  { cpu->r[2] = cpu->r[14] + 0x00000010u; }
  { cpu->r[3] = cpu->r[14] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[14] = 0x1007EA50u; afo_native_dispatch(cpu, 0x1007CFDCu); }
L_1007EA50:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007EEBC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1007EA60u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007EABC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[4]; }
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
L_1007EABC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1007EAC4u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007EAFC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
L_1007EAFC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[7] + cpu->r[8]; }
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
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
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
  { cpu->r[14] = 0x1007EC28u; afo_native_dispatch(cpu, 0x1007D19Cu); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007ED10; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = (cpu->r[4] << 4u); }
  { cpu->r[3] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[2] + cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = cpu->r[9] + cpu->r[8]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1007ECC4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_1007ECD8; }
L_1007ECC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_1007ECD8:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[7] + cpu->r[8]; }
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
  { goto L_1007ED58; }
L_1007ED10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[9] + cpu->r[8]; }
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
L_1007ED58:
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007EEBC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x1007EDA0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007EDE4; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1007EDE0; }
L_1007EDB4:
  { cpu->r[3] = 0x00000002u; }
L_1007EDB8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007EDB8; }
  { cpu->r[3] = 0x00000002u; }
L_1007EDC8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007EDC8; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007EDB4; }
L_1007EDE0:
  { cpu->r[6] = cpu->r[0]; }
L_1007EDE4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x1007EDFCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007EE08u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007EE20u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007EE38u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1007EE50u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007EE68u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1007EE7Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007EE88u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007EE94u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1007EEA0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[3]); }
L_1007EEBC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
L_1007EEC4:
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[3] = 0x55555556u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_mull(cpu, 1, 0, 0, 3u, 7u, 9u, 3u); }
  { cpu->r[3] = cpu->r[3] - ((uint32_t)((int32_t)cpu->r[9] >> 31u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1007E968; }
  { cpu->r[0] = 0x00000000u; }
  { goto L_1007EEF0; }
L_1007EEF0:
  { cpu->r[13] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100899DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100899E4u; afo_native_dispatch(cpu, 0x100898C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = ~(0x00000001u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10089B50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000078u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x8Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x90u), cpu->r[3]); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x94u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0xA0u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[6] + 0xA4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xA8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[4]); }
  { cpu->r[3] = ~(0xFF000000u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x74u), cpu->r[3]); }
  { cpu->r[14] = cpu->r[6] + 0x000000ACu; }
  { cpu->r[12] = cpu->r[13] + 0x00000064u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[14] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x10089BBCu; afo_native_dispatch(cpu, 0x100D8430u); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { cpu->r[12] = cpu->r[13]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[5] = cpu->r[4]; }
  { cpu->r[7] = cpu->r[6] + 0x000004A0u; }
L_10089C38:
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[0] = cpu->r[4] + cpu->r[5]; }
  { cpu->r[0] = cpu->r[5] + (cpu->r[0] << 1u); }
  { cpu->r[0] = cpu->r[6] + (cpu->r[0] << 3u); }
  { cpu->r[0] = cpu->r[0] + 0x000000C0u; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000058u; }
  { cpu->r[14] = 0x10089C58u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10089C38; }
  { cpu->r[4] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4C0u), cpu->r[4]); }
  { cpu->r[2] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4C4u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4C8u), cpu->r[4]); }
  { cpu->r[1] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4CCu), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4D0u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4D4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4D8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4DCu), cpu->r[4]); }
  { cpu->r[3] = 0x00000004u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4E0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000008u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4E4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4E8u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4ECu), cpu->r[1]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10089CB8u; afo_native_dispatch(cpu, 0x100898C8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4F0u), cpu->r[4]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x4F4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x000004F0u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10089CD0u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = cpu->r[6] + 0x00000530u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10089CDCu; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = cpu->r[6] + 0x00000570u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x10089CE8u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { rc_str32(cpu, (cpu->r[6] + 0x6F8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x708u), cpu->r[4]); }
  { cpu->r[13] = cpu->r[13] + 0x00000078u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C0E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1008C0F4u; afo_native_dispatch(cpu, 0x100632E8u); }
  { cpu->r[3] = 0x100EA544u; }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1008C108; }
L_1008C108:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C23C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[6]); cpu->r[5] = _r; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[2] - cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1008C278u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008C290u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C3D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x1008C3E4u; afo_native_dispatch(cpu, 0x100D59CCu); }
  { cpu->r[3] = 0x100EC994u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = 0x100ECD28u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[14] = 0x100ED268u; }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[14]); }
  { cpu->r[12] = 0x100ED2CCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[12]); }
  { cpu->r[0] = 0x100ED2BCu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { cpu->r[1] = 0x100ED29Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[1]); }
  { cpu->r[2] = 0x100ED2A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[2]); }
  { cpu->r[3] = 0x100ED1F0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED2F8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x6Cu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x70u), cpu->r[6]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1008C470; }
L_1008C470:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C6DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1008C6E8u; afo_native_dispatch(cpu, 0x1008C630u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { cpu->r[14] = 0x1008C6F4u; afo_native_dispatch(cpu, 0x100D550Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008C710u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C710u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[14] = 0x1008C718u; afo_native_dispatch(cpu, 0x100D4D0Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CB28(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1008CB4Cu; afo_native_dispatch(cpu, 0x1002C08Cu); }
  { cpu->r[14] = 0x1008CB50u; afo_native_dispatch(cpu, 0x100D4EFCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008CB7C; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1008CB64u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008CB8C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1008CB74u; afo_native_dispatch(cpu, 0x1008C9A4u); }
  { cpu->r[14] = 0x1008CB78u; afo_native_dispatch(cpu, 0x100D490Cu); }
  { goto L_1008CB8C; }
L_1008CB7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4Cu), cpu->r[3]); }
L_1008CB8C:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CBA8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CBA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[3] + 0x48u), cpu->r[0]); }
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008CE54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100E97A8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E983Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = 0x100E982Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = 0x100E97B8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x1008CE84u; afo_native_dispatch(cpu, 0x1008D6ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xE8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CEA0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CEA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CEB0u; afo_native_dispatch(cpu, 0x1008CBFCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { cpu->r[14] = 0x1008CEB8u; afo_native_dispatch(cpu, 0x100D518Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CED4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CED4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC0u)); }
  { cpu->r[14] = 0x1008CEDCu; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CEF8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CEF8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1008CF04u; afo_native_dispatch(cpu, 0x100D55BCu); }
  { goto L_1008CF18; }
L_1008CF18:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D6DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1008D6ECu; afo_native_dispatch(cpu, 0x100D482Cu); }
  { cpu->r[3] = 0x100EA7A4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  { cpu->r[14] = 0x1008D6FCu; afo_native_dispatch(cpu, 0x100D634Cu); }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[14] = 0x1008D704u; afo_native_dispatch(cpu, 0x100D635Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000040u; }
  { cpu->r[14] = 0x1008D70Cu; afo_native_dispatch(cpu, 0x100D636Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000054u; }
  { cpu->r[14] = 0x1008D714u; afo_native_dispatch(cpu, 0x100D637Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000058u; }
  { cpu->r[1] = 0x00000080u; }
  { cpu->r[14] = 0x1008D720u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1008D72C; }
L_1008D72C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D968(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000650u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000670u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[1] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0xDCu), cpu->r[1]); }
  { cpu->r[5] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0xE0u), cpu->r[5]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0xE4u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000630u; }
  { cpu->r[4] = cpu->r[4] + 0x00000008u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x1008D9B0u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x650u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x1008D9C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008D9C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x64Cu)); }
  { rc_str32(cpu, (cpu->r[7] + 0xC4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x638u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x650u)); }
  { cpu->r[0] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[14] = 0x1008D9E0u; afo_native_dispatch(cpu, 0x100D495Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DA00; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x638u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x650u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[14] = 0x1008D9FCu; afo_native_dispatch(cpu, 0x1008D428u); }
  { goto L_1008DA04; }
L_1008DA00:
  { cpu->r[14] = 0x1008DA04u; afo_native_dispatch(cpu, 0x100D48BCu); }
L_1008DA04:
  { cpu->r[0] = cpu->r[13] + 0x00000630u; }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { cpu->r[14] = 0x1008DA10u; afo_native_dispatch(cpu, 0x10091574u); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x50u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x54u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[7] + 0x00000058u; }
  { cpu->r[14] = 0x1008DA28u; afo_native_dispatch(cpu, 0x1008D378u); }
  { cpu->r[14] = 0x1008DA2Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[8] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[8] + 0x158u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[8] + 0x150u), cpu->r[7]); }
  { cpu->r[14] = 0x1008DA3Cu; afo_native_dispatch(cpu, 0x1005DA54u); }
  { cpu->r[0] = 0x00000100u; }
  { cpu->r[14] = 0x1008DA44u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[8] + 0x144u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { cpu->r[14] = 0x1008DA50u; afo_native_dispatch(cpu, 0x100D5BACu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = cpu->r[13] + 0x00000430u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1008DA68u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DA68u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1008DA68:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x430u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008DAA8; }
  { cpu->r[0] = cpu->r[13] + 0x00000430u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008DA84u; afo_native_dispatch(cpu, 0x100D481Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x144u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x144u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[2] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[3] + 0x1u), (uint8_t)cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_1008DA68; }
L_1008DAA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x430u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[4] = cpu->r[3] - 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x144u)); }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008DAD8; }
L_1008DAC8:
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[4])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Cu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008DAC8; }
L_1008DAD8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x144u)); }
  { cpu->r[6] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[3] + cpu->r[4]), (uint8_t)cpu->r[6]); }
  { cpu->r[5] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = 0xFFFF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[1] = 0x00000200u; }
  { cpu->r[14] = 0x1008DAFCu; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008DB0Cu; afo_native_dispatch(cpu, 0x100D4FECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008DB14u; afo_native_dispatch(cpu, 0x100D5BFCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1008DB1Cu; afo_native_dispatch(cpu, 0x100D5C0Cu); }
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[0] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[14] = 0x1008DB34u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[8] + 0x134u), cpu->r[0]); }
L_1008DB38:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008DB6C; }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008DB54u; afo_native_dispatch(cpu, 0x100D4A3Cu); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x134u)); }
  { arm_w8(cpu, (cpu->r[3] + cpu->r[6]), (uint8_t)cpu->r[2]); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { goto L_1008DB38; }
L_1008DB6C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x134u)); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[6]), (uint8_t)cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DB94u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DB94u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1008DB98u; afo_native_dispatch(cpu, 0x10091848u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x1008DBA8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DBA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DBC0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DBC0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DBC8u; afo_native_dispatch(cpu, 0x100D55CCu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DBD0u; afo_native_dispatch(cpu, 0x100D55DCu); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1008DBD8u; afo_native_dispatch(cpu, 0x100D51FCu); }
  { cpu->r[12] = cpu->r[7] + 0x0000009Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000670u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1008DBF8u; afo_native_dispatch(cpu, 0x1008E168u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DC00u; afo_native_dispatch(cpu, 0x100D55ECu); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DC10u; afo_native_dispatch(cpu, 0x100D55FCu); }
  { cpu->r[12] = cpu->r[7] + 0x000000ACu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[14] = 0x1008DC28u; afo_native_dispatch(cpu, 0x100D560Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DC30u; afo_native_dispatch(cpu, 0x100D561Cu); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[7] + 0x54u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[8] + 0x154u), cpu->r[3]); }
  { cpu->r[14] = 0x1008DC40u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[0] = cpu->r[0] + 0x0000002Cu; }
  { cpu->r[14] = 0x1008DC48u; afo_native_dispatch(cpu, 0x100D520Cu); }
  { cpu->r[14] = 0x1008DC4Cu; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[7] + 0x000000BCu; }
  { cpu->r[14] = 0x1008DC64u; afo_native_dispatch(cpu, 0x100D5CACu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1008DC78u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008DC78u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1008DC7Cu; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[5] = cpu->r[0] + 0x00000020u; }
  { cpu->r[14] = 0x1008DC84u; afo_native_dispatch(cpu, 0x100D54CCu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x3Cu)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DC90u; afo_native_dispatch(cpu, 0x100D55DCu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] + 0x00000034u; }
  { cpu->r[14] = 0x1008DCA4u; afo_native_dispatch(cpu, 0x100D521Cu); }
  { rc_str32(cpu, (cpu->r[7] + 0xE8u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008DCB0u; afo_native_dispatch(cpu, 0x1008D5DCu); }
  { cpu->r[0] = 0x00000168u; }
  { cpu->r[14] = 0x1008DCB8u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008DCC0u; afo_native_dispatch(cpu, 0x1008D6DCu); }
  { rc_str32(cpu, (cpu->r[7] + 0xC0u), cpu->r[0]); }
  { cpu->r[14] = 0x1008DCC8u; afo_native_dispatch(cpu, 0x1008D734u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xC0u)); }
  { cpu->r[14] = 0x1008DCD0u; afo_native_dispatch(cpu, 0x100D4ACCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xC0u)); }
  { cpu->r[14] = 0x1008DCD8u; afo_native_dispatch(cpu, 0x1008D800u); }
  { cpu->r[13] = cpu->r[13] + 0x00000258u; }
  { cpu->r[13] = cpu->r[13] + 0x00000400u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F714(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F760; }
  { cpu->r[5] = 0x00007FE0u; }
L_1008F734:
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[1] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[2] & cpu->r[5]; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[0]), cpu->r[1]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  { goto L_1008F75C; }
L_1008F75C:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F734; }
L_1008F760:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FA4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FA84; }
L_1008FA68:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FA70u; afo_native_dispatch(cpu, 0x1008EA0Cu); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FA68; }
L_1008FA84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FCA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FCD8; }
L_1008FCC0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FCC8u; afo_native_dispatch(cpu, 0x1008EB30u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FCC0; }
L_1008FCD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FF40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FFA8; }
L_1008FF5C:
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FF5C; }
L_1008FFA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009038C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[9] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[8] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090474; }
L_100903AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { uint32_t _r = cpu->r[3] & 0xFF000000u; cpu->r[10] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10090438; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10090438; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[10] >> 24u); }
  { cpu->r[14] = 0x100903D8u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = arm_r8(cpu, (cpu->r[9] + (cpu->r[8] << 2u))); }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10090400u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10090410u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10090420u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[10] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[12] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[12] = cpu->r[12] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_10090438:
  { cpu->r[1] = (cpu->r[8] << 1u); }
  { cpu->r[2] = cpu->r[12] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[12] & 0x0000F800u; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 6u)); }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 3u)); }
  { cpu->r[2] = cpu->r[12] & 0x00F80000u; }
  { cpu->r[3] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[2] >> 9u)); }
  { cpu->r[2] = (cpu->r[12] >> 31u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 15u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[7]), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100903AC; }
L_10090474:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10091878(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[7]; }
  { cpu->r[14] = 0x10091888u; afo_native_dispatch(cpu, 0x1005D86Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x104u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091894u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0xE8u)); }
L_10091898:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100918C8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091898; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100918C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100918C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10091898; }
L_100918C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xECu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100918D8u; afo_native_dispatch(cpu, 0x10074234u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0xF4u)); }
L_100918DC:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009190C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100918DC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10091908u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10091908u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100918DC; }
L_1009190C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x68u)); }
L_10091910:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091940; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091910; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009193Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009193Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10091910; }
L_10091940:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x60u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10091960; }
L_1009194C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x10091958u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009194C; }
L_10091960:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009196Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091978u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x44u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091984u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091990u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009199Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x50u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100919A8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100919C4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100919C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x38u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100919D4u; afo_native_dispatch(cpu, 0x1009F06Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xF8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100919F0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100919F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xE4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091A00u; afo_native_dispatch(cpu, 0x100620B8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xFCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xDCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091A1Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10091A1Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x100u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xECu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091A38u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10091A38u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x134u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10091A44u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = cpu->r[7] + 0x00000080u; }
L_10091A4C:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = (cpu->r[5] << 4u); }
L_10091A54:
  { cpu->r[3] = cpu->r[6] + (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[14] = 0x10091A60u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091A54; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10091A4C; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { cpu->r[14] = 0x10091A88u; afo_native_dispatch(cpu, 0x10072C0Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x34u)); }
  { cpu->r[14] = 0x10091A90u; afo_native_dispatch(cpu, 0x100642C0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096800(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECD04u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096874; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009685C; }
L_1009682C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009684Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009684Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009682C; }
L_1009685C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096868u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096874u; afo_native_dispatch(cpu, 0x1005E5DCu); }
L_10096874:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009687Cu; afo_native_dispatch(cpu, 0x100A1D20u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10096888u; afo_native_dispatch(cpu, 0x100A1D58u); }
  { goto L_10096890; }
L_10096890:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096AF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096B20; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096B28; }
L_10096B20:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10096B80; }
L_10096B28:
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10096B7C; }
L_10096B3C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6] + cpu->r[2]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x10u)); }
  { cpu->r[14] = 0x10096B64u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096B64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10096B3C; }
L_10096B7C:
  { cpu->r[0] = cpu->r[2]; }
L_10096B80:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096F30(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[5] + 0x00000040u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10096F48u; afo_native_dispatch(cpu, 0x100DB4E4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10096F60u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096F60u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10096F6Cu; afo_native_dispatch(cpu, 0x100E2184u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100971CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100971F8u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097214; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10097210u; afo_native_dispatch(cpu, 0x10096FA8u); }
  { cpu->r[14] = 0x10097214u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10097214:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100976C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097740; }
  { cpu->r[14] = 0x100976ECu; afo_native_dispatch(cpu, 0x1007106Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097714; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10097700u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097734; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { goto L_1009772C; }
L_10097714:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10097720u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097734; }
  { cpu->r[0] = cpu->r[4]; }
L_1009772C:
  { cpu->r[14] = 0x10097730u; afo_native_dispatch(cpu, 0x100974E4u); }
  { cpu->r[14] = 0x10097734u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10097734:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000001u; }
L_10097740:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100978AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000060u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[3] = 0x100EC5F8u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[13] + 0x58u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[6]); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100978E4u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097908; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x10097904u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097904u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x10097908u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10097908:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097930; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10097928u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10097930; }
L_10097930:
  { cpu->r[13] = cpu->r[13] + 0x00000060u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097B08(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10097B14u; afo_native_dispatch(cpu, 0x10097F0Cu); }
  { cpu->r[3] = 0x100EB520u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10097B28; }
L_10097B28:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097C4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10097C5Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097C70; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097C6Cu; afo_native_dispatch(cpu, 0x10097B08u); }
  { cpu->r[4] = cpu->r[0]; }
L_10097C70:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097C90; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10097C84u; afo_native_dispatch(cpu, 0x10097B78u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097CB0; }
L_10097C90:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097CACu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097CACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10097CB0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097DC4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA528u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097E4C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10097E58u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097E6C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097E68u; afo_native_dispatch(cpu, 0x10097DC4u); }
  { cpu->r[4] = cpu->r[0]; }
L_10097E6C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097E88; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097E7Cu; afo_native_dispatch(cpu, 0x10097E2Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097EA8; }
L_10097E88:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097EA4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097EA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10097EA8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009810C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[0] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10098130u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[14] = 0x1009813Cu; afo_native_dispatch(cpu, 0x100A22D0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100982BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100982D4u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5] + 0x00000034u; }
  { cpu->r[14] = 0x100982DCu; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000008u; }
  { goto L_1009831C; }
L_100982E8:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100982F0u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100982F8u; afo_native_dispatch(cpu, 0x100708B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098310; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098308u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098378; }
L_10098310:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1009831Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_1009831C:
  { cpu->r[0] = cpu->r[5] + 0x00000034u; }
  { cpu->r[14] = 0x10098324u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098334u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100982E8; }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098344u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000008u; }
  { goto L_1009838C; }
L_10098350:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098358u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10098360u; afo_native_dispatch(cpu, 0x100708B0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098380; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098370u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098380; }
L_10098378:
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100983B0; }
L_10098380:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1009838Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_1009838C:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098394u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100983A4u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098350; }
  { cpu->r[0] = 0x00000000u; }
L_100983B0:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098E40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098E54u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x10098E60u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_10098EBC; }
L_10098E6C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098E74u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10098E7Cu; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098EAC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098E8Cu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098EA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098E9Cu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098EAC; }
L_10098EA4:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10098EE0; }
L_10098EAC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098EBCu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098EBC:
  { cpu->r[0] = cpu->r[6] + 0x00000014u; }
  { cpu->r[14] = 0x10098EC4u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098ED4u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098E6C; }
  { cpu->r[0] = ~(0x00000000u); }
L_10098EE0:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009902C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10099044u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10099050u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { goto L_10099084; }
L_1009905C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10099064u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[14] = 0x10099068u; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100990A8; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10099084u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10099084:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x1009908Cu; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1009909Cu; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009905C; }
  { cpu->r[0] = ~(0x00000000u); }
L_100990A8:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100992F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EC234u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x00000010u; }
  { cpu->r[14] = 0x10099324u; afo_native_dispatch(cpu, 0x100A294Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000014u; }
  { cpu->r[14] = 0x1009932Cu; afo_native_dispatch(cpu, 0x100D963Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000034u; }
  { cpu->r[14] = 0x10099334u; afo_native_dispatch(cpu, 0x100D943Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10099340; }
L_10099340:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099504(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10099518u; afo_native_dispatch(cpu, 0x10098AFCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009952Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009952Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x10099538u; afo_native_dispatch(cpu, 0x100979FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009954Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009954Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099814(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099838(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099860(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC48Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10099880u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099898; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099890u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10099898; }
L_10099898:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009997C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10099994u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099994u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099BA8(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099BAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000310u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099DD8; }
  { cpu->r[5] = cpu->r[13] + 0x000000DCu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7] + 0x000000FCu; }
  { cpu->r[2] = 0x00000234u; }
  { cpu->r[14] = 0x10099BD8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[14] = cpu->r[13] + 0x000000B4u; }
  { cpu->r[12] = cpu->r[13] + 0x000002E4u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ACu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x000000B4u; }
  { cpu->r[14] = 0x10099C08u; afo_native_dispatch(cpu, 0x100D619Cu); }
  { cpu->r[6] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10099C14u; afo_native_dispatch(cpu, 0x100D618Cu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10099C20u; afo_native_dispatch(cpu, 0x100D61BCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000040u; }
  { cpu->r[14] = 0x10099C28u; afo_native_dispatch(cpu, 0x100D512Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000034u; }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x10099C38u; afo_native_dispatch(cpu, 0x100D513Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10099C48u; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099C50u; afo_native_dispatch(cpu, 0x100D514Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[14] = 0x10099C58u; afo_native_dispatch(cpu, 0x1006E9BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099DE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10099C74u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099C74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = 0x00000028u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10099C8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099C8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = 0x100E8EA8u; }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10099CA0u; afo_native_dispatch(cpu, 0x100D619Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000006u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x10099CB4u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[14] = 0x10099CBCu; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099D0C; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = cpu->r[13]; }
L_10099CD0:
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { cpu->r[2] = cpu->r[3] & 0x0000000Fu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + (cpu->r[3] >> 4u))); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[2])); }
  { arm_w8(cpu, (cpu->r[12] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000003Au; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[12] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000005u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10099CD0; }
L_10099D0C:
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[4]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10099D2Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099D2Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10099D38u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10099D4Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099D4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099DAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099DAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10099D7Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099D7Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[2] & ~(0xF0000000u); }
  { cpu->r[14] = 0x10099D8Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x48u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10099DA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099DA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
L_10099DAC:
  { cpu->r[0] = cpu->r[7] + 0x000000DCu; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10099DB8u; afo_native_dispatch(cpu, 0x100DB46Cu); }
  { cpu->r[0] = cpu->r[7] + 0x00000018u; }
  { cpu->r[1] = cpu->r[7] + 0x000000F4u; }
  { cpu->r[2] = cpu->r[7] + 0x00000004u; }
  { cpu->r[14] = 0x10099DC8u; afo_native_dispatch(cpu, 0x100D5F8Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10099DD0u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { goto L_10099DE8; }
L_10099DD8:
  { cpu->r[0] = cpu->r[7] + 0x00000018u; }
  { cpu->r[14] = 0x10099DE0u; afo_native_dispatch(cpu, 0x100D5E4Cu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[7] + 0xD4u), cpu->r[3]); }
L_10099DE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0xD8u)); }
  { cpu->r[1] = cpu->r[7] + 0x000000DCu; }
  { cpu->r[14] = 0x10099DF4u; afo_native_dispatch(cpu, 0x10070CF0u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10099DFCu; afo_native_dispatch(cpu, 0x10099E08u); }
  { cpu->r[13] = cpu->r[13] + 0x00000310u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009BB98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[1] = (cpu->r[1] << 8u); }
L_1009BBBC:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { cpu->r[5] = rc_ldrsb(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[6] = rc_ldrsb(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 1u); }
  { cpu->r[7] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[5] = cpu->r[1] ^ (cpu->r[5] << 8u); }
  { cpu->r[6] = cpu->r[1] ^ (cpu->r[6] << 8u); }
  { cpu->r[7] = cpu->r[7] ^ cpu->r[2]; }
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
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 8u)); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009BC98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009BCA0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009BC98:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009BBBC; }
L_1009BCA0:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C4CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1009C4D4u; afo_native_dispatch(cpu, 0x100DFD4Cu); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C5F8(ArmCpu *cpu) {
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009C678(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C694u; afo_native_dispatch(cpu, 0x100D9A9Cu); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1009C6ACu; afo_native_dispatch(cpu, 0x100DD17Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1009C6B8u; afo_native_dispatch(cpu, 0x100D8478u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C6C0u; afo_native_dispatch(cpu, 0x100DEF3Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C6D4; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C6D0u; afo_native_dispatch(cpu, 0x100DECECu); }
  { cpu->r[8] = cpu->r[0]; }
L_1009C6D4:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009D780(ArmCpu *cpu) {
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
L_1009D7AC:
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009D9B0; }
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
  { cpu->r[8] = cpu->r[2] + cpu->r[8]; }
L_1009D9B0:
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
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1009D7AC; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009EE78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[6] = 0x00000001u; }
  { cpu->r[7] = cpu->r[6]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1009EEA0u; afo_native_dispatch(cpu, 0x100DD5A8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009EEA8u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EF78; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EF78; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EF60; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1009EEEC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009EEE8u; afo_native_dispatch(cpu, 0x1009E7FCu); }
  { cpu->r[7] = cpu->r[0]; }
L_1009EEEC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EF60; }
  { cpu->r[14] = 0x1009EF18u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EF60; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EF5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009EF54u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009EF54u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[6] = cpu->r[0]; }
  { goto L_1009EF60; }
L_1009EF5C:
  { cpu->r[6] = 0x00000000u; }
L_1009EF60:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EF7C; }
L_1009EF78:
  { cpu->r[0] = 0x00000000u; }
L_1009EF7C:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F5FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 52u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); arm_w32(cpu, _a + 12u, cpu->r[4]); arm_w32(cpu, _a + 16u, cpu->r[5]); arm_w32(cpu, _a + 20u, cpu->r[6]); arm_w32(cpu, _a + 24u, cpu->r[7]); arm_w32(cpu, _a + 28u, cpu->r[8]); arm_w32(cpu, _a + 32u, cpu->r[9]); arm_w32(cpu, _a + 36u, cpu->r[10]); arm_w32(cpu, _a + 40u, cpu->r[11]); arm_w32(cpu, _a + 44u, cpu->r[12]); arm_w32(cpu, _a + 48u, cpu->r[14]); cpu->r[13] = _b - 52u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[6] = cpu->r[6] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
  { cpu->r[3] = 0x08010020u; }
L_1009F628:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
L_1009F634:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009F68C; }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] - 0x2u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[2] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[1] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[11] | 0x07C00000u; }
  { cpu->r[12] = cpu->r[12] & (cpu->r[2] << 5u); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[12] >> 5u); }
  { cpu->r[12] = cpu->r[1] & cpu->r[3]; }
  { cpu->r[10] = cpu->r[12] - (cpu->r[12] >> 5u); }
  { cpu->r[1] = cpu->r[1] | cpu->r[10]; }
  { cpu->r[2] = cpu->r[1] & cpu->r[11]; }
  { cpu->r[12] = cpu->r[1] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 16u); }
  { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[2]); }
L_1009F68C:
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F634; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[10] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[10], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[10]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F628; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 52u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); cpu->r[4] = arm_r32(cpu, _a + 12u); cpu->r[5] = arm_r32(cpu, _a + 16u); cpu->r[6] = arm_r32(cpu, _a + 20u); cpu->r[7] = arm_r32(cpu, _a + 24u); cpu->r[8] = arm_r32(cpu, _a + 28u); cpu->r[9] = arm_r32(cpu, _a + 32u); cpu->r[10] = arm_r32(cpu, _a + 36u); cpu->r[11] = arm_r32(cpu, _a + 40u); cpu->r[12] = arm_r32(cpu, _a + 44u); uint32_t _pc = arm_r32(cpu, _a + 48u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A00AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[14]); cpu->r[14] = _r; }
  { cpu->r[12] = (cpu->r[1] >> 6u); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[0] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[14] = cpu->r[3] | (cpu->r[14] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] >> 10u); }
  { cpu->r[0] = cpu->r[14] | (cpu->r[0] << 11u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0800(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = (cpu->r[0] >> 24u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[14]); cpu->r[14] = _r; }
  { cpu->r[14] = cpu->r[14] + 0x00000080u; }
  { cpu->r[14] = cpu->r[14] + (cpu->r[14] >> 8u); }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = 0x000000FFu - cpu->r[14]; }
  { cpu->r[3] = (cpu->r[0] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[12] = cpu->r[14] + (cpu->r[12] >> 8u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[4] = (cpu->r[3] << 16u); }
  { cpu->r[4] = cpu->r[4] | 0xFF000000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[12] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { cpu->r[12] = cpu->r[14] + (cpu->r[12] >> 8u); }
  { uint32_t _r = (cpu->r[12] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = cpu->r[3] + 0x00000080u; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x000000FFu); }
  { cpu->r[4] = cpu->r[4] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x000000FFu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[0] = cpu->r[0] + 0x00000080u; }
  { cpu->r[12] = cpu->r[0] + (cpu->r[0] >> 8u); }
  { cpu->r[1] = cpu->r[1] & 0x000000FFu; }
  { cpu->r[14] = cpu->r[14] + (cpu->r[12] >> 8u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = cpu->r[1] + 0x00000080u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[1] >> 8u); }
  { cpu->r[0] = cpu->r[4] | (cpu->r[3] >> 8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0E34(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0ED0; }
L_100A0E50:
  { cpu->r[14] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[5]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[6]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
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
  { rc_strh(cpu, (cpu->r[14] + cpu->r[5]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0E50; }
L_100A0ED0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A165C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1714; }
L_100A167C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { uint32_t _r = (cpu->r[6] * cpu->r[3]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] >> 5u); }
  { uint32_t _a = (cpu->r[12] + 0x2u); uint32_t _wb = (cpu->r[12] + 0x2u); uint32_t _v = arm_r8(cpu, _a); cpu->r[12] = _wb; cpu->r[1] = _v; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[12] = cpu->r[12] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 16u); }
  { cpu->r[3] = cpu->r[1] & ~(0x000007E0u); }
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
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[14] = cpu->r[14] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A167C; }
L_100A1714:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2208(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[0] + 0x000000C4u; }
  { cpu->r[14] = 0x100A2218u; afo_native_dispatch(cpu, 0x100D5FFCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A25D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x6Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[12] + 0x000000C4u; }
  { cpu->r[2] = cpu->r[14]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { cpu->r[14] = 0x100A2604u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2604u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A28D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100A28E4u; afo_native_dispatch(cpu, 0x10070864u); }
  { cpu->r[1] = cpu->r[0] + 0x00000001u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100A28F0u; afo_native_dispatch(cpu, 0x1007085Cu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A29BC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A29D4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2BE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[14] = 0x100A2BFCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A2C10u; afo_native_dispatch(cpu, 0x1009E8FCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2E0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2E24u; afo_native_dispatch(cpu, 0x100D5EDCu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A2E2Cu; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A321C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = ~(0x00000000u); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[13]; }
  { cpu->r[14] = 0x100A3240u; afo_native_dispatch(cpu, 0x100D604Cu); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x100A3248u; afo_native_dispatch(cpu, 0x100D4BBCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = cpu->r[3] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A3524(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A3568; }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A3584; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100A3564u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3564u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A3584; }
L_100A3568:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100A3584u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A3584u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A3584:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A4A54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A4A5Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA0u)); }
  { cpu->r[2] = 0x100A4508u; }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x18u), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A5570(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000011Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xB0u), cpu->r[2]); }
  { cpu->r[12] = 0x00000004u; }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[3] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xD4u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[3] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xD8u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + (cpu->r[2] << 4u))); }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[2] << 4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xC8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xECu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x110u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x000000B0u; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[7] = cpu->r[3] + 0x00000024u; }
  { cpu->r[6] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A585C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A565Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A5670u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A585C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x1Cu), cpu->r[3]); }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A5730; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[10] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A56F0u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5714; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A5708u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A585C; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[10]); }
L_100A5714:
  { cpu->r[0] = cpu->r[13] + 0x00000028u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A5724u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { goto L_100A5790; }
L_100A5730:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { cpu->r[10] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x100A5750u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A5774; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A5768u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A585C; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
L_100A5774:
  { cpu->r[0] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100A5784u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[5] = cpu->r[3]; }
L_100A5790:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000020u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100A57BCu; afo_native_dispatch(cpu, 0x100D01ACu); }
  { cpu->r[14] = 0x100A57C0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A57E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A57E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A585C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A5800u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5800u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[14] = 0x100A5840u; afo_native_dispatch(cpu, 0x100D1570u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A5854u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A5854u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A585C; }
L_100A585C:
  { cpu->r[13] = cpu->r[13] + 0x0000011Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A8298(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100A8338u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A835Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A835Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A8400u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A8414u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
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
L_100A8484:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100A8490u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100A84B0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8484; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8538; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100A84F8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A851C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A8510u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
L_100A851C:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A852Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100A859C; }
L_100A8538:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100A855Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A8580; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A8574u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
L_100A8580:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A8590u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100A859C:
  { cpu->r[0] = 0x00010000u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A85A8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A85C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A85DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A85F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A860Cu; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A865C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A865C:
  { cpu->r[14] = 0x100A8660u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A8670u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A8698; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A8688u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { goto L_100A86B0; }
L_100A8698:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[7], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[7] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[6], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[6] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[6]); }
L_100A86B0:
  { cpu->r[14] = 0x100A86B4u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A86C4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A86D0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000048u; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x100A86ECu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000040u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A8710u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A8710u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A89B0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A8738u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[13] + 0xF3u)); }
  { cpu->r[3] = (cpu->r[8] << 5u); }
  { cpu->r[8] = cpu->r[3] + 0x00000080u; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
L_100A8750:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A88BC; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A878Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A87A4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[10], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[12] = cpu->r[0] + _o2; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[6] + (cpu->r[5] << 1u); }
L_100A87B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = cpu->r[12] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[1] >> 11u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 8u); }
  { cpu->r[3] = (cpu->r[1] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = (cpu->r[7] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 8u); }
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 11u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[6] * cpu->r[2]); cpu->r[2] = _r; }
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
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A87B4; }
L_100A88BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A8900; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8998; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A88F4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8998; }
  { goto L_100A8930; }
L_100A8900:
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
L_100A8930:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A8974; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8998; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100A8968u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A8998; }
  { goto L_100A8984; }
L_100A8974:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100A8984:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { goto L_100A8750; }
L_100A8998:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A89B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A89B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A89B0:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AF440(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100AF448u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x94u)); }
  { cpu->r[3] = 0x100AEB98u; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100AF464(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100AF50Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100AF524u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
  { cpu->r[14] = 0x100AF530u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100AF54Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AF54Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100AF5E0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100AF5F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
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
  { cpu->r[14] = 0x100AF6DCu; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100AF738:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AF740u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AF760u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF738; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AF7EC; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AF7A8u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AF7CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF7C0u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100AF7CC:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF7DCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100AF850; }
L_100AF7EC:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100AF810u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AF834; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF828u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100AF834:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AF844u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100AF850:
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
  { cpu->r[14] = 0x100AF888u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AF890u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AF89Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100AF8B8u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100AF8C0u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100AF8E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AF8E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFD08; }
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
L_100AF92C:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFC04; }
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
  { cpu->r[14] = 0x100AF9D8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100AFA18:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100AFA3Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100AFAC8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[14] >> 9u)); }
  { goto L_100AFB04; }
L_100AFAC8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AFAE4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100AFB00u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = cpu->r[0]; }
L_100AFB04:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFBF8; }
L_100AFB28:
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
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AFBD0; }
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
L_100AFBD0:
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AFB28; }
L_100AFBF8:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AFA18; }
L_100AFC04:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AFC48; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFCF0; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AFC3Cu; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFCF0; }
  { goto L_100AFC88; }
L_100AFC48:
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
L_100AFC88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AFCCC; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFCF0; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100AFCC0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AFCF0; }
  { goto L_100AFCDC; }
L_100AFCCC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100AFCDC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { goto L_100AF92C; }
L_100AFCF0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AFD08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AFD08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AFD08:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B8BE0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B8BE8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x98u)); }
  { cpu->r[3] = 0x100B8564u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B8C04(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100B8C94u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B8CB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8CB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[12]); }
  { cpu->r[9] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B8D44u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B8D58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[8] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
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
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x000000FCu; }
  { cpu->r[6] = cpu->r[13] + 0x00000100u; }
L_100B8DC4:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100B8DD0u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x70u)); }
  { cpu->r[14] = 0x100B8DF0u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8DC4; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B8E70; }
  { cpu->r[12] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[7] = 0x00000001u; }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100B8E30u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8E54; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B8E48u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
L_100B8E54:
  { cpu->r[0] = cpu->r[13] + 0x00000064u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B8E64u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00010000u; }
  { goto L_100B8ED0; }
L_100B8E70:
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[12]); }
  { cpu->r[7] = 0x00000002u; }
  { cpu->r[4] = cpu->r[13] + 0x00000064u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x100B8E90u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8EB4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B8EA8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
L_100B8EB4:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100B8EC4u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
L_100B8ED0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[3] = cpu->r[13] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100B8EFCu; afo_native_dispatch(cpu, 0x100D03DCu); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B8F48; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100B8F48:
  { cpu->r[14] = 0x100B8F4Cu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8F5Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B8F84; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B8F74u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { goto L_100B8F9C; }
L_100B8F84:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[5], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
L_100B8F9C:
  { cpu->r[14] = 0x100B8FA0u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B8FB0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B8FBCu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000054u; }
  { cpu->r[3] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x100B8FD8u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B8FFCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B8FFCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B90BC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 1u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100B9020u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[12] + 0x27u)); }
  { cpu->r[3] = (cpu->r[0] << 5u); }
  { cpu->r[0] = cpu->r[3] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 8u)); }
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
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x100B90A4u; afo_native_dispatch(cpu, 0x100D455Cu); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B90BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B90BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B90BC:
  { cpu->r[13] = cpu->r[13] + 0x00000158u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BC6F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BC6FCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100BC07Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BC718(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100BC7A8u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BC7CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BC7CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x000000D8u; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[12] = cpu->r[3] + 0x00000024u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[12]); }
  { cpu->r[9] = cpu->r[3] + 0x00000048u; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BC858u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BC86Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[8] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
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
  { cpu->r[12] = cpu->r[13] + 0x000000E8u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[6] = cpu->r[13] + 0x000000ECu; }
L_100BC8D8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100BC8E4u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[12] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x70u)); }
  { cpu->r[14] = 0x100BC904u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BC8D8; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BC98C; }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BC948u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BC970; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BC960u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
L_100BC970:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BC980u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[8] = 0x00010000u; }
  { goto L_100BC9F4; }
L_100BC98C:
  { cpu->r[12] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[12]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = 0x100BC9B0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BC9D8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BC9C8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[12]); }
L_100BC9D8:
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BC9E8u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[8] = cpu->r[3]; }
L_100BC9F4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x0000004Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000048u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x100BCA20u; afo_native_dispatch(cpu, 0x100D03DCu); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BCA6C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100BCA6C:
  { cpu->r[14] = 0x100BCA70u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100BCA80u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BCAA8; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100BCA98u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { goto L_100BCAC4; }
L_100BCAA8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
L_100BCAC4:
  { cpu->r[14] = 0x100BCAC8u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BCAD8u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BCAE4u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000040u; }
  { cpu->r[3] = cpu->r[13] + 0x0000003Cu; }
  { cpu->r[14] = 0x100BCB00u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000038u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100BCB24u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BCB24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCD98; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100BCB4Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[7] + 0x27u)); }
  { cpu->r[3] = (cpu->r[8] << 5u); }
  { cpu->r[8] = cpu->r[3] + 0x00000080u; }
  { cpu->r[8] = cpu->r[8] + ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 8u)); }
L_100BCB68:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BCCA4; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BCBA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100BCBBCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[7], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[4] = cpu->r[0] + _o2; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = cpu->r[12] + (cpu->r[5] << 1u); }
  { cpu->r[5] = 0x00000200u; }
L_100BCBD4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[4] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[3] = cpu->r[10] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[10])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100BCC80; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[12] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[2] = (cpu->r[1] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[12] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 10u); }
  { cpu->r[1] = (cpu->r[1] >> 11u); }
  { cpu->r[3] = (cpu->r[12] >> 11u); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[2]); }
L_100BCC80:
  { cpu->r[14] = cpu->r[14] + 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[6], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BCBD4; }
L_100BCCA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BCCE8; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[12] = cpu->r[12] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BCD80; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BCCDCu; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BCD80; }
  { goto L_100BCD18; }
L_100BCCE8:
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
L_100BCD18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x88u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100BCD5C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BCD80; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x100BCD50u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BCD80; }
  { goto L_100BCD6C; }
L_100BCD5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
L_100BCD6C:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[12] = cpu->r[12] + (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[12]); }
  { goto L_100BCB68; }
L_100BCD80:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[12] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100BCD98u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BCD98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100BCD98:
  { cpu->r[13] = cpu->r[13] + 0x00000144u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C4B00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100C4B08u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100C424Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100C4B24(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100C4BCCu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100C4BE4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
  { cpu->r[14] = 0x100C4BF0u; afo_native_dispatch(cpu, 0x10091D38u); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100C4C0Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C4C0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100C4CA0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C4CB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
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
  { cpu->r[14] = 0x100C4D9Cu; afo_native_dispatch(cpu, 0x100CEFD0u); }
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
L_100C4DF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4E00u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4E20u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4DF8; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C4EAC; }
  { cpu->r[6] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C4E68u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C4E8C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4E80u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
L_100C4E8C:
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4E9Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100C4F10; }
L_100C4EAC:
  { cpu->r[6] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[6]); }
  { cpu->r[7] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x00000080u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[14] = 0x100C4ED0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C4EF4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4EE8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
L_100C4EF4:
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C4F04u; afo_native_dispatch(cpu, 0x100CE958u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100C4F10:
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
  { cpu->r[14] = 0x100C4F48u; afo_native_dispatch(cpu, 0x100D05F8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4F50u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4F5Cu; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000068u; }
  { cpu->r[14] = 0x100C4F78u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100C4F80u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000064u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C4FA8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C4FA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C53D4; }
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
L_100C4FEC:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C52D0; }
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
  { cpu->r[14] = 0x100C5098u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100C50D8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = 0x00000010u; }
  { cpu->r[10] = cpu->r[10] + cpu->r[5]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[10] + cpu->r[1]); cpu->r[1] = _r; rc_set_nz(cpu, _r); }
  { cpu->r[0] = 0x00200000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100C50FCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C5188; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[14] >> 9u)); }
  { goto L_100C51C4; }
L_100C5188:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[8] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[4] = (cpu->r[5] << 5u); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C51A4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = cpu->r[7] - cpu->r[6]; }
  { cpu->r[0] = cpu->r[14]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C51C0u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[14] = cpu->r[0]; }
L_100C51C4:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[7]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C52C4; }
  { cpu->r[4] = 0x00000200u; }
L_100C51EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[6] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[2] = cpu->r[7] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[4])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[1] = cpu->r[3] + cpu->r[6]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[12] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C529C; }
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
L_100C529C:
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[6]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[7]); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C51EC; }
L_100C52C4:
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C50D8; }
L_100C52D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xFCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xFCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C5314; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[7] = cpu->r[7] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[7]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C53BC; }
  { cpu->r[0] = cpu->r[13] + 0x000000C4u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C5308u; afo_native_dispatch(cpu, 0x100CE958u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C53BC; }
  { goto L_100C5354; }
L_100C5314:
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
L_100C5354:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C5398; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[6] = cpu->r[6] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C53BC; }
  { cpu->r[0] = cpu->r[13] + 0x00000080u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[14] = 0x100C538Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C53BC; }
  { goto L_100C53A8; }
L_100C5398:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
L_100C53A8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[7]); }
  { goto L_100C4FEC; }
L_100C53BC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C53D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C53D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C53D4:
  { cpu->r[13] = cpu->r[13] + 0x00000174u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CD7B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[3]; }
  { cpu->r[5] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD82C; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CD82C; }
  { cpu->r[1] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { uint32_t _r = cpu->r[3] & ~(0xF0000000u); cpu->r[12] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CD80C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[5] = cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[14] = 0x100CD80Cu; afo_native_dispatch(cpu, 0x100D48DCu); }
L_100CD80C:
  { cpu->r[0] = cpu->r[4] + 0x0000001Cu; }
  { cpu->r[14] = 0x100CD814u; afo_native_dispatch(cpu, 0x100D4A0Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x100CD824u; afo_native_dispatch(cpu, 0x100CD6C8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100CD82Cu; afo_native_dispatch(cpu, 0x100D4AECu); }
L_100CD82C:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CD9F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDA5C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDA5C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5] + 0x0000001Cu; }
  { cpu->r[14] = 0x100CDA24u; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { cpu->r[2] = cpu->r[2] & ~(0xF0000000u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[14] = 0x100CDA40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CDA40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x44u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100CDA50u; afo_native_dispatch(cpu, 0x100CD6DCu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100CDA58u; afo_native_dispatch(cpu, 0x100D4AECu); }
  { goto L_100CDAD0; }
L_100CDA5C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDA88; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_add_flags(cpu, cpu->r[1], 0x00000019u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDA88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100CDA84u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CDA84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100CDAD0; }
L_100CDA88:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDAB4; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDAB4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100CDAB0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CDAB0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100CDAD0; }
L_100CDAB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDAD0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5] + 0x0000001Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100CDAD0u; afo_native_dispatch(cpu, 0x100D4A0Cu); }
L_100CDAD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CDE88(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[7] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDF0C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CDF0C; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CDF0C; }
  { cpu->r[4] = cpu->r[5] + 0x00000020u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100CDF0C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100CDEE4u; afo_native_dispatch(cpu, 0x100D48DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[7] = cpu->r[3] & ~(0xF0000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[10]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[5] + 0x00000004u; }
  { cpu->r[14] = 0x100CDF04u; afo_native_dispatch(cpu, 0x100D604Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100CDF0Cu; afo_native_dispatch(cpu, 0x100D4AECu); }
L_100CDF0C:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CE418(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[0] = cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CE6E8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = 0x00010000u; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100CE5C8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[5] = 0x00000001u; }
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
L_100CE5C8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x18u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[9] = cpu->r[8] & 0x00FF0000u; }
  { cpu->r[11] = cpu->r[8] & 0x0000FF00u; }
  { cpu->r[11] = (cpu->r[11] << 8u); }
  { cpu->r[12] = cpu->r[8] & 0x000000FFu; }
  { cpu->r[12] = (cpu->r[12] << 16u); }
  { cpu->r[8] = cpu->r[8] & 0xFF000000u; }
  { cpu->r[8] = (cpu->r[8] >> 8u); }
  { cpu->r[10] = cpu->r[5] - cpu->r[7]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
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
  { cpu->r[5] = cpu->r[6] & 0x00FF0000u; }
  { cpu->r[10] = cpu->r[5] - cpu->r[9]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[9] = cpu->r[9] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[9]); }
  { cpu->r[5] = cpu->r[6] & 0x0000FF00u; }
  { cpu->r[10] = (cpu->r[5] << 8u) - cpu->r[11]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[11] = cpu->r[11] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[11]); }
  { cpu->r[5] = cpu->r[6] & 0x000000FFu; }
  { cpu->r[10] = (cpu->r[5] << 16u) - cpu->r[12]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[12] = cpu->r[12] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[12]); }
  { cpu->r[5] = cpu->r[6] & 0xFF000000u; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[1] + 0x1Cu)); }
  { cpu->r[10] = (cpu->r[5] >> 8u) - cpu->r[8]; }
  { rc_mull(cpu, 1, 0, 0, 5u, 3u, 10u, 4u); }
  { cpu->r[3] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[5] << 16u); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { rc_mull(cpu, 1, 0, 0, 5u, 10u, 3u, 14u); }
  { cpu->r[10] = (cpu->r[10] >> 16u); }
  { cpu->r[10] = cpu->r[10] | (cpu->r[5] << 16u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[2] + 0x1Cu)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[8]); }
  { cpu->r[1] = cpu->r[5] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[1]; }
L_100CE6E8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D087C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
L_100D08B0:
  { cpu->r[0] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0x000000FFu; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[1] + cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0920; }
  { uint32_t _r = cpu->r[1] & 0x00000001u; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D08F8; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + 0x0u), cpu->r[4]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
L_100D08F8:
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
  { cpu->r[4] = cpu->r[4] | (cpu->r[4] << 16u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D0918; }
L_100D090C:
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x4u); rc_str32(cpu, _a, cpu->r[4]); cpu->r[2] = _wb; }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D090C; }
L_100D0918:
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D0920; }
  { rc_strh(cpu, (cpu->r[2] + 0x0u), cpu->r[4]); }
L_100D0920:
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D0974; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D09C8; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x38u), cpu->r[12]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D0950u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D09C8; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[1] + 0x38u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D0978; }
L_100D0974:
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
L_100D0978:
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D09BC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D09C8; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D09A0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D09C8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { goto L_100D09C0; }
L_100D09BC:
  { cpu->r[8] = cpu->r[8] + cpu->r[10]; }
L_100D09C0:
  { cpu->r[6] = cpu->r[6] + (cpu->r[5] << 1u); }
  { goto L_100D08B0; }
L_100D09C8:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D172C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { cpu->r[0] = cpu->r[0] | (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[0] >> 8u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[0] >> 4u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[0] >> 2u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D1768; }
L_100D1758:
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D1758; }
L_100D1768:
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { cpu->r[0] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 4u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D17D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = cpu->r[2] - cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D19D8; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[8] = (cpu->r[6] >> 8u); }
  { cpu->r[8] = cpu->r[8] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[8]); }
  { cpu->r[12] = cpu->r[6] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[12]); }
  { cpu->r[8] = (cpu->r[6] << 8u); }
  { cpu->r[8] = cpu->r[8] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[6] = (cpu->r[6] << 16u); }
  { cpu->r[6] = cpu->r[6] & 0x00FF0000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[12] + 0x18u)); }
  { cpu->r[8] = (cpu->r[4] >> 8u); }
  { cpu->r[8] = cpu->r[8] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[12] = cpu->r[4] & 0x00FF0000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { cpu->r[7] = (cpu->r[4] << 8u); }
  { cpu->r[7] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[4] = (cpu->r[4] << 16u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[0] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100D1868u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D1884u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[0] = cpu->r[12] - cpu->r[8]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D189Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x2Cu), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[7] - cpu->r[12]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D18B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D18C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x34u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[8] - cpu->r[12]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D18D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x3Cu), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D18F4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[0] = cpu->r[3] - cpu->r[0]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100D190Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[9] + 0x1Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[4] = (cpu->r[3] << 16u) - cpu->r[4]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x8u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D1928u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D1940u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D1958u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[8] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D1970u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[6] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x28u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D1984u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[12] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[9] + 0x40u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x18u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D199Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100D19B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x14u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1Cu)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[9] + 0x38u), cpu->r[0]); }
  { goto L_100D19DC; }
L_100D19D8:
  { cpu->r[0] = cpu->r[1]; }
L_100D19DC:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4354(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[0]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[1]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[2]); cpu->r[13] = _wb; }
  { uint32_t _a = (cpu->r[13] - 0x4u); uint32_t _wb = (cpu->r[13] - 0x4u); rc_str32(cpu, _a, cpu->r[3]); cpu->r[13] = _wb; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
L_100D4370:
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
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D447C; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[1] << 1u); }
L_100D43E4:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[11] = cpu->r[1] & (cpu->r[7] >> 15u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[12] = cpu->r[8] & cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[12], 1u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[11] = cpu->r[11] + _o2; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[11])); }
  { uint32_t _r = cpu->r[3] & 0x00000020u; cpu->r[14] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D4464; }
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
  { uint32_t _r = (cpu->r[6] * cpu->r[14]); cpu->r[14] = _r; }
  { cpu->r[4] = cpu->r[1] | 0x07C00000u; }
  { cpu->r[3] = 0x08010020u; }
  { cpu->r[14] = cpu->r[14] & (cpu->r[4] << 5u); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[14] >> 5u); }
  { cpu->r[10] = cpu->r[9] & cpu->r[3]; }
  { cpu->r[3] = cpu->r[10] - (cpu->r[10] >> 5u); }
  { cpu->r[3] = cpu->r[9] | cpu->r[3]; }
  { cpu->r[10] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[9] = cpu->r[3] & cpu->r[1]; }
  { cpu->r[3] = cpu->r[9] | (cpu->r[10] >> 16u); }
  { uint32_t _a = cpu->r[2]; uint32_t _wb = (cpu->r[2] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[2] = _wb; }
L_100D4464:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  { cpu->r[7] = cpu->r[7] + cpu->r[1]; }
  { cpu->r[8] = cpu->r[8] + cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D43E4; }
L_100D447C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[11] = rc_sub_flags(cpu, cpu->r[11], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[11]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D44BC; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4550; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D44B0u; afo_native_dispatch(cpu, 0x100CE1BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4550; }
  { goto L_100D44EC; }
L_100D44BC:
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
L_100D44EC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x38u)); }
  { cpu->r[12] = rc_sub_flags(cpu, cpu->r[12], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[12]); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100D452C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4550; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100D4520u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100D4550; }
  { goto L_100D453C; }
L_100D452C:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
L_100D453C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[0] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[1]); }
  { goto L_100D4370; }
L_100D4550:
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100D522C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D52AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCD4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D533C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCB4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D53DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED998u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D547C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFD4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D551C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA78u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D55BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAD0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D565C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB04u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D56FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA90u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D579C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D583C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBF0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D58DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB54u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D597C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB8Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5AEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5BAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5C6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB0Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE008u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5DEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED918u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5EAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC3Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D604C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC8Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D611C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA04u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D61EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9E4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D62BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE050u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D638C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCFCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D645C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFECu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100D65F0_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D65F0u: goto L_100D65F0;
    case 0x100D65F4u: goto L_100D65F4;
    case 0x100D65F8u: goto L_100D65F8;
    case 0x100D65FCu: goto L_100D65FC;
    case 0x100D6600u: goto L_100D6600;
    case 0x100D6604u: goto L_100D6604;
    case 0x100D6608u: goto L_100D6608;
    case 0x100D660Cu: goto L_100D660C;
    case 0x100D6610u: goto L_100D6610;
    case 0x100D6614u: goto L_100D6614;
    case 0x100D6618u: goto L_100D6618;
    case 0x100D661Cu: goto L_100D661C;
    case 0x100D6620u: goto L_100D6620;
    case 0x100D6624u: goto L_100D6624;
    case 0x100D6628u: goto L_100D6628;
    default: afo_native_bad_jump(cpu, 0x100D65F0u, _entry); return;
  }
L_100D65F0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D65F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D65F4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D65F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D65F8:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D65FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D65FC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6600:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6604u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6604:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6608u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6608:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D660Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D660C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6610u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6610:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6614u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6614:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6618u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6618:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D661Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D661C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6620u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6620:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6624u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6624:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6628u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D6628:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100D65F0(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D65F0u); }
void fn_100D65F4(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D65F4u); }
void fn_100D65F8(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D65F8u); }
void fn_100D65FC(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D65FCu); }
void fn_100D6600(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6600u); }
void fn_100D6604(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6604u); }
void fn_100D6608(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6608u); }
void fn_100D660C(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D660Cu); }
void fn_100D6610(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6610u); }
void fn_100D6614(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6614u); }
void fn_100D6618(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6618u); }
void fn_100D661C(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D661Cu); }
void fn_100D6620(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6620u); }
void fn_100D6624(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6624u); }
void fn_100D6628(ArmCpu *cpu) { fn_100D65F0_impl(cpu, 0x100D6628u); }

void fn_100D6C40(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6C50u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6D28(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D508Cu); return; }
}

static void fn_100D6D60_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D6D60u: goto L_100D6D60;
    case 0x100D6D64u: goto L_100D6D64;
    default: afo_native_bad_jump(cpu, 0x100D6D60u, _entry); return;
  }
L_100D6D60:
  { afo_native_dispatch(cpu, 0x1009AF38u); return; }
L_100D6D64:
  { cpu->r[3] = 0x100ECD14u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6D74u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_100D6D60(ArmCpu *cpu) { fn_100D6D60_impl(cpu, 0x100D6D60u); }
void fn_100D6D64(ArmCpu *cpu) { fn_100D6D60_impl(cpu, 0x100D6D64u); }

void fn_100D6F00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D6FC8; }
L_100D6F18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6FC4; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6F30u; afo_native_dispatch(cpu, 0x100DA0D4u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D6F3Cu; afo_native_dispatch(cpu, 0x100DD834u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000004u; }
  { goto L_100D6F74; }
L_100D6F48:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6F50u; afo_native_dispatch(cpu, 0x100DE034u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6F6C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D6F64u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D6F6Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
L_100D6F6C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D6F74u; afo_native_dispatch(cpu, 0x100D8DA0u); }
L_100D6F74:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D6F80u; afo_native_dispatch(cpu, 0x100DDAE4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D6F90u; afo_native_dispatch(cpu, 0x100D8800u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D6F48; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D6FC4; }
  { cpu->r[0] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6FB8u; afo_native_dispatch(cpu, 0x100D7BC0u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[5] << 2u)), cpu->r[3]); }
L_100D6FC4:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D6FC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D6F18; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6FE0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[8] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D6FECu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7BC0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7BE8; }
L_100D7BD8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7BE0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7BE8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7BD8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7C10; }
L_100D7C00:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7C08u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7C10:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7C00; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7C28u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D80D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D80FC; }
  { cpu->r[14] = 0x100D80F4u; afo_native_dispatch(cpu, 0x1005E604u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
L_100D80FC:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8108u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D82F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED8D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8310u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8328; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D8320u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_100D8328; }
L_100D8328:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D861C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8638; }
  { cpu->r[14] = 0x100D8634u; afo_native_dispatch(cpu, 0x100DEBF0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8638:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8800(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8A60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100D8A74u; afo_native_dispatch(cpu, 0x100DF024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D8A84u; afo_native_dispatch(cpu, 0x100D8F38u); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100D8A8Cu; afo_native_dispatch(cpu, 0x100DF024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D8B0C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D8B0C; }
L_100D8AB4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8AF0; }
  { cpu->r[14] = 0x100D8ACCu; afo_native_dispatch(cpu, 0x100E3024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8AF0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { cpu->r[14] = 0x100D8AE8u; afo_native_dispatch(cpu, 0x100DD94Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { goto L_100D8B0C; }
L_100D8AF0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D8AB4; }
L_100D8B0C:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9334(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D9354u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D9380; }
  { cpu->r[2] = cpu->r[4]; }
L_100D9368:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D9368; }
L_100D9380:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9680(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9798(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[4] = (cpu->r[2] << 16u); }
  { cpu->r[4] = (cpu->r[4] >> 16u); }
  { cpu->r[14] = 0x100D97B4u; afo_native_dispatch(cpu, 0x1005AC64u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100D97C0u; afo_native_dispatch(cpu, 0x1005ACD8u); }
  { rc_strh(cpu, (cpu->r[5] + 0x50u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x54u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100D97D4u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9D78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9D94u; afo_native_dispatch(cpu, 0x100DA294u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9DA4u; afo_native_dispatch(cpu, 0x100DF024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9DC0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9DB4u; afo_native_dispatch(cpu, 0x100DE06Cu); }
  { cpu->r[14] = 0x100D9DB8u; afo_native_dispatch(cpu, 0x100DDE70u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9DC8; }
L_100D9DC0:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9DC8:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA034(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100DA044u; afo_native_dispatch(cpu, 0x100DA3C0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA1D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA1E0u; afo_native_dispatch(cpu, 0x100DA428u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA37C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA3B4(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA464(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100DA788_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DA788u: goto L_100DA788;
    case 0x100DA790u: goto L_100DA790;
    case 0x100DA798u: goto L_100DA798;
    default: afo_native_bad_jump(cpu, 0x100DA788u, _entry); return;
  }
L_100DA788:
  { cpu->r[0] = cpu->r[0] - 0x00000014u; }
  { afo_native_dispatch(cpu, 0x100D5ABCu); return; }
L_100DA790:
  { cpu->r[0] = cpu->r[0] - 0x00000014u; }
  { afo_native_dispatch(cpu, 0x100D542Cu); return; }
L_100DA798:
  { cpu->r[0] = cpu->r[0] - 0x00000014u; }
  { afo_native_dispatch(cpu, 0x100D5ACCu); return; }
}
void fn_100DA788(ArmCpu *cpu) { fn_100DA788_impl(cpu, 0x100DA788u); }
void fn_100DA790(ArmCpu *cpu) { fn_100DA788_impl(cpu, 0x100DA790u); }
void fn_100DA798(ArmCpu *cpu) { fn_100DA788_impl(cpu, 0x100DA798u); }

void fn_100DA9B0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000028u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x100271B8u); return; }
}

void fn_100DA9D4(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000028u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x1002AC7Cu); return; }
}

void fn_100DA9F8(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000028u; }
  { cpu->r[0] = cpu->r[0] - 0x00000100u; }
  { afo_native_dispatch(cpu, 0x10021264u); return; }
}

void fn_100DAB30(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100D6978u); return; }
}

static void fn_100DAB78_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DAB78u: goto L_100DAB78;
    case 0x100DAB80u: goto L_100DAB80;
    case 0x100DAB88u: goto L_100DAB88;
    case 0x100DAB90u: goto L_100DAB90;
    case 0x100DAB98u: goto L_100DAB98;
    case 0x100DABA0u: goto L_100DABA0;
    case 0x100DABA8u: goto L_100DABA8;
    case 0x100DABB0u: goto L_100DABB0;
    case 0x100DABB8u: goto L_100DABB8;
    case 0x100DABC0u: goto L_100DABC0;
    case 0x100DABC8u: goto L_100DABC8;
    case 0x100DABD0u: goto L_100DABD0;
    case 0x100DABD8u: goto L_100DABD8;
    case 0x100DABE0u: goto L_100DABE0;
    case 0x100DABE8u: goto L_100DABE8;
    case 0x100DABF0u: goto L_100DABF0;
    case 0x100DABF8u: goto L_100DABF8;
    case 0x100DAC00u: goto L_100DAC00;
    case 0x100DAC08u: goto L_100DAC08;
    case 0x100DAC10u: goto L_100DAC10;
    case 0x100DAC18u: goto L_100DAC18;
    case 0x100DAC20u: goto L_100DAC20;
    case 0x100DAC28u: goto L_100DAC28;
    case 0x100DAC30u: goto L_100DAC30;
    default: afo_native_bad_jump(cpu, 0x100DAB78u, _entry); return;
  }
L_100DAB78:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001C1D0u); return; }
L_100DAB80:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10009EE0u); return; }
L_100DAB88:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10019CF4u); return; }
L_100DAB90:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100269D8u); return; }
L_100DAB98:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1002A808u); return; }
L_100DABA0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10036E74u); return; }
L_100DABA8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10027EC0u); return; }
L_100DABB0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100285F8u); return; }
L_100DABB8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001B628u); return; }
L_100DABC0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10022A94u); return; }
L_100DABC8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10010C60u); return; }
L_100DABD0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10015758u); return; }
L_100DABD8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001BCCCu); return; }
L_100DABE0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10010FF0u); return; }
L_100DABE8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10011C80u); return; }
L_100DABF0:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100258E0u); return; }
L_100DABF8:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10025E24u); return; }
L_100DAC00:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10023A14u); return; }
L_100DAC08:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100247A8u); return; }
L_100DAC10:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10024D74u); return; }
L_100DAC18:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001FC0Cu); return; }
L_100DAC20:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001D020u); return; }
L_100DAC28:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x1001D8BCu); return; }
L_100DAC30:
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100E25FCu); return; }
}
void fn_100DAB78(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAB78u); }
void fn_100DAB80(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAB80u); }
void fn_100DAB88(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAB88u); }
void fn_100DAB90(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAB90u); }
void fn_100DAB98(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAB98u); }
void fn_100DABA0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABA0u); }
void fn_100DABA8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABA8u); }
void fn_100DABB0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABB0u); }
void fn_100DABB8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABB8u); }
void fn_100DABC0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABC0u); }
void fn_100DABC8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABC8u); }
void fn_100DABD0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABD0u); }
void fn_100DABD8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABD8u); }
void fn_100DABE0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABE0u); }
void fn_100DABE8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABE8u); }
void fn_100DABF0(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABF0u); }
void fn_100DABF8(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DABF8u); }
void fn_100DAC00(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC00u); }
void fn_100DAC08(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC08u); }
void fn_100DAC10(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC10u); }
void fn_100DAC18(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC18u); }
void fn_100DAC20(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC20u); }
void fn_100DAC28(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC28u); }
void fn_100DAC30(ArmCpu *cpu) { fn_100DAB78_impl(cpu, 0x100DAC30u); }

void fn_100DB64C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB65Cu; afo_native_dispatch(cpu, 0x100DE3B0u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB6B8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB670u; afo_native_dispatch(cpu, 0x100E2E54u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB6A0; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB6A0:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB6BC; }
L_100DB6B8:
  { cpu->r[0] = 0x00000000u; }
L_100DB6BC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBC98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100DBD7C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DBCC8; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100DBCC4u; afo_native_dispatch(cpu, 0x100DB128u); }
  { goto L_100DBD80; }
L_100DBCC8:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DBCD0u; afo_native_dispatch(cpu, 0x100DE2C8u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBD7C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x100DBCE4u; afo_native_dispatch(cpu, 0x100E2E3Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100DBD04; }
L_100DBCF4:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100DBCF4; }
L_100DBD04:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DBD2C; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  { goto L_100DBD68; }
L_100DBD2C:
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DBD50; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DBD68; }
L_100DBD50:
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[4]); }
L_100DBD68:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DBD80; }
L_100DBD7C:
  { cpu->r[0] = 0x00000000u; }
L_100DBD80:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCB1C(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[1] - cpu->r[12]; }
  { cpu->r[1] = (cpu->r[1] >> 13u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = (cpu->r[3] >> 13u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DCB4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DCB4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[12] << 2u)), cpu->r[2]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100DCB4C; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DD3F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[6] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DD41Cu; afo_native_dispatch(cpu, 0x1006EBB0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[14] = 0x100DD424u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD4B8; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD440u; afo_native_dispatch(cpu, 0x100DA254u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD448u; afo_native_dispatch(cpu, 0x100DD924u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = cpu->r[13] + 0x00000004u; }
  { goto L_100DD498; }
L_100DD454:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD45Cu; afo_native_dispatch(cpu, 0x100DE064u); }
  { cpu->r[14] = 0x100DD460u; afo_native_dispatch(cpu, 0x100DEA88u); }
  { cpu->r[2] = (cpu->r[0] << 16u); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[14] = 0x100DD474u; afo_native_dispatch(cpu, 0x1006EBBCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DD490; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DD48Cu; afo_native_dispatch(cpu, 0x100D9CD8u); }
  { goto L_100DD4C4; }
L_100DD490:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DD498u; afo_native_dispatch(cpu, 0x100D8EE8u); }
L_100DD498:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100DD4A0u; afo_native_dispatch(cpu, 0x100DDBBCu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DD4B0u; afo_native_dispatch(cpu, 0x100D8890u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DD454; }
L_100DD4B8:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DD4C4u; afo_native_dispatch(cpu, 0x100DCA44u); }
L_100DD4C4:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDA78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDA8Cu; afo_native_dispatch(cpu, 0x100DA054u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDDC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DDDD8u; afo_native_dispatch(cpu, 0x100D9FD4u); }
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100DDDE0u; afo_native_dispatch(cpu, 0x100DD76Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { goto L_100DDE04; }
L_100DDDEC:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DDDF4u; afo_native_dispatch(cpu, 0x100DE00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DDDFCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DDE04u; afo_native_dispatch(cpu, 0x100D8CD0u); }
L_100DDE04:
  { cpu->r[0] = cpu->r[4] + 0x00000008u; }
  { cpu->r[14] = 0x100DDE0Cu; afo_native_dispatch(cpu, 0x100DDA54u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DDE1Cu; afo_native_dispatch(cpu, 0x100D87A0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DDDEC; }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE5F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE610; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE630; }
L_100DE610:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE618u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE65C; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE628u; afo_native_dispatch(cpu, 0x100D98F8u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE65C; }
L_100DE630:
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
L_100DE65C:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB24(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB58(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEB80(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBA8(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEBE0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEC18(ArmCpu *cpu) {
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x50u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[0] + 0x51u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DED44(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED54u; afo_native_dispatch(cpu, 0x100DEFF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DED68; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DED64u; afo_native_dispatch(cpu, 0x100DE054u); }
  { cpu->r[14] = 0x100DED68u; afo_native_dispatch(cpu, 0x100DEC38u); }
L_100DED68:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEF3C(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100DEFD4u); return; }
}

void fn_100DEF94(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF0AC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF0B8u; afo_native_dispatch(cpu, 0x100DF2C8u); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[10] = 0x0000FFFFu; }
L_100DF0C8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF0D4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100DF0E4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 1u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DF118; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_100DF140; }
L_100DF118:
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100DF13C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[7] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { goto L_100DF140; }
L_100DF13C:
  { cpu->r[8] = 0x00000010u; }
L_100DF140:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100DF0C8; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0860(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { afo_native_dispatch(cpu, 0x100E0870u); return; }
}

void fn_100E0870(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E08F0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = cpu->r[2] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[14] = 0x100E08A0u; afo_native_dispatch(cpu, 0x100E2CF4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E08DC; }
  { cpu->r[0] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100E08DC; }
  { cpu->r[12] = ~(0x00000003u); }
L_100E08BC:
  { cpu->r[1] = (cpu->r[0] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E08BC; }
L_100E08DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100E08F0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0C00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0C5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0C4C; }
  { cpu->r[14] = 0x00000004u; }
L_100E0C30:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0C30; }
L_100E0C4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
L_100E0C5C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1468(ArmCpu *cpu) {
  goto L_100E1468;
L_100DF710:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF738; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF738:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1468:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E1470u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E149C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E14D0; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E14CC; }
L_100E149C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E14BC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E14D0; }
L_100E14BC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E14CC:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E14D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E14EC; }
  { goto L_100DF710; }
L_100E14EC:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E20E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2120; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E2114u; afo_native_dispatch(cpu, 0x100E0F78u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2120u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2120:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E231C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2358; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E234Cu; afo_native_dispatch(cpu, 0x100E13DCu); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2358u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2358:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2580(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = 0x00000000u; }
  { goto L_100E25A4; }
L_100E258C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E25A0; }
  { afo_native_dispatch(cpu, 0x100E0D90u); return; }
L_100E25A0:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
L_100E25A4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E258C; }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E26E4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { afo_native_dispatch(cpu, 0x10096F74u); return; }
}

void fn_100E2770(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[5] = (cpu->r[1] << 16u); }
  { cpu->r[5] = (cpu->r[5] >> 16u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100E2794u; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[4] = cpu->r[4] & ~(0xF0000000u); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x100E27A8u; afo_native_dispatch(cpu, 0x100D499Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x100E27C8u; afo_native_dispatch(cpu, 0x1009AA94u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2E78(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2ED8(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F88(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3004(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3064(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

