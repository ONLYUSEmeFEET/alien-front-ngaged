#include "recomp_gen/recomp_runtime.h"

void fn_100000CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000448u; }
  { cpu->r[14] = 0x100000DCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100000E4u; afo_native_dispatch(cpu, 0x1002869Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x114u), cpu->r[0]); }
  { cpu->r[0] = 0x100E379Cu; }
  { cpu->r[1] = 0x100E37B0u; }
  { cpu->r[14] = 0x100000F4u; afo_native_dispatch(cpu, 0x100D657Cu); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x10000100u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x100EC764u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x108u), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x1000011Cu; afo_native_dispatch(cpu, 0x100D5D7Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x104u), cpu->r[0]); }
  { cpu->r[14] = 0x10000124u; afo_native_dispatch(cpu, 0x10000008u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10Cu), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x110u), cpu->r[0]); }
  { cpu->r[0] = 0x00000001u; }
  { cpu->r[14] = 0x10000134u; afo_native_dispatch(cpu, 0x10000038u); }
  { cpu->r[14] = 0x10000138u; afo_native_dispatch(cpu, 0x1005E688u); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x78u), cpu->r[3]); }
  { cpu->r[0] = 0x100E30A0u; }
  { cpu->r[14] = 0x10000150u; afo_native_dispatch(cpu, 0x1005DA8Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1000015Cu; afo_native_dispatch(cpu, 0x1005E9D4u); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x10000164u; afo_native_dispatch(cpu, 0x1002C0B8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x10000170u; afo_native_dispatch(cpu, 0x1002CFF4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x10000188u; afo_native_dispatch(cpu, 0x1005EE6Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0xCu), cpu->r[3]); }
  { cpu->r[14] = 0x10000198u; afo_native_dispatch(cpu, 0x1005D788u); }
  { cpu->r[14] = 0x1000019Cu; afo_native_dispatch(cpu, 0x1005189Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x100001A8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100001B0u; afo_native_dispatch(cpu, 0x10010A90u); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = 0x0000007Cu; }
  { cpu->r[14] = 0x100001BCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100001C8u; afo_native_dispatch(cpu, 0x10014594u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x100001D4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100001E0u; afo_native_dispatch(cpu, 0x100021F0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = 0x000001ECu; }
  { cpu->r[14] = 0x100001ECu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100001F4u; afo_native_dispatch(cpu, 0x100125B8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10000200u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000214u; afo_native_dispatch(cpu, 0x1001F2F4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = 0x00000030u; }
  { cpu->r[14] = 0x10000220u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000019u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000230u; afo_native_dispatch(cpu, 0x100260DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[14] = 0x10000238u; afo_native_dispatch(cpu, 0x1002D2B4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { cpu->r[0] = 0x00000044u; }
  { cpu->r[14] = 0x10000244u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000024Cu; afo_native_dispatch(cpu, 0x1002B388u); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10000258u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000260u; afo_native_dispatch(cpu, 0x1001AEC8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x1000026Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000274u; afo_native_dispatch(cpu, 0x1002AD08u); }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000038u; }
  { cpu->r[14] = 0x10000280u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000288u; afo_native_dispatch(cpu, 0x10010310u); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[0]); }
  { cpu->r[0] = 0x002D8964u; }
  { cpu->r[14] = 0x10000294u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000029Cu; afo_native_dispatch(cpu, 0x100182E0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = 0x00000058u; }
  { cpu->r[14] = 0x100002A8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100002B0u; afo_native_dispatch(cpu, 0x100145E8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x100002BCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x100ECD88u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x100002D4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100002DCu; afo_native_dispatch(cpu, 0x1000D4ACu); }
  { rc_str32(cpu, (cpu->r[5] + 0x50u), cpu->r[0]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100002E8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100002F4u; afo_native_dispatch(cpu, 0x1002A1DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = 0x00000094u; }
  { cpu->r[14] = 0x10000300u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000308u; afo_native_dispatch(cpu, 0x10019D34u); }
  { rc_str32(cpu, (cpu->r[5] + 0x54u), cpu->r[0]); }
  { cpu->r[0] = 0x00000030u; }
  { cpu->r[14] = 0x10000314u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000031Cu; afo_native_dispatch(cpu, 0x10021424u); }
  { rc_str32(cpu, (cpu->r[5] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x10000328u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000330u; afo_native_dispatch(cpu, 0x1002B16Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[0]); }
  { cpu->r[0] = 0x000004BCu; }
  { cpu->r[14] = 0x1000033Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000344u; afo_native_dispatch(cpu, 0x100172E4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x64u), cpu->r[0]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[14] = 0x10000350u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x100E30A8u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1000035Cu; afo_native_dispatch(cpu, 0x10011FD0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x0000003Cu; }
  { cpu->r[14] = 0x10000368u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000370u; afo_native_dispatch(cpu, 0x10003E28u); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[0]); }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1000037Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000384u; afo_native_dispatch(cpu, 0x10003C20u); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = 0x00000020u; }
  { cpu->r[14] = 0x10000390u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10000398u; afo_native_dispatch(cpu, 0x10021FB0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x70u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100003A4u; afo_native_dispatch(cpu, 0x10001568u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100003ACu; afo_native_dispatch(cpu, 0x1000190Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x0000001Eu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100003C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100003C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x100003CCu; afo_native_dispatch(cpu, 0x10012A4Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100003E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100003E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[14] = 0x100003F0u; afo_native_dispatch(cpu, 0x1002CC7Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[14] = 0x100003FCu; afo_native_dispatch(cpu, 0x1002CCB8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[14] = 0x10000408u; afo_native_dispatch(cpu, 0x1002CBF8u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10000414u; afo_native_dispatch(cpu, 0x1002CBA0u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000041Cu; afo_native_dispatch(cpu, 0x10000ACCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10000428u; afo_native_dispatch(cpu, 0x1002CCDCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x10000434u; afo_native_dispatch(cpu, 0x1002CCECu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1000043Cu; afo_native_dispatch(cpu, 0x10001DC8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { goto L_1000047C; }
L_1000047C:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[3] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[14] = 0x10000498u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10000498u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10004D00(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x000003B0u; }
  { cpu->r[2] = 0x0000000Fu; }
  { cpu->r[14] = 0x10004D2Cu; afo_native_dispatch(cpu, 0x100D485Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10004D38u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004D50; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10004D4Cu; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[14] = 0x10004D50u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10004D50:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004D88; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10004D68u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004D7C; }
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x10004D78u; afo_native_dispatch(cpu, 0x100D491Cu); }
  { cpu->r[14] = 0x10004D7Cu; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10004D7C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10004D94; }
L_10004D88:
  { cpu->r[0] = 0x00002715u; }
  { goto L_10004E60; }
L_10004D94:
  { cpu->r[4] = cpu->r[13] + 0x00000050u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5] + 0x000003C0u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x0000000Fu; }
  { cpu->r[14] = 0x10004DACu; afo_native_dispatch(cpu, 0x100D492Cu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10004DB8u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10004DD0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10004DCCu; afo_native_dispatch(cpu, 0x100D48FCu); }
  { cpu->r[14] = 0x10004DD0u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10004DD0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10004DE8; }
  { cpu->r[0] = 0x00002716u; }
  { goto L_10004E60; }
L_10004DE8:
  { cpu->r[0] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x10004DF0u; afo_native_dispatch(cpu, 0x100D491Cu); }
  { cpu->r[14] = cpu->r[5] + 0x00000500u; }
  { cpu->r[12] = cpu->r[8]; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[3] = 0x00000008u; }
  { rc_str32(cpu, (cpu->r[5] + 0x574u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x10004E34u; afo_native_dispatch(cpu, 0x100D493Cu); }
  { cpu->r[0] = cpu->r[5] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10004E40u; afo_native_dispatch(cpu, 0x100D64ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10004E4Cu; afo_native_dispatch(cpu, 0x100D494Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x308u)); }
  { cpu->r[1] = 0x00000008u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x10004E5Cu; afo_native_dispatch(cpu, 0x1001F0F0u); }
  { cpu->r[0] = 0x00000000u; }
L_10004E60:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10006A74_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10006A74u: goto L_10006A74;
    case 0x10006C28u: goto L_10006C28;
    case 0x10006C60u: goto L_10006C60;
    case 0x10006DA4u: goto L_10006DA4;
    case 0x10006EE8u: goto L_10006EE8;
    case 0x1000702Cu: goto L_1000702C;
    case 0x10007170u: goto L_10007170;
    case 0x100072B4u: goto L_100072B4;
    case 0x10007434u: goto L_10007434;
    case 0x10007578u: goto L_10007578;
    case 0x100076F8u: goto L_100076F8;
    case 0x10007734u: goto L_10007734;
    case 0x10007934u: goto L_10007934;
    case 0x100079BCu: goto L_100079BC;
    default: afo_native_bad_jump(cpu, 0x10006A74u, _entry); return;
  }
L_10006A74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
L_10006A80:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x10006A88u; afo_native_dispatch(cpu, 0x10061990u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006A9C; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AB4; }
  { goto L_10006AD8; }
L_10006A9C:
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100079C0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { goto L_10006ACC; }
L_10006AB4:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100079BC; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_10006ACC:
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
L_10006AD0:
  { cpu->r[0] = 0x00000001u; }
  { goto L_100079C0; }
L_10006AD8:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10006B18; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10006B18; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x0000002Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006B10; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10006B18; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000039u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006B18; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10006B18; }
L_10006B10:
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { goto L_10006A80; }
L_10006B18:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10007970; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10007970; }
  { cpu->r[3] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000038u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10006B44u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10006C28u: goto L_10006C28; case 0x10006C60u: goto L_10006C60; case 0x10006DA4u: goto L_10006DA4; case 0x10006EE8u: goto L_10006EE8; case 0x1000702Cu: goto L_1000702C; case 0x10007170u: goto L_10007170; case 0x100072B4u: goto L_100072B4; case 0x10007434u: goto L_10007434; case 0x10007578u: goto L_10007578; case 0x100076F8u: goto L_100076F8; case 0x10007734u: goto L_10007734; case 0x10007934u: goto L_10007934; case 0x100079BCu: goto L_100079BC; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1000796C; }
L_10006C28:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000031u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000031u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[0]); }
  { goto L_10007924; }
L_10006C60:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000043u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006D38; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006C98; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000041u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006CF8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006D18; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006CBC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000032u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006D78; }
  { goto L_10007918; }
L_10006C98:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000062u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006D18; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006CB0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000061u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006CF8; }
  { goto L_10007918; }
L_10006CB0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000063u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006D38; }
  { goto L_10007918; }
L_10006CBC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006CE8; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000041u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000061u; }
  { goto L_100078B4; }
L_10006CE8:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10006D44; }
L_10006CF8:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000042u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000062u; }
  { goto L_100078B4; }
L_10006D18:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000043u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000063u; }
  { goto L_100078B4; }
L_10006D38:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006D58; }
L_10006D44:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000032u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10006D58:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000041u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000061u; }
  { goto L_100078B4; }
L_10006D78:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000041u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000061u; }
  { goto L_100078B4; }
L_10006DA4:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000046u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E7C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006DDC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000044u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E3C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006E5C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E00; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000033u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006EBC; }
  { goto L_10007918; }
L_10006DDC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000065u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E5C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006DF4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000064u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E3C; }
  { goto L_10007918; }
L_10006DF4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000066u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E7C; }
  { goto L_10007918; }
L_10006E00:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E2C; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000044u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000064u; }
  { goto L_100078B4; }
L_10006E2C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10006E88; }
L_10006E3C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000045u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000065u; }
  { goto L_100078B4; }
L_10006E5C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000046u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000066u; }
  { goto L_100078B4; }
L_10006E7C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006E9C; }
L_10006E88:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000033u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10006E9C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000044u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000064u; }
  { goto L_100078B4; }
L_10006EBC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000044u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000064u; }
  { goto L_100078B4; }
L_10006EE8:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000049u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006FC0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006F20; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000047u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006F80; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006FA0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006F44; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000034u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007000; }
  { goto L_10007918; }
L_10006F20:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000068u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006FA0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10006F38; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000067u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006F80; }
  { goto L_10007918; }
L_10006F38:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000069u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006FC0; }
  { goto L_10007918; }
L_10006F44:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006F70; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000047u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000067u; }
  { goto L_100078B4; }
L_10006F70:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10006FCC; }
L_10006F80:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000048u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000068u; }
  { goto L_100078B4; }
L_10006FA0:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000049u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000069u; }
  { goto L_100078B4; }
L_10006FC0:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006FE0; }
L_10006FCC:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000034u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10006FE0:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000047u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000067u; }
  { goto L_100078B4; }
L_10007000:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000047u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000067u; }
  { goto L_100078B4; }
L_1000702C:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000004Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007104; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007064; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000004Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100070C4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100070E4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007088; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007144; }
  { goto L_10007918; }
L_10007064:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Bu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100070E4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000707C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100070C4; }
  { goto L_10007918; }
L_1000707C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Cu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007104; }
  { goto L_10007918; }
L_10007088:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100070B4; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Au; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Au; }
  { goto L_100078B4; }
L_100070B4:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10007110; }
L_100070C4:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Bu; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Bu; }
  { goto L_100078B4; }
L_100070E4:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Cu; }
  { goto L_100078B4; }
L_10007104:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007124; }
L_10007110:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000035u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007124:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Au; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Au; }
  { goto L_100078B4; }
L_10007144:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Au; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Au; }
  { goto L_100078B4; }
L_10007170:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000004Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007248; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100071A8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000004Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007208; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007228; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100071CC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000036u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007288; }
  { goto L_10007918; }
L_100071A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007228; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100071C0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007208; }
  { goto L_10007918; }
L_100071C0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000006Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007248; }
  { goto L_10007918; }
L_100071CC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100071F8; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Du; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Du; }
  { goto L_100078B4; }
L_100071F8:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10007254; }
L_10007208:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Eu; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Eu; }
  { goto L_100078B4; }
L_10007228:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Fu; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Fu; }
  { goto L_100078B4; }
L_10007248:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007268; }
L_10007254:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000036u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007268:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Du; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Du; }
  { goto L_100078B4; }
L_10007288:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000004Du; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000006Du; }
  { goto L_100078B4; }
L_100072B4:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000053u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100073C8; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007300; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000050u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007368; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100072EC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000732C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007408; }
  { goto L_10007918; }
L_100072EC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000051u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007388; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000052u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100073A8; }
  { goto L_10007918; }
L_10007300:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000071u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007388; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007318; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000070u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007368; }
  { goto L_10007918; }
L_10007318:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000072u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100073A8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000073u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100073C8; }
  { goto L_10007918; }
L_1000732C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007358; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000050u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000070u; }
  { goto L_100078B4; }
L_10007358:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_100073D4; }
L_10007368:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000051u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000071u; }
  { goto L_100078B4; }
L_10007388:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000052u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000072u; }
  { goto L_100078B4; }
L_100073A8:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000053u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000073u; }
  { goto L_100078B4; }
L_100073C8:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100073E8; }
L_100073D4:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000037u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_100073E8:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000050u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000070u; }
  { goto L_100078B4; }
L_10007408:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000050u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000070u; }
  { goto L_100078B4; }
L_10007434:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000056u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000750C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000746C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000054u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100074CC; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100074EC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007490; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000038u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000754C; }
  { goto L_10007918; }
L_1000746C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000075u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100074EC; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007484; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000074u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100074CC; }
  { goto L_10007918; }
L_10007484:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000076u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000750C; }
  { goto L_10007918; }
L_10007490:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100074BC; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000054u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000074u; }
  { goto L_100078B4; }
L_100074BC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10007518; }
L_100074CC:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000055u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000075u; }
  { goto L_100078B4; }
L_100074EC:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000056u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000076u; }
  { goto L_100078B4; }
L_1000750C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000752C; }
L_10007518:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000038u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_1000752C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000054u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000074u; }
  { goto L_100078B4; }
L_1000754C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000054u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000074u; }
  { goto L_100078B4; }
L_10007578:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000768C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100075C4; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000057u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000762C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100075B0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100075F0; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000039u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100076CC; }
  { goto L_10007918; }
L_100075B0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000058u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000764C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000766C; }
  { goto L_10007918; }
L_100075C4:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000078u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000764C; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100075DC; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000077u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000762C; }
  { goto L_10007918; }
L_100075DC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000079u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000766C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000007Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000768C; }
  { goto L_10007918; }
L_100075F0:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000761C; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000057u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000077u; }
  { goto L_100078B4; }
L_1000761C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { goto L_10007698; }
L_1000762C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000058u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000078u; }
  { goto L_100078B4; }
L_1000764C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000059u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000079u; }
  { goto L_100078B4; }
L_1000766C:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000005Au; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x0000007Au; }
  { goto L_100078B4; }
L_1000768C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100076AC; }
L_10007698:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000039u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_100076AC:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000057u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000077u; }
  { goto L_100078B4; }
L_100076CC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000057u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078B4; }
  { cpu->r[3] = 0x00000077u; }
  { goto L_100078B4; }
L_100076F8:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007720; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000030u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10007918; }
L_10007720:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000030u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007734:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000040u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100077EC; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007780; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100077D0; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1000776C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100077A8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Du, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000782C; }
  { goto L_100078BC; }
L_1000776C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000002Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007848; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000003Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007864; }
  { goto L_100078BC; }
L_10007780:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Fu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100077B4; }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10007798; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000005Eu, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10007880; }
  { goto L_100078BC; }
L_10007798:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000060u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000789C; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000007Eu, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100078BC; }
L_100077A8:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10007818; }
L_100077B4:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000002Eu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_100077D0:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000040u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_100077EC:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1000780C; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000021u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_1000780C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
L_10007818:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000005Fu; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_1000782C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000002Fu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007848:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000003Bu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007864:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000005Bu; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_10007880:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000060u; }
  if (rc_cond(cpu->cpsr, 1u)) { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_1000789C:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x0000007Bu; }
L_100078B4:
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { goto L_10006AD0; }
L_100078BC:
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[0])); }
  { cpu->r[2] = cpu->r[3] - 0x00000021u; }
  { cpu->r[3] = cpu->r[3] - 0x00000035u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { (void)rc_sub_flags(cpu, cpu->r[2], 0x0000000Bu, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100078F8; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[1] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[2] - 0x0000005Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100078F8; }
  { cpu->r[3] = cpu->r[2] - 0x0000007Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1000790C; }
L_100078F8:
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { goto L_100078B4; }
L_1000790C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000005u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
L_10007918:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
L_10007924:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10007930u; afo_native_dispatch(cpu, 0x10006A74u); }
  { goto L_10006AD0; }
L_10007934:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[3] = cpu->r[0] - 0x00000001u; }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[1]), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { goto L_10006ACC; }
L_1000796C:
  { goto L_100079BC; }
L_10007970:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100079BC; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100079BC; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000037u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000035u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10006AD0; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100079BC; }
  { cpu->r[2] = cpu->r[0] - 0x00000001u; }
  { cpu->r[3] = cpu->r[0] + 0x000000FEu; }
  { arm_w8(cpu, (cpu->r[4] + 0x1Cu), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[2]), (uint8_t)cpu->r[3]); }
L_100079BC:
  { cpu->r[0] = 0x00000000u; }
L_100079C0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10006A74(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10006A74u); }
void fn_10006C28(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10006C28u); }
void fn_10006C60(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10006C60u); }
void fn_10006DA4(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10006DA4u); }
void fn_10006EE8(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10006EE8u); }
void fn_1000702C(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x1000702Cu); }
void fn_10007170(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10007170u); }
void fn_100072B4(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x100072B4u); }
void fn_10007434(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10007434u); }
void fn_10007578(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10007578u); }
void fn_100076F8(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x100076F8u); }
void fn_10007734(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10007734u); }
void fn_10007934(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x10007934u); }
void fn_100079BC(ArmCpu *cpu) { fn_10006A74_impl(cpu, 0x100079BCu); }

void fn_10015AAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EC1E8u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0x100E90B8u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100E90D0u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E907Cu; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10015AF8u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B00u; afo_native_dispatch(cpu, 0x10001AA0u); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B08u; afo_native_dispatch(cpu, 0x10001B24u); }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B10u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10015B18u; afo_native_dispatch(cpu, 0x10001B10u); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B20u; afo_native_dispatch(cpu, 0x10001AB4u); }
  { rc_str32(cpu, (cpu->r[5] + 0x24u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B28u; afo_native_dispatch(cpu, 0x10001B60u); }
  { rc_str32(cpu, (cpu->r[5] + 0x28u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B30u; afo_native_dispatch(cpu, 0x10001B9Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x2Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10015B38u; afo_native_dispatch(cpu, 0x10001C00u); }
  { rc_str32(cpu, (cpu->r[5] + 0x30u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B40u; afo_native_dispatch(cpu, 0x10001AFCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x34u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B48u; afo_native_dispatch(cpu, 0x10001BECu); }
  { rc_str32(cpu, (cpu->r[5] + 0x38u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B50u; afo_native_dispatch(cpu, 0x10001C14u); }
  { rc_str32(cpu, (cpu->r[5] + 0x3Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10015B58u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[5] + 0x40u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B60u; afo_native_dispatch(cpu, 0x10001C3Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x44u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B68u; afo_native_dispatch(cpu, 0x10001C50u); }
  { rc_str32(cpu, (cpu->r[5] + 0x54u), cpu->r[0]); }
  { cpu->r[14] = 0x10015B70u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[0]); }
  { cpu->r[14] = 0x10015B78u; afo_native_dispatch(cpu, 0x10001B4Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x78u), cpu->r[0]); }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x10015B84u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015B8Cu; afo_native_dispatch(cpu, 0x10029A44u); }
  { rc_str32(cpu, (cpu->r[5] + 0x4Cu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[3]); }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x10015BA0u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10015BA8u; afo_native_dispatch(cpu, 0x100120CCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x60u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x58u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x5Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10015BF0; }
  { cpu->r[6] = cpu->r[5]; }
  { goto L_10015BF4; }
L_10015BF0:
  { cpu->r[6] = cpu->r[5] + 0x00000008u; }
L_10015BF4:
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10015C14u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10015C14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[6] + 0x0u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10017468(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000800u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = 0x100E4890u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10017484u; afo_native_dispatch(cpu, 0x10062B18u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100174A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100174A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100174B4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100174B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100174D4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100174D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100174F8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100174F8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1001750Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001750Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10017528u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10017528u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0xACu), cpu->r[4]); }
  { cpu->r[14] = 0x10017534u; afo_native_dispatch(cpu, 0x10001AC8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10017554; }
L_10017554:
  { cpu->r[13] = cpu->r[13] + 0x00000800u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100190F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000008Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[1]); }
  { cpu->r[2] = 0x002D8054u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[7] = 0x000000CAu; }
  { cpu->r[4] = cpu->r[2]; }
L_1001911C:
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { cpu->r[14] = 0x10019138u; afo_native_dispatch(cpu, 0x10034244u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1001915C; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[4])); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[8] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1001911C; }
L_1001915C:
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[2] = 0x002D8050u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[2])); }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[4] = _r; }
  { cpu->r[0] = (cpu->r[4] << 3u); }
  { cpu->r[14] = 0x1001917Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100191A0; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_1001919C; }
L_10019190:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019190; }
L_1001919C:
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
L_100191A0:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8000u; }
  { cpu->r[2] = cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x00000054u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10019478; }
  { cpu->r[9] = cpu->r[13] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[9]); }
L_100191C8:
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[3] = cpu->r[3] + 0x00000050u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001945C; }
  { cpu->r[8] = cpu->r[13] + 0x00000068u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[8]); }
  { cpu->r[9] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[8] = cpu->r[13] + 0x00000050u; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
L_10019200:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = (cpu->r[9] << 1u); }
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[1] + 0x00000005u; }
  { cpu->r[2] = cpu->r[2] + 0x000000CBu; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { cpu->r[14] = 0x10019234u; afo_native_dispatch(cpu, 0x10034244u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10019270u; afo_native_dispatch(cpu, 0x100330BCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x10019278u; afo_native_dispatch(cpu, 0x100DF38Cu); }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
L_1001928C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10019298u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100192A8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x100192B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = ((uint32_t)((int32_t)cpu->r[9] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 1u)); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 1u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10019308; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[5]; }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[3]); }
  { goto L_10019340; }
L_10019308:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001933C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[3]); }
  { goto L_10019340; }
L_1001933C:
  { cpu->r[10] = 0x00000010u; }
L_10019340:
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x0000000Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001928C; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = 0x00000000u - cpu->r[1]; }
  { cpu->r[14] = 0x1001935Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001936Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001937Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1001938Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[6]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[9] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[8] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[8] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = 0x002D8000u; }
  { cpu->r[8] = cpu->r[8] + 0x00000050u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[8])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[7] + cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[12] = cpu->r[9] + (cpu->r[12] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[9] + 0x4u), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _b = cpu->r[9]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[8] = arm_r32(cpu, _a); cpu->r[9] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[8]); arm_w32(cpu, _a + 4u, cpu->r[9]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[2] = 0x002D8000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[8] + 0x00000050u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[8])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10019200; }
L_1001945C:
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[2] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[2] + 0x00000054u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100191C8; }
L_10019478:
  { cpu->r[9] = 0x00000029u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[8] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
L_1001948C:
  { cpu->r[2] = 0x00000002u; }
L_10019490:
  { cpu->r[3] = 0x00000002u; }
L_10019494:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019494; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019490; }
  { cpu->r[0] = (cpu->r[5] << 16u); }
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x100194B8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x00B40000u; }
  { cpu->r[14] = 0x100194C0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100194CCu; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[3] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[2] = cpu->r[3] + 0x002C4000u; }
  { cpu->r[2] = cpu->r[2] + 0x00002C80u; }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[9] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x002CC000u; }
  { cpu->r[3] = cpu->r[3] + 0x00003680u; }
  { cpu->r[6] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1001956C; }
  { cpu->r[4] = cpu->r[13] + 0x00000034u; }
  { cpu->r[10] = 0x002D8054u; }
L_10019518:
  { cpu->r[8] = 0x002D8000u; }
  { cpu->r[3] = cpu->r[8] + 0x00000050u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[7] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[0] = cpu->r[13] + 0x00000044u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[8] + (cpu->r[1] << 3u); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10019544u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[9] + (cpu->r[7] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[7] << 2u)), cpu->r[3]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[10])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10019518; }
L_1001956C:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1001948C; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[9] = cpu->r[13] + 0x00000044u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
L_10019584:
  { cpu->r[2] = 0x00000002u; }
L_10019588:
  { cpu->r[3] = 0x00000002u; }
L_1001958C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001958C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10019588; }
  { cpu->r[0] = (cpu->r[5] << 16u); }
  { cpu->r[1] = 0x0003243Fu; }
  { cpu->r[14] = 0x100195B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = 0x00B40000u; }
  { cpu->r[14] = 0x100195B8u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100195C4u; afo_native_dispatch(cpu, 0x100643ECu); }
  { cpu->r[3] = (cpu->r[5] << 3u) - cpu->r[5]; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[3] = (cpu->r[3] << 3u); }
  { cpu->r[2] = cpu->r[3] + 0x002C4000u; }
  { cpu->r[2] = cpu->r[2] + 0x00002C80u; }
  { cpu->r[2] = cpu->r[2] + 0x00000030u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = cpu->r[8] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = cpu->r[3] + 0x002CC000u; }
  { cpu->r[3] = cpu->r[3] + 0x00003680u; }
  { cpu->r[10] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100196D0; }
  { cpu->r[9] = cpu->r[13] + 0x00000034u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[6] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[6] = (cpu->r[6] << 5u) - cpu->r[5]; }
L_10019618:
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[4] = cpu->r[7] + (cpu->r[7] << 2u); }
  { cpu->r[4] = cpu->r[7] + (cpu->r[4] << 3u); }
L_10019628:
  { cpu->r[3] = 0x002D8050u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[7] + cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[0] = cpu->r[13] + 0x00000044u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[8] + (cpu->r[1] << 3u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[14] = 0x10019650u; afo_native_dispatch(cpu, 0x10069108u); }
  { cpu->r[1] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[9] << 2u); }
  { cpu->r[3] = (cpu->r[6] << 3u) - cpu->r[6]; }
  { cpu->r[1] = cpu->r[1] + (cpu->r[3] << 3u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[0] = cpu->r[8] + 0x00004800u; }
  { cpu->r[0] = cpu->r[0] + 0x00000010u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + (cpu->r[7] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[0] = cpu->r[8] + 0x00164000u; }
  { cpu->r[0] = cpu->r[0] + 0x00001A40u; }
  { cpu->r[0] = cpu->r[0] + 0x00000020u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + (cpu->r[7] << 2u))); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x4u)); }
  { cpu->r[2] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[0] + cpu->r[1]), cpu->r[2]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000028u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10019628; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = 0x002D8054u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10019618; }
L_100196D0:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000059u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10019584; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10019700; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[14] = 0x100196F0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10019700; }
L_10019700:
  { cpu->r[13] = cpu->r[13] + 0x0000008Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001E51C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[14] = 0x1001E52Cu; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1001E53Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E53Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x68u)); }
  { cpu->r[14] = 0x1001E544u; afo_native_dispatch(cpu, 0x1002CBF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1001E554u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E554u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x5Cu)); }
  { cpu->r[14] = 0x1001E568u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E568u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1001E580u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E580u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[4] + 0x00000004u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x50u)); }
  { cpu->r[1] = 0x000056CEu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1001E5A8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001E5A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x30u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x34u), cpu->r[2]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x38u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x40u), cpu->r[3]); }
  { goto L_1001E5D0; }
L_1001E5D0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F05C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[1]); }
  { cpu->r[14] = 0x1001F06Cu; afo_native_dispatch(cpu, 0x100D4ABCu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F074u; afo_native_dispatch(cpu, 0x100D4ACCu); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F14C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000024u; }
  { cpu->r[14] = 0x1001F15Cu; afo_native_dispatch(cpu, 0x100D486Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001F170; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F16Cu; afo_native_dispatch(cpu, 0x1001F104u); }
  { cpu->r[4] = cpu->r[0]; }
L_1001F170:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1001F178u; afo_native_dispatch(cpu, 0x100D487Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1001F184u; afo_native_dispatch(cpu, 0x1001F190u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001F48C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[14] = 0x1001F4A4u; afo_native_dispatch(cpu, 0x1001F510u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1001F508; }
  { cpu->r[0] = 0x0000003Cu; }
  { cpu->r[14] = 0x1001F4B8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1001F4CC; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[14] = 0x1001F4C8u; afo_native_dispatch(cpu, 0x1001F760u); }
  { cpu->r[2] = cpu->r[0]; }
L_1001F4CC:
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[6]); arm_w32(cpu, _a + 4u, cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1001F4E4u; afo_native_dispatch(cpu, 0x100E0460u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[1] = (cpu->r[1] >> 16u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
  { cpu->r[14] = 0x1001F504u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1001F504u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000001u; }
L_1001F508:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1001FE0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x1001FE1Cu; afo_native_dispatch(cpu, 0x1002A654u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000190u, 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1001FE48; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[14] = 0x1001FE2Cu; afo_native_dispatch(cpu, 0x1002A654u); }
  { cpu->r[0] = cpu->r[0] - 0x00000190u; }
  { cpu->r[3] = 0x88888889u; }
  { rc_mull(cpu, 0, 0, 0, 0u, 2u, 3u, 0u); }
  { cpu->r[0] = (cpu->r[0] >> 4u); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { goto L_1001FE4C; }
L_1001FE48:
  { cpu->r[0] = 0x00000000u; }
L_1001FE4C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002080C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020934; }
  { cpu->r[2] = cpu->r[8] + 0x00000008u; }
  { cpu->r[3] = cpu->r[6] + 0x000001B0u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[6] + 0x000001B8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1F8u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1FCu)); }
  { rc_str32(cpu, (cpu->r[8] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x204u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x208u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x20Cu)); }
  { rc_str32(cpu, (cpu->r[8] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x214u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x218u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x220u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2DCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002091C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100208B8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100208B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002091C; }
  { cpu->r[14] = cpu->r[8] + 0x00000038u; }
  { cpu->r[12] = cpu->r[4] + 0x00000070u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
  { cpu->r[12] = cpu->r[8] + 0x00000078u; }
  { cpu->r[3] = cpu->r[4] + 0x00000128u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x134u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x84u), cpu->r[3]); }
  { cpu->r[3] = 0x00000138u; }
  { cpu->r[10] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[9] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[9] | (cpu->r[3] << 8u); }
  { rc_strh(cpu, (cpu->r[8] + 0x88u), cpu->r[3]); }
  { goto L_10020924; }
L_1002091C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[8] + 0x84u), cpu->r[3]); }
L_10020924:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x210u)); }
  { rc_str32(cpu, (cpu->r[8] + 0x8Cu), cpu->r[3]); }
  { goto L_10020CE4; }
L_10020934:
  { cpu->r[2] = cpu->r[6] + 0x00000240u; }
  { cpu->r[3] = cpu->r[6] + 0x000001B0u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1FCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x248u), cpu->r[3]); }
  { cpu->r[14] = 0x10020950u; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10020954u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { rc_str32(cpu, (cpu->r[6] + 0x24Cu), cpu->r[0]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x250u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100209B8; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_100209A8; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020998; }
L_1002098C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100209B8; }
L_10020998:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_100209B8; }
L_100209A8:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_1002098C; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_100209B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x22Cu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020A18; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10020A08; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100209F8; }
L_100209EC:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020A18; }
L_100209F8:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020A18; }
L_10020A08:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100209EC; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_10020A18:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x230u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[13] + 0x00000008u; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020A78; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10020A68; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020A58; }
L_10020A4C:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020A78; }
L_10020A58:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
  { goto L_10020A78; }
L_10020A68:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10020A4C; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[1], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[2] + 0x0u), cpu->r[3]); }
L_10020A78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x234u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[6] + 0x000001B0u; }
  { cpu->r[3] = cpu->r[7] + 0x00000224u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[9] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[9]); arm_w32(cpu, _a + 4u, cpu->r[10]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x230u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x1F8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x234u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x1FCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x238u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x204u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x23Cu)); }
  { rc_str32(cpu, (cpu->r[6] + 0x208u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x240u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x20Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = cpu->r[6] + 0x000001B8u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020B04; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[6] + 0x000001B8u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[7] + 0x22Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10020B00u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10020B00u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10020B04:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x218u)); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x248u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10020B80; }
L_10020B18:
  { cpu->r[3] = cpu->r[1] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[6] + 0x218u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2B4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020B70; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10020B34u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10020B3Cu; afo_native_dispatch(cpu, 0x1005DAE4u); }
  { cpu->r[14] = 0x10020B40u; afo_native_dispatch(cpu, 0x10001CA0u); }
  { cpu->r[3] = 0x100E4390u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[0] + (cpu->r[3] << 1u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x2B4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[2] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x24Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xF4u)); }
  { cpu->r[14] = 0x10020B70u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10020B70u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10020B70:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x218u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x248u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10020B18; }
L_10020B80:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x214u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x244u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10020CD8; }
  { rc_str32(cpu, (cpu->r[6] + 0x214u), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x2DCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[2] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020CD8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x84u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10020CD0; }
  { cpu->r[12] = cpu->r[4] + 0x00000128u; }
  { cpu->r[3] = cpu->r[7] + 0x00000294u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7] + 0x00000254u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x10020BE0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10020BE0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x64u)); }
  { cpu->r[14] = 0x10020BF4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10020BF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2A0u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x134u), cpu->r[3]); }
  { cpu->r[14] = 0x10020C00u; afo_native_dispatch(cpu, 0x10001B60u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x108u)); }
  { cpu->r[14] = 0x10020C18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10020C18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10020C2C; }
  { cpu->r[1] = 0x00000002u; }
  { goto L_10020C30; }
L_10020C2C:
  { cpu->r[1] = 0x00000001u; }
L_10020C30:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[3] = 0x100E43C8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10020C54; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10020CA0; }
L_10020C54:
  { cpu->r[2] = cpu->r[12] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10020C80; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10020C8C; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_10020C8C; }
L_10020C80:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_10020C8C:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_10020CA0:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x10020CACu; afo_native_dispatch(cpu, 0x10026568u); }
  { cpu->r[3] = 0x000002A4u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[1] = (cpu->r[1] << 24u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[3] | ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[14] = 0x10020CCCu; afo_native_dispatch(cpu, 0x1000D38Cu); }
  { goto L_10020CD8; }
L_10020CD0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10020CD8u; afo_native_dispatch(cpu, 0x1000D3F0u); }
L_10020CD8:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x2B4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x2A8u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x210u), cpu->r[3]); }
L_10020CE4:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100255D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[0] + 0x00000018u; }
L_100255DC:
  { cpu->r[5] = (cpu->r[4] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[5])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10025608; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10025600u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10025600u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[5]), cpu->r[3]); }
L_10025608:
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x0000000Au, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100255DC; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025AA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ECF60u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED858u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED81Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB80Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x100EB7D0u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[14] = 0x10025AD8u; afo_native_dispatch(cpu, 0x10001A8Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[14] = 0x10025AE0u; afo_native_dispatch(cpu, 0x10001B38u); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[14] = 0x10025AE8u; afo_native_dispatch(cpu, 0x10001C28u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10025AF0u; afo_native_dispatch(cpu, 0x10001C78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x28u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10025B10; }
L_10025B10:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10025F5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = 0x40060A92u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[0], 1u, 23u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = _o2; cpu->r[3] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10025F88; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { goto L_10025FD0; }
L_10025F88:
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10025FC0; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025FB0; }
L_10025FA4:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_10025FD0; }
L_10025FB0:
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { goto L_10025FD0; }
L_10025FC0:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10025FA4; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
L_10025FD0:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_10025FD4:
  { cpu->r[3] = cpu->r[4]; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[4] = cpu->r[3] - cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10025FD4; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_10025FE8:
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[4] = cpu->r[3] + cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10025FE8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10025FFCu; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[0]); cpu->r[0] = _r; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x1002600Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10026018u; afo_native_dispatch(cpu, 0x1006CDD0u); }
  { cpu->r[4] = 0x00000005u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { cpu->r[3] = 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[14] = 0x10026030u; afo_native_dispatch(cpu, 0x1006B374u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x000000A6u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x000000A6u; }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = 0x00000058u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x10026058u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = 0x00000005u; }
  { cpu->r[3] = 0x00000019u; }
  { cpu->r[14] = 0x10026070u; afo_native_dispatch(cpu, 0x1006B7C8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[4] = cpu->r[3] + 0x00000005u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = 0x000000ABu - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[2]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100260A4; }
  { cpu->r[3] = 0x00000005u - cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[2] - cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[4] = 0x00000005u; }
L_100260A4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x000000A9u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100260CC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[14] = 0x100260B4u; afo_native_dispatch(cpu, 0x1005EDECu); }
  { cpu->r[3] = cpu->r[13] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = 0x00000019u; }
  { cpu->r[14] = 0x100260CCu; afo_native_dispatch(cpu, 0x1006B7C8u); }
L_100260CC:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027A20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x138u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027A4C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5B2Cu; }
  { cpu->r[14] = 0x10027A44u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027A60; }
L_10027A4C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E5B38u; }
  { cpu->r[14] = 0x10027A58u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10027A64; }
L_10027A60:
  { cpu->r[5] = 0x00000001u; }
L_10027A64:
  { cpu->r[0] = cpu->r[5]; }
  { goto L_10027A74; }
L_10027A74:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027E18(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10027E1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[0] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027E44; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10027E6C; }
  { goto L_10027EB8; }
L_10027E44:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000006u; }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x000000FFu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10027EB8; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000001u; }
  { goto L_10027E98; }
L_10027E6C:
  { cpu->r[3] = 0x000000FFu; }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000046u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10027EB8; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[5] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[0] + 0x00000008u; }
  { cpu->r[4] = 0x00000000u; }
L_10027E98:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10027EB4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10027EB4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
L_10027EB8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100285C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[4]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x100285E0u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[0] = 0x00000000u - cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100299A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100299B0u; afo_native_dispatch(cpu, 0x10001C8Cu); }
  { cpu->r[3] = 0xCCCCCCCDu; }
  { rc_mull(cpu, 0, 0, 0, 3u, 2u, 0u, 3u); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { cpu->r[3] = cpu->r[0] - (cpu->r[3] << 1u); }
  { cpu->r[0] = (cpu->r[3] << 16u); }
  { cpu->r[1] = 0x000A0000u; }
  { cpu->r[14] = 0x100299D0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = 0x00001999u; }
  { cpu->r[14] = 0x100299D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[14] = 0x100299DCu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x100299E4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x350u), cpu->r[0]); }
  { goto L_100299F8; }
L_100299F8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002A360(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[5] = cpu->r[13] + 0x00000038u; }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[5] = arm_r32(cpu, _a); cpu->r[6] = arm_r32(cpu, _a + 4u); cpu->r[10] = arm_r32(cpu, _a + 8u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[14] = 0x1002A38Cu; afo_native_dispatch(cpu, 0x1002A2BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A440; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002A440; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[13] + 0x00000014u; }
  { cpu->r[3] = cpu->r[13] + 0x00000010u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1002A3C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A3C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002A3E4; }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[5] = cpu->r[5] - ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
L_1002A3E4:
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[6] - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002A404; }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + (cpu->r[3] >> 31u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[6] = cpu->r[6] - ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
L_1002A404:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[9]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[3] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x1002A440u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002A440u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002A440:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B10C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
L_1002B11C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1002B160; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002B13Cu; afo_native_dispatch(cpu, 0x10019FA8u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002B148u; afo_native_dispatch(cpu, 0x10061238u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002B158u; afo_native_dispatch(cpu, 0x10019FA0u); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_1002B11C; }
L_1002B160:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B398(ArmCpu *cpu) {
  { cpu->r[3] = 0x100E94C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002B3A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1002B53C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1002B548u; afo_native_dispatch(cpu, 0x1000D4C0u); }
  { cpu->r[3] = 0x100EA8ECu; }
  { rc_str32(cpu, (cpu->r[4] + 0x1BCu), cpu->r[3]); }
  { cpu->r[3] = 0x100E9B90u; }
  { rc_str32(cpu, (cpu->r[4] + 0x1C0u), cpu->r[3]); }
  { cpu->r[3] = 0x100E9A80u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1002B574; }
L_1002B574:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002B85C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ED870u; }
  { rc_str32(cpu, (cpu->r[0] + 0x24u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002BB44(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x54u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002BC88(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002BC98u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1002C09C(ArmCpu *cpu) {
  { cpu->r[0] = 0x10000000u; }
  { afo_native_dispatch(cpu, 0x100D4B4Cu); return; }
}

void fn_1002C188(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[6] + 0x00000048u; }
  { cpu->r[4] = 0x00000031u; }
L_1002C198:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002C1A0u; afo_native_dispatch(cpu, 0x100E2600u); }
  { cpu->r[5] = cpu->r[5] + 0x0000000Cu; }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002C198; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[6] + 0x2A8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2ACu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1002C484_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1002C484u: goto L_1002C484;
    case 0x1002C51Cu: goto L_1002C51C;
    case 0x1002C52Cu: goto L_1002C52C;
    case 0x1002C53Cu: goto L_1002C53C;
    case 0x1002C54Cu: goto L_1002C54C;
    case 0x1002C55Cu: goto L_1002C55C;
    case 0x1002C56Cu: goto L_1002C56C;
    case 0x1002C57Cu: goto L_1002C57C;
    case 0x1002C5B0u: goto L_1002C5B0;
    default: afo_native_bad_jump(cpu, 0x1002C484u, _entry); return;
  }
L_1002C484:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[8] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[6] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C4B0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002C4A8u; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[4] = cpu->r[0]; }
  { goto L_1002C4B4; }
L_1002C4B0:
  { cpu->r[4] = 0x00000000u; }
L_1002C4B4:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C4CC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1002C4C4u; afo_native_dispatch(cpu, 0x10032124u); }
  { cpu->r[7] = cpu->r[0]; }
  { goto L_1002C4D0; }
L_1002C4CC:
  { cpu->r[7] = ~(0x00000000u); }
L_1002C4D0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C5CC; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002C4E4u; afo_native_dispatch(cpu, 0x1003212Cu); }
  { cpu->r[3] = cpu->r[0] - 0x00000003u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1002C4F4u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x1002C51Cu: goto L_1002C51C; case 0x1002C52Cu: goto L_1002C52C; case 0x1002C53Cu: goto L_1002C53C; case 0x1002C54Cu: goto L_1002C54C; case 0x1002C55Cu: goto L_1002C55C; case 0x1002C56Cu: goto L_1002C56C; case 0x1002C57Cu: goto L_1002C57C; case 0x1002C5B0u: goto L_1002C5B0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1002C58C; }
L_1002C51C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C528u; afo_native_dispatch(cpu, 0x1002FDD8u); }
  { goto L_1002C5B0; }
L_1002C52C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C538u; afo_native_dispatch(cpu, 0x1002FAE0u); }
  { goto L_1002C5B0; }
L_1002C53C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C548u; afo_native_dispatch(cpu, 0x1002FA04u); }
  { goto L_1002C5B0; }
L_1002C54C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C558u; afo_native_dispatch(cpu, 0x1002FEB4u); }
  { goto L_1002C5B0; }
L_1002C55C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C568u; afo_native_dispatch(cpu, 0x100301F0u); }
  { goto L_1002C5B0; }
L_1002C56C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C578u; afo_native_dispatch(cpu, 0x1002FBC4u); }
  { goto L_1002C5B0; }
L_1002C57C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C588u; afo_native_dispatch(cpu, 0x1002FCB4u); }
  { goto L_1002C5B0; }
L_1002C58C:
  { cpu->r[3] = 0x000003EDu; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002C5A4; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x000007D0u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1002C5CC; }
L_1002C5A4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C5B0u; afo_native_dispatch(cpu, 0x10030044u); }
L_1002C5B0:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1002C5C0u; afo_native_dispatch(cpu, 0x1002C6C8u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1002C5D0; }
L_1002C5CC:
  { cpu->r[0] = 0x00000000u; }
L_1002C5D0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1002C484(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C484u); }
void fn_1002C51C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C51Cu); }
void fn_1002C52C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C52Cu); }
void fn_1002C53C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C53Cu); }
void fn_1002C54C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C54Cu); }
void fn_1002C55C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C55Cu); }
void fn_1002C56C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C56Cu); }
void fn_1002C57C(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C57Cu); }
void fn_1002C5B0(ArmCpu *cpu) { fn_1002C484_impl(cpu, 0x1002C5B0u); }

void fn_1002D1BC(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x20u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D1C4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D1CC(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1002D1F4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { cpu->r[3] = cpu->r[2] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D1ECu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002D1EC:
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D1F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002D1F4:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x2Cu)); }
L_1002D1FC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[2] << 2u))); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002D1EC; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000007u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_1002D1FC; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1002D480_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1002D480u: goto L_1002D480;
    case 0x1002D488u: goto L_1002D488;
    default: afo_native_bad_jump(cpu, 0x1002D480u, _entry); return;
  }
L_1002D480:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D488u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002D488:
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x20u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1002D480(ArmCpu *cpu) { fn_1002D480_impl(cpu, 0x1002D480u); }
void fn_1002D488(ArmCpu *cpu) { fn_1002D480_impl(cpu, 0x1002D488u); }

static void fn_1002D75C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1002D75Cu: goto L_1002D75C;
    case 0x1002D764u: goto L_1002D764;
    default: afo_native_bad_jump(cpu, 0x1002D75Cu, _entry); return;
  }
L_1002D75C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x28u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002D764u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1002D764:
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1002D75C(ArmCpu *cpu) { fn_1002D75C_impl(cpu, 0x1002D75Cu); }
void fn_1002D764(ArmCpu *cpu) { fn_1002D75C_impl(cpu, 0x1002D764u); }

void fn_1002D874(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = 0x00000005u; }
  { cpu->r[14] = 0x1002D884u; afo_native_dispatch(cpu, 0x100DC2ACu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002D984(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { goto L_100E08F8; }
L_100E08F8:
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { goto L_100E0908; }
L_100E0908:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E0988; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = cpu->r[2] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[14] = 0x100E0938u; afo_native_dispatch(cpu, 0x100E2D1Cu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0974; }
  { cpu->r[0] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100E0974; }
  { cpu->r[12] = ~(0x00000003u); }
L_100E0954:
  { cpu->r[1] = (cpu->r[0] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E0954; }
L_100E0974:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100E0988:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1002EA58_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1002EA58u: goto L_1002EA58;
    case 0x1002EA68u: goto L_1002EA68;
    case 0x1002EA90u: goto L_1002EA90;
    case 0x1002EAA0u: goto L_1002EAA0;
    case 0x1002EAC8u: goto L_1002EAC8;
    case 0x1002EAD8u: goto L_1002EAD8;
    default: afo_native_bad_jump(cpu, 0x1002EA58u, _entry); return;
  }
L_1002EA58:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000800u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
L_1002EA68:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EA80; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000800u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_1002EA80:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000800u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
L_1002EA90:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000200u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
L_1002EAA0:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EAB8; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000200u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_1002EAB8:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000200u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
L_1002EAC8:
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] + 0x00000020u; }
  { cpu->r[2] = 0x00000400u; }
  { afo_native_dispatch(cpu, 0x100DC00Cu); return; }
L_1002EAD8:
  { cpu->r[3] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002EAF0; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000400u; }
  { afo_native_dispatch(cpu, 0x100E2EFCu); return; }
L_1002EAF0:
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[3] + 0x00000020u; }
  { cpu->r[2] = 0x00000400u; }
  { afo_native_dispatch(cpu, 0x100DC024u); return; }
}
void fn_1002EA58(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EA58u); }
void fn_1002EA68(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EA68u); }
void fn_1002EA90(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EA90u); }
void fn_1002EAA0(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EAA0u); }
void fn_1002EAC8(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EAC8u); }
void fn_1002EAD8(ArmCpu *cpu) { fn_1002EA58_impl(cpu, 0x1002EAD8u); }

void fn_1002F0B0(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[1] = 0x00800000u; }
  { cpu->r[2] = 0x01000000u; }
  { afo_native_dispatch(cpu, 0x1002F0E0u); return; }
}

void fn_1002F1CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[10] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[9] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[6] + 0x00000020u; }
  { cpu->r[14] = 0x1002F1ECu; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[9]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002F1FCu; afo_native_dispatch(cpu, 0x1002FF00u); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  { goto L_1002F260; }
L_1002F210:
  { cpu->r[4] = cpu->r[5] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1002F224u; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F244; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x1002F23Cu; afo_native_dispatch(cpu, 0x100DC00Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F248; }
L_1002F244:
  { cpu->r[7] = 0x00000001u; }
L_1002F248:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1002F250u; afo_native_dispatch(cpu, 0x100321BCu); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
L_1002F260:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1002F210; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F2CC; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F298; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000020u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1002F294u; afo_native_dispatch(cpu, 0x100E2EFCu); }
  { goto L_1002F2A8; }
L_1002F298:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[6] + 0x00000020u; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x1002F2A8u; afo_native_dispatch(cpu, 0x100DC024u); }
L_1002F2A8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1002F2CC; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1002F2BCu; afo_native_dispatch(cpu, 0x10032154u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[3] = cpu->r[9]; }
  { cpu->r[14] = 0x1002F2CCu; afo_native_dispatch(cpu, 0x1002F1CCu); }
L_1002F2CC:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1002FEB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[2] = cpu->r[5] + 0x000000CCu; }
  { cpu->r[14] = 0x1002FEC8u; afo_native_dispatch(cpu, 0x10030370u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[4] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x40u)); }
  { cpu->r[14] = 0x1002FEE4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1002FEE4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1002FEF0u; afo_native_dispatch(cpu, 0x1002F310u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10030460(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000D4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x10030470u; afo_native_dispatch(cpu, 0x1002EF70u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030630; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x10030480u; afo_native_dispatch(cpu, 0x10030674u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100304A4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[0] = cpu->r[9] + 0x000000E4u; }
  { cpu->r[14] = 0x10030494u; afo_native_dispatch(cpu, 0x10065DB0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100304A0u; afo_native_dispatch(cpu, 0x10030684u); }
  { goto L_10030624; }
L_100304A4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x100304ACu; afo_native_dispatch(cpu, 0x1003063Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10030624; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[9] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_100304C0:
  { cpu->r[3] = 0x00000003u; }
L_100304C4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100304C4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100304C0; }
  { cpu->r[0] = cpu->r[13] + 0x00000094u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x100304E8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000094u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100304F4u; afo_native_dispatch(cpu, 0x10066E90u); }
  { cpu->r[9] = cpu->r[13] + 0x00000054u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[4]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] + 0x000000E4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[2] = 0x00000003u; }
L_10030510:
  { cpu->r[3] = 0x00000003u; }
L_10030514:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030514; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10030510; }
  { cpu->r[9] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
L_10030534:
  { cpu->r[7] = 0x00000000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[10] = (cpu->r[9] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = cpu->r[10] + cpu->r[9]; }
L_10030548:
  { cpu->r[3] = (cpu->r[7] << 4u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[6] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[6] = cpu->r[10] + cpu->r[6]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[5] = cpu->r[3] + cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + cpu->r[9])); }
  { cpu->r[14] = 0x10030570u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[14] = 0x10030580u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x20u)); }
  { cpu->r[14] = 0x10030590u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x30u)); }
  { cpu->r[14] = 0x100305A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[6] - 0x40u), cpu->r[4]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10030548; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10030534; }
  { cpu->r[0] = cpu->r[13] + 0x00000054u; }
  { cpu->r[2] = 0x00000003u; }
L_100305D0:
  { cpu->r[3] = 0x00000003u; }
L_100305D4:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100305D4; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100305D0; }
  { cpu->r[1] = cpu->r[13] + 0x00000014u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x100305F8u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = cpu->r[9] + 0x000000E4u; }
  { cpu->r[12] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[14] = _b + 16u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); }
L_10030624:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10030630u; afo_native_dispatch(cpu, 0x1003064Cu); }
L_10030630:
  { cpu->r[13] = cpu->r[13] + 0x000000D4u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100320E0(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003212C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003214C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032180(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100321B4(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10032228(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[14] = 0x1003223Cu; afo_native_dispatch(cpu, 0x100321E0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x10032124u); return; }
}

void fn_10032458(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000044u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10032470u; afo_native_dispatch(cpu, 0x1002D250u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x1003248Cu; afo_native_dispatch(cpu, 0x1005EC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100324A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100324A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100325AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  { cpu->r[14] = 0x100324BCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100324BCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100324EC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100324EC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x100324D8u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x100324E4u; afo_native_dispatch(cpu, 0x1003A738u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100325AC; }
L_100324EC:
  { (void)rc_add_flags(cpu, cpu->r[5], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10032500u; afo_native_dispatch(cpu, 0x1005EC64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10032508u; afo_native_dispatch(cpu, 0x1002CB58u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[4] + 0x00000070u; }
  { cpu->r[2] = 0x00000003u; }
L_10032514:
  { cpu->r[3] = 0x00000003u; }
L_10032518:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032518; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10032514; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000040u; }
  { cpu->r[14] = 0x1003253Cu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x4Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x50u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1003257Cu; afo_native_dispatch(cpu, 0x1005EC44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10032584u; afo_native_dispatch(cpu, 0x10032614u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x10032598u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10032598u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x100325ACu; afo_native_dispatch(cpu, 0x1005EC64u); }
L_100325AC:
  { cpu->r[13] = cpu->r[13] + 0x00000044u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10033B74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x22Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10033BB4; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x68u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x6Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x70u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x74u), cpu->r[3]); }
  { cpu->r[3] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x78u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x7Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x80u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x84u), cpu->r[3]); }
  { goto L_10033D88; }
L_10033BB4:
  { cpu->r[6] = 0x00010000u; }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x64u)); }
  { cpu->r[14] = 0x10033BC4u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x64u)); }
  { cpu->r[14] = 0x10033BD0u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033BDCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x1DCu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xA4u)); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1DCu)); }
  { cpu->r[14] = 0x10033BF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0xA0u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x10033BFCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x1D8u), cpu->r[0]); }
  { cpu->r[8] = 0x00008000u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x64u)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10033C10u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10033C18u; afo_native_dispatch(cpu, 0x10069884u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10033C24u; afo_native_dispatch(cpu, 0x100698E0u); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10033C30u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10] + 0x000000A0u; }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x10033C48u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10033C50u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xA0u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1C8u)); }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[1] = cpu->r[4] - (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x10033C6Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033C74u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x68u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1C8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1D0u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[0] = 0x00000000u - cpu->r[5]; }
  { cpu->r[1] = (cpu->r[1] << 16u) - cpu->r[4]; }
  { cpu->r[14] = 0x10033C90u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033C98u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x6Cu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xA4u)); }
  { uint32_t _r = (cpu->r[8] * cpu->r[3]); cpu->r[4] = _r; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1CCu)); }
  { cpu->r[0] = 0x00000000u - cpu->r[7]; }
  { cpu->r[1] = cpu->r[4] - (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x10033CB4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033CBCu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x70u), cpu->r[0]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x1CCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x1D4u)); }
  { cpu->r[1] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[0] = 0x00000000u - cpu->r[7]; }
  { cpu->r[1] = (cpu->r[1] << 16u) - cpu->r[4]; }
  { cpu->r[14] = 0x10033CD8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10033CE0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x74u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x68u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10033CF0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[14] = 0x10033CF8u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10033D04u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x78u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x6Cu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10033D14u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[14] = 0x10033D1Cu; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10033D28u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x7Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x70u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10033D38u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[14] = 0x10033D40u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10033D4Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x80u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x74u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10033D5Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[0] = cpu->r[0] + cpu->r[6]; }
  { cpu->r[14] = 0x10033D64u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10033D70u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[10] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[10] + 0x88u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x8Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x90u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[10] + 0x94u), cpu->r[3]); }
L_10033D88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10035CEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10035D00u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10035D08u; afo_native_dispatch(cpu, 0x100D9284u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036024(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[6] = (cpu->r[1] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x10036048u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036048u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10036058u; afo_native_dispatch(cpu, 0x100E1CD8u); }
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003630C(ArmCpu *cpu) {
  { cpu->r[3] = 0x000003EFu; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x1003642Cu); return; }
  if (rc_cond(cpu->cpsr, 12u)) { afo_native_dispatch(cpu, 0x10036344u); return; }
  { cpu->r[3] = 0x000003EDu; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x100363C0u); return; }
  { cpu->r[3] = 0x000003EEu; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { afo_native_dispatch(cpu, 0x10036420u); return; }
  { afo_native_dispatch(cpu, 0x10036450u); return; }
}

void fn_100363D8(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7098u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036414(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E70D8u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036450(ArmCpu *cpu) {
  { cpu->r[0] = 0x100E7118u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100366B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[2]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100366C8u; afo_native_dispatch(cpu, 0x100639E8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100367D4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100367DC(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { afo_native_dispatch(cpu, 0x10036B90u); return; }
}

void fn_100367EC(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10036B14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10036B50; }
L_10036B28:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10036B40u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10036B40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10036B48u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10036B28; }
L_10036B50:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10036B6Cu; afo_native_dispatch(cpu, 0x100D6E08u); }
  { cpu->r[0] = 0x00000014u; }
  { cpu->r[14] = 0x10036B74u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10036B7Cu; afo_native_dispatch(cpu, 0x100D901Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037520(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003752Cu; afo_native_dispatch(cpu, 0x1003778Cu); }
  { cpu->r[3] = 0x100E94D8u; }
  { rc_str32(cpu, (cpu->r[4] + 0x54u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10037548; }
L_10037548:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10037594(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100375ACu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100375C4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100375BCu; afo_native_dispatch(cpu, 0x10061628u); }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[0]); }
  { goto L_100375CC; }
L_100375C4:
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x5Cu), cpu->r[3]); }
L_100375CC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100377FC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100377FCu: goto L_100377FC;
    case 0x10037804u: goto L_10037804;
    case 0x1003780Cu: goto L_1003780C;
    case 0x10037814u: goto L_10037814;
    case 0x1003781Cu: goto L_1003781C;
    case 0x10037824u: goto L_10037824;
    case 0x1003782Cu: goto L_1003782C;
    case 0x10037834u: goto L_10037834;
    case 0x1003783Cu: goto L_1003783C;
    case 0x10037844u: goto L_10037844;
    default: afo_native_bad_jump(cpu, 0x100377FCu, _entry); return;
  }
L_100377FC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x18u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037804u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037804:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003780Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003780C:
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037814u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037814:
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003781Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003781C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037824u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037824:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x50u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003782Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003782C:
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037834u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037834:
  { rc_str32(cpu, (cpu->r[0] + 0x50u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003783Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1003783C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037844u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10037844:
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100377FC(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x100377FCu); }
void fn_10037804(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x10037804u); }
void fn_1003780C(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x1003780Cu); }
void fn_10037814(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x10037814u); }
void fn_1003781C(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x1003781Cu); }
void fn_10037824(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x10037824u); }
void fn_1003782C(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x1003782Cu); }
void fn_10037834(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x10037834u); }
void fn_1003783C(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x1003783Cu); }
void fn_10037844(ArmCpu *cpu) { fn_100377FC_impl(cpu, 0x10037844u); }

void fn_10037CBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_10037D10; }
L_10037CD0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10037CDCu; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10037CF0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037CF0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x6Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10037D0Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10037D0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_10037D10:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10037D18u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10037CD0; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100384BC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xC8u)); }
  { cpu->r[14] = 0x100384E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100384E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100384F0u; afo_native_dispatch(cpu, 0x10043BF0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x54u)); }
  { cpu->r[1] = cpu->r[6] + 0x00000020u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8] - cpu->r[1]; }
  { cpu->r[2] = cpu->r[7] - cpu->r[2]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xB0u)); }
  { cpu->r[14] = 0x10038514u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038514u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100385B0; }
L_1003851C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10038528u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x1003853Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003853Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100385AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10038558u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10038558u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100385AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x68u)); }
  { cpu->r[14] = 0x1003857Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003857Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100385AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8Cu)); }
  { cpu->r[14] = 0x100385A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100385A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100385C4; }
L_100385AC:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100385B0:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x100385B8u; afo_native_dispatch(cpu, 0x100E3044u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1003851C; }
  { cpu->r[0] = 0x00000000u; }
L_100385C4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1003A86C_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1003A86Cu: goto L_1003A86C;
    case 0x1003A894u: goto L_1003A894;
    case 0x1003A8B0u: goto L_1003A8B0;
    case 0x1003A8D0u: goto L_1003A8D0;
    case 0x1003A8F0u: goto L_1003A8F0;
    default: afo_native_bad_jump(cpu, 0x1003A86Cu, _entry); return;
  }
L_1003A86C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[1] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1003A884u + (cpu->r[1] << 2u))) & ~3u; switch (_sw) { case 0x1003A894u: goto L_1003A894; case 0x1003A8B0u: goto L_1003A8B0; case 0x1003A8D0u: goto L_1003A8D0; case 0x1003A8F0u: goto L_1003A8F0; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_1003A910; }
L_1003A894:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A910; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1003A8A8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { goto L_1003A910; }
L_1003A8B0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A910; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x1003A8C4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { goto L_1003A910; }
L_1003A8D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A910; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1003A8E4u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[0]); }
  { goto L_1003A910; }
L_1003A8F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003A910; }
  { cpu->r[0] = 0x00000098u; }
  { cpu->r[14] = 0x1003A904u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1003A90Cu; afo_native_dispatch(cpu, 0x100D8434u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[0]); }
L_1003A910:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1003A86C(ArmCpu *cpu) { fn_1003A86C_impl(cpu, 0x1003A86Cu); }
void fn_1003A894(ArmCpu *cpu) { fn_1003A86C_impl(cpu, 0x1003A894u); }
void fn_1003A8B0(ArmCpu *cpu) { fn_1003A86C_impl(cpu, 0x1003A8B0u); }
void fn_1003A8D0(ArmCpu *cpu) { fn_1003A86C_impl(cpu, 0x1003A8D0u); }
void fn_1003A8F0(ArmCpu *cpu) { fn_1003A86C_impl(cpu, 0x1003A8F0u); }

void fn_1003B0CC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003B0D8u; afo_native_dispatch(cpu, 0x10030908u); }
  { cpu->r[3] = 0x100EA588u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x64u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1003B0F4; }
L_1003B0F4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B190(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1003B1CCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B1CCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B308(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[12] = cpu->r[3] + 0x00000034u; }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[0] = cpu->r[3]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[2] + 0x58u)); }
  { cpu->r[14] = 0x1003B334u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003B334u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B530(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000018u; }
  { cpu->r[14] = 0x1003B540u; afo_native_dispatch(cpu, 0x100DA478u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B610(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003B668(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B67Cu; afo_native_dispatch(cpu, 0x1003B620u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003B690u; afo_native_dispatch(cpu, 0x100DBFBCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1003B6A4u; afo_native_dispatch(cpu, 0x1002CDE8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003BB98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003BBA4u; afo_native_dispatch(cpu, 0x10030ED0u); }
  { cpu->r[3] = 0x100ECBC4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1003BBB8; }
L_1003BBB8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003BDEC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[4] + 0xB8u), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[14] = 0x1003BE04u; afo_native_dispatch(cpu, 0x100388E0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1003BE10u; afo_native_dispatch(cpu, 0x100388E0u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C2AC(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC650u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C3AC(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003C3B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1003C3C4u; afo_native_dispatch(cpu, 0x10030DF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003C454; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x38u)); }
  { cpu->r[14] = 0x1003C3E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C3E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x1003C3FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C3FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1003C414u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C414u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x1003C42Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C42Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x1003C444u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003C444u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1003C450u; afo_native_dispatch(cpu, 0x1003C46Cu); }
  { cpu->r[0] = 0x00000001u; }
L_1003C454:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003E104(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E114u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003E6B4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB30u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1003E6C4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EAB20u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E6D4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1003E6DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000005Cu; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[4] = cpu->r[2] & 0x000000FFu; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x1003E700u; afo_native_dispatch(cpu, 0x1002DAA4u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1003E70Cu; afo_native_dispatch(cpu, 0x1002CC74u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x1003E71Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E71Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003E740; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1003E734u; afo_native_dispatch(cpu, 0x1002DB08u); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { goto L_1003EC84; }
L_1003E740:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1003EC80; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0xCu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[7] << 2u))); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E758u; afo_native_dispatch(cpu, 0x100639E8u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x70u)); }
  { cpu->r[14] = 0x1003E774u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E774u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x50u)); }
  { cpu->r[14] = 0x1003E78Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E78Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x48u)); }
  { cpu->r[14] = 0x1003E7A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003E7A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[6]; }
  { cpu->r[14] = 0x1003E7B4u; afo_native_dispatch(cpu, 0x10036580u); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E7C0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E81C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E7FC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E808; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E808; }
L_1003E7FC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E808:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E81C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E830u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E88C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E86C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E878; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E878; }
L_1003E86C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E878:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E88C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000028u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E8A0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E8FC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E8DC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E8E8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E8E8; }
L_1003E8DC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E8E8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E8FC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000024u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E910u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E96C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E94C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E958; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E958; }
L_1003E94C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E958:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E96C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E980u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003E9DC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003E9BC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003E9C8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003E9C8; }
L_1003E9BC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003E9C8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003E9DC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000001Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003E9F0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EA4C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003EA2C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003EA38; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003EA38; }
L_1003EA2C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003EA38:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003EA4C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000018u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003EA60u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EABC; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003EA9C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003EAA8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003EAA8; }
L_1003EA9C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003EAA8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003EABC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003EAD0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EB2C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003EB0C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003EB18; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003EB18; }
L_1003EB0C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003EB18:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003EB2C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003EB40u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EB9C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003EB7C; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003EB88; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003EB88; }
L_1003EB7C:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003EB88:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003EB9C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1003EBB0u; afo_native_dispatch(cpu, 0x10063374u); }
  { cpu->r[3] = (cpu->r[0] >> 23u); }
  { uint32_t _r = cpu->r[3] & 0x000000FFu; cpu->r[3] = _r; rc_set_nzc(cpu, _r, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EC0C; }
  { cpu->r[2] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00800000u); }
  { cpu->r[2] = cpu->r[2] | 0x00800000u; }
  { cpu->r[3] = rc_sub_flags(cpu, cpu->r[3], 0x00000086u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1003EBEC; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000020u, 0u); }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1003EBF8; }
  { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 1u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
  { goto L_1003EBF8; }
L_1003EBEC:
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Fu, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 13u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 0u, cpu->r[3], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = _o2; }
L_1003EBF8:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1003EC0C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x24u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13] + 0x00000034u; }
  { cpu->r[2] = cpu->r[13] + 0x00000050u; }
  { cpu->r[3] = cpu->r[13] + 0x00000040u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x84u)); }
  { cpu->r[14] = 0x1003EC34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1003EC34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_add_flags(cpu, cpu->r[10], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1003EC60; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[10]); }
  { cpu->r[3] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x1003EC5Cu; afo_native_dispatch(cpu, 0x1003645Cu); }
  { goto L_1003EC84; }
L_1003EC60:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x0u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = ~(0x00000000u); }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[14] = 0x1003EC78u; afo_native_dispatch(cpu, 0x1002C30Cu); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1003EC84; }
L_1003EC80:
  { cpu->r[0] = 0x00000000u; }
L_1003EC84:
  { cpu->r[13] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10043BE8_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10043BE8u: goto L_10043BE8;
    case 0x100E24CCu: goto L_100E24CC;
    default: afo_native_bad_jump(cpu, 0x10043BE8u, _entry); return;
  }
L_10043BE8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { goto L_100E24CC; }
L_100E24CC:
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = 0x00000000u; }
  { goto L_100E24F0; }
L_100E24D8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E24EC; }
  { afo_native_dispatch(cpu, 0x100E0C64u); return; }
L_100E24EC:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
L_100E24F0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E24D8; }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10043BE8(ArmCpu *cpu) { fn_10043BE8_impl(cpu, 0x10043BE8u); }
void fn_100E24CC(ArmCpu *cpu) { fn_10043BE8_impl(cpu, 0x100E24CCu); }

void fn_10043BF0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043C40; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10043C20u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043C20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xF4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10043C40u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043C40u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10043C40:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10043D7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[14] = 0x10043D8Cu; afo_native_dispatch(cpu, 0x10043C48u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10043DE4; }
L_10043D98:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10043DA4u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10043DB8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043DB8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043DDC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10043DD4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043DD4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10043E3C; }
L_10043DDC:
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_10043D98; }
L_10043DE4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10043DECu; afo_native_dispatch(cpu, 0x100E3044u); }
  { cpu->r[5] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10043E58; }
L_10043DF8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10043E04u; afo_native_dispatch(cpu, 0x100DEE38u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xD4u)); }
  { cpu->r[14] = 0x10043E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043E4C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x54u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCCu)); }
  { cpu->r[14] = 0x10043E34u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10043E34u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10043E4C; }
L_10043E3C:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10043E48u; afo_native_dispatch(cpu, 0x10043BF0u); }
  { goto L_10043E58; }
L_10043E4C:
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10043DF8; }
L_10043E58:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10044B54(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] + 0x00680000u; }
  { cpu->r[3] = cpu->r[3] + 0x00008200u; }
  { cpu->r[3] = cpu->r[3] + 0x000000F5u; }
  { cpu->r[2] = 0x00D105EAu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_10044BE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = 0x006882F5u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044BE8; }
  { cpu->r[2] = 0xFF977D0Bu; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10044BE8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10044BE8; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 10u)) { cpu->r[0] = 0x00000001u; }
L_10044BE8:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10044C30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044BFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044C0Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044C1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { goto L_10044C34; }
L_10044C30:
  { cpu->r[4] = ~(0x80000000u); }
L_10044C34:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[14] = 0x10044C40u; afo_native_dispatch(cpu, 0x1006A364u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10044CE8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10044C50u; afo_native_dispatch(cpu, 0x1006998Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10044C64u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044C74u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[13]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044C88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044C98u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10044CA8u; afo_native_dispatch(cpu, 0x1006A364u); }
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
L_10044CE8:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10048F58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10048F64u; afo_native_dispatch(cpu, 0x10048F70u); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100490A8(ArmCpu *cpu) {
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
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[2]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004910C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000068u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = cpu->r[1]; }
  { cpu->r[7] = 0x00008000u; }
  { cpu->r[8] = cpu->r[10] + 0x0000000Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[6] = cpu->r[13] + 0x00000008u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x14u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[13] + 0x00000014u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004916Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004917Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x1004918Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[13] + 0x0000005Cu; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x8u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { cpu->r[5] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[4] = cpu->r[13] + 0x00000020u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000044u; }
  { cpu->r[14] = 0x1004920Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000038u; }
  { cpu->r[14] = 0x10049234u; afo_native_dispatch(cpu, 0x10066A68u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000002Cu; }
  { cpu->r[14] = 0x1004925Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10049274u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[14] = 0x100492F0u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x100492FCu; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x10049308u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x10049314u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[14] = 0x10049320u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[14] = 0x1004932Cu; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[14] = 0x10049338u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[14] = 0x10049344u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x10049350u; afo_native_dispatch(cpu, 0x10069A98u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x60u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[2] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] - cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] - cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + cpu->r[14]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[1]); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { uint32_t _b = cpu->r[8]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[13] = cpu->r[13] + 0x00000068u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DB64(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[12] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[12] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[12]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[14]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DBA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DBA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DCB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[1]); }
  { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[2]); }
  { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x24u)); }
  { cpu->r[1] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x58u)); }
  { cpu->r[14] = 0x1004DCD4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1004DCD4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004DFB4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1004DFC0u; afo_native_dispatch(cpu, 0x10030ED0u); }
  { cpu->r[3] = 0x100EC9C4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[2] = 0x00000003u; }
L_1004DFCC:
  { cpu->r[3] = 0x00000003u; }
L_1004DFD0:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004DFD0; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1004DFCC; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0xC0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xC4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xC8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_1004E004; }
L_1004E004:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004E4B8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0xC8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1004E4CCu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[2] = cpu->r[4] + 0x000000B8u; }
  { uint32_t _b = cpu->r[2]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[0] = _r; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1004E4E0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0xC8u), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0xBCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1004E52C; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0xB8u)); }
  { cpu->r[14] = cpu->r[3]; }
L_1004E4FC:
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_1004E520; }
  { cpu->r[12] = 0x80000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xB8u)); }
L_1004E510:
  { uint32_t _a = cpu->r[0]; uint32_t _wb = (cpu->r[0] + 0x4u); rc_str32(cpu, _a, cpu->r[12]); cpu->r[0] = _wb; }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1004E510; }
L_1004E520:
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_1004E4FC; }
L_1004E52C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1004FDF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005000C; }
  { cpu->r[6] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[6]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[5] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FE34u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9]; }
  { cpu->r[14] = 0x1004FE44u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FE70u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FE84u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FEB0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FEC4u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FEF0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FF04u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FF30u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FF44u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FF70u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FF84u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FFB0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1004FFC4u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[4] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1004FFF0u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[2] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[9] + (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10050004u; afo_native_dispatch(cpu, 0x100505DCu); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { goto L_10050224; }
L_1005000C:
  { cpu->r[3] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[7]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[3]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005002Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005003Cu; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10050070u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10050080u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100500B4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100500C4u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100500F8u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10050108u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x1005013Cu; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005014Cu; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10050180u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10050190u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100501C4u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x100501D4u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10050220; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x10050208u; afo_native_dispatch(cpu, 0x10066A68u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x10050218u; afo_native_dispatch(cpu, 0x100505DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10050224; }
L_10050220:
  { cpu->r[0] = 0x00000001u; }
L_10050224:
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10053908(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000168u; }
  { cpu->r[9] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[2]); }
  { cpu->r[1] = cpu->r[2]; }
  { cpu->r[2] = 0x100E75E0u; }
  { cpu->r[14] = 0x10053928u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7604u; }
  { cpu->r[3] = cpu->r[4]; }
  { cpu->r[14] = 0x1005393Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E7614u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[14] = 0x1005394Cu; afo_native_dispatch(cpu, 0x10062B18u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005399C; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7618u; }
  { cpu->r[14] = 0x10053968u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053A70; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x10053988u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053988u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_10053A70; }
L_1005399C:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7630u; }
  { cpu->r[14] = 0x100539ACu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E763Cu; }
  { cpu->r[14] = 0x100539BCu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[4] = cpu->r[9] + 0x00000014u; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x00000011u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100539E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100539E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[9] + 0x25u), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E7650u; }
  { cpu->r[14] = 0x100539F8u; afo_native_dispatch(cpu, 0x10061868u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053A70; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[9] + 0x00000026u; }
  { cpu->r[2] = 0x00000014u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10053A24u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053A24u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[9] + 0x3Au), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[9] + 0x0000003Bu; }
  { cpu->r[14] = 0x10053A38u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x3Bu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x0000001Au, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053A7C; }
  { goto L_10053A70; }
L_10053A54:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E78E8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10053A70u; afo_native_dispatch(cpu, 0x10053340u); }
L_10053A70:
  { cpu->r[0] = 0x00000001u; }
  { goto L_100556E4; }
L_10053A7C:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[10] = cpu->r[9] + 0x0000003Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = 0x00000014u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10053AA8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053AA8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[5] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[9] + 0x50u), (uint8_t)cpu->r[5]); }
  { cpu->r[6] = cpu->r[9] + 0x00000052u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10053AC0u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[9] + 0x00000054u; }
  { cpu->r[14] = 0x10053ACCu; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[4] = cpu->r[9] + 0x00000058u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10053ADCu; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[7] = cpu->r[9] + 0x0000005Au; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10053AF0u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[8] = cpu->r[9] + 0x0000005Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10053B04u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[10] = cpu->r[9] + 0x0000005Eu; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x10053B18u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[7] = cpu->r[9] + 0x00000060u; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10053B2Cu; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[8] = cpu->r[9] + 0x00000062u; }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[8]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10053B40u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[10] = cpu->r[9] + 0x00000064u; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[10]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x10053B54u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[7] = cpu->r[9] + 0x00000066u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10053B68u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[9] + 0x00000068u; }
  { cpu->r[2] = 0x00000100u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10053B8Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10053B8Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7664u; }
  { cpu->r[3] = cpu->r[9] + 0x00000014u; }
  { cpu->r[14] = 0x10053BA0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7674u; }
  { cpu->r[3] = cpu->r[9] + 0x00000026u; }
  { cpu->r[14] = 0x10053BB4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7688u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x3Bu)); }
  { cpu->r[14] = 0x10053BC8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7694u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10053BDCu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x52u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E76A8u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053BF8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E76C0u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[14] = 0x10053C0Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E73ECu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053C28u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x5Au)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E76D4u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053C48u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E76E8u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053C68u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7424u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053C88u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E744Cu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053CA8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x62u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E76FCu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053CC8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x64u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7460u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053CE8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[9] + 0x66u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E746Cu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10053D08u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7708u; }
  { cpu->r[14] = 0x10053D18u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x10053D28u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[9] + 0x168u), cpu->r[0]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[14] = 0x10053D40u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[5]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10053DA8; }
  { cpu->r[4] = cpu->r[9] + 0x00000068u; }
  { cpu->r[5] = cpu->r[9] + 0x00000058u; }
L_10053D60:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[7])); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7718u; }
  { cpu->r[3] = cpu->r[7]; }
  { cpu->r[14] = 0x10053D80u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x168u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + cpu->r[7])); }
  { arm_w8(cpu, (cpu->r[2] + cpu->r[7]), (uint8_t)cpu->r[3]); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10053D60; }
L_10053DA8:
  { cpu->r[1] = 0x00000172u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x5Du)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[1]), cpu->r[8]); }
  { cpu->r[3] = 0x00000170u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x5Fu)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[8]); }
  { cpu->r[2] = 0x00000174u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x61u)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[2]), cpu->r[8]); }
  { cpu->r[3] = 0x0000016Cu; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x58u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x59u)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[8]); }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x5Au)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x5Bu)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[8]); }
  { cpu->r[3] = 0x00000178u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x66u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x67u)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[8]); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x64u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x65u)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[2]), cpu->r[8]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[1]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + cpu->r[1])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[4] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = (cpu->r[4] << 4u) - cpu->r[4]; }
  { cpu->r[0] = cpu->r[4] + (cpu->r[0] << 2u); }
  { cpu->r[0] = cpu->r[4] + (cpu->r[0] << 3u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10053E58u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053E84; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10053E84; }
L_10053E68:
  { cpu->r[3] = 0x00000144u; }
L_10053E6C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053E6C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10053E68; }
L_10053E84:
  { rc_str32(cpu, (cpu->r[9] + 0x188u), cpu->r[0]); }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = (cpu->r[3] << 4u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 3u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10053EB4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7724u; }
  { cpu->r[14] = 0x10053EC4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[4] = cpu->r[9] + 0x0000005Eu; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] << 1u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10053EE0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[9] + 0x17Cu), cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = cpu->r[2] + (cpu->r[2] << 1u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10053F00u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x10053F14u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[9] + 0x180u), cpu->r[0]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x10053F30u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[10] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[10]); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005422C; }
L_10053F48:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7734u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x10053F5Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[7] + (cpu->r[7] << 1u); }
  { cpu->r[6] = (cpu->r[3] << 2u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[14] = 0x10053F78u; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { goto L_10053FCC; }
L_10053FCC:
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[1] + 0x00000004u; }
  { cpu->r[14] = 0x10053FDCu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[1] + 0x00000006u; }
  { cpu->r[14] = 0x10053FF0u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[1] = cpu->r[6] + cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[1] + 0x00000008u; }
  { cpu->r[14] = 0x10054004u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7744u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[3])); }
  { cpu->r[14] = 0x1005401Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7758u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[14] = 0x10054038u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + 0x6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x7u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E776Cu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x1005405Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x9u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E777Cu; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10054080u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x9u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[0] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005420C; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x180u)); }
  { cpu->r[5] = (cpu->r[7] << 3u); }
  { cpu->r[14] = 0x100540A4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + cpu->r[4]), cpu->r[0]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[9] + 0x180u)); }
  { cpu->r[4] = cpu->r[5] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x7u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100540CCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x180u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x9u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + cpu->r[1])); }
  { cpu->r[2] = cpu->r[12] | (cpu->r[2] << 8u); }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x1Cu)); }
  { cpu->r[14] = 0x10054108u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10054108u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x7u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005420C; }
  { cpu->r[4] = 0x00000172u; }
  { cpu->r[3] = cpu->r[7] + (cpu->r[7] << 1u); }
  { cpu->r[5] = (cpu->r[3] << 2u); }
L_10054138:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x180u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[7] << 2u)), cpu->r[0]); }
  { cpu->r[3] = cpu->r[9] + cpu->r[4]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + cpu->r[4])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = 0x00000000u; }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100541E4; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x180u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[10] << 3u))); }
  { cpu->r[3] = 0x00000172u; }
  { cpu->r[2] = cpu->r[9] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[9] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[2] = cpu->r[1] | (cpu->r[3] << 8u); }
L_10054184:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + cpu->r[0])); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000080u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100541D4; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { goto L_100541D8; }
L_100541D4:
  { cpu->r[0] = cpu->r[0] + 0x00000004u; }
L_100541D8:
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054184; }
L_100541E4:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x17Cu)); }
  { cpu->r[3] = cpu->r[5] + cpu->r[3]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[3] + 0x6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x7u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054138; }
L_1005420C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[10]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x5Eu)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x5Fu)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10053F48; }
L_1005422C:
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[9] + 0x61u)); }
  { cpu->r[4] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 6u) - cpu->r[0]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10054248u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054274; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10054274; }
L_10054258:
  { cpu->r[3] = 0x00000144u; }
L_1005425C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1005425C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10054258; }
L_10054274:
  { rc_str32(cpu, (cpu->r[9] + 0x184u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[9] + 0x00000060u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[2] = (cpu->r[2] << 6u) - cpu->r[2]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x1005429Cu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7788u; }
  { cpu->r[14] = 0x100542ACu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x1u)); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[7]); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055694; }
  { cpu->r[8] = cpu->r[13] + 0x00000164u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { cpu->r[10] = cpu->r[4]; }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[10]); }
L_100542D4:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7798u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = 0x100542E8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[4] = (cpu->r[7] << 3u) - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[4] << 6u) - cpu->r[4]; }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[9] + 0x184u)); }
  { cpu->r[8] = cpu->r[4] + cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[8]); }
  { cpu->r[5] = cpu->r[13] + 0x00000148u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000020u; }
  { cpu->r[14] = 0x10054318u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10054324u; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[5] = cpu->r[13] + 0x0000014Cu; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = 0x00000016u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x1005434Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005434Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000160u; }
  { cpu->r[7] = cpu->r[7] + 0x00000002u; }
  { arm_w8(cpu, (cpu->r[7] + 0x0u), (uint8_t)cpu->r[8]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000160u; }
  { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  { cpu->r[14] = 0x1005436Cu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10054378u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[10] = cpu->r[13] + 0x00000100u; }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[10] + 0x64u)); }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[10] + 0x65u)); }
  { cpu->r[7] = cpu->r[8] | (cpu->r[7] << 8u); }
  { rc_strh(cpu, (cpu->r[4] + cpu->r[6]), cpu->r[7]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E77ACu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[14] = 0x100543A0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E77B8u; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[14] = 0x100543B4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E77C4u; }
  { cpu->r[8] = cpu->r[13] + 0x00000160u; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x100543D0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[10] = cpu->r[13] + 0x00000164u; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E77D0u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x100543F4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x148u)); }
  { cpu->r[1] = cpu->r[5] - 0x0000001Du; }
  { cpu->r[8] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x1u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055644; }
  { cpu->r[4] = cpu->r[13] + 0x00000070u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x000000D8u; }
  { cpu->r[14] = 0x10054424u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10054430u; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000060u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10054454u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10054454u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10054474u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10054474u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000104u; }
  { cpu->r[2] = 0x00000018u; }
  { cpu->r[3] = 0x00000002u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x10054494u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10054494u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000134u; }
  { cpu->r[14] = 0x100544A0u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000134u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x100544B0u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000134u; }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x100544C0u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000134u; }
  { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  { cpu->r[14] = 0x100544D0u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000138u; }
  { cpu->r[14] = 0x100544DCu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000138u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x100544ECu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000138u; }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x100544FCu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000138u; }
  { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  { cpu->r[14] = 0x1005450Cu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[14] = 0x10054518u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x10054528u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x10054538u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[1] = cpu->r[1] + 0x00000003u; }
  { cpu->r[14] = 0x10054548u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000140u; }
  { cpu->r[14] = 0x10054554u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000140u; }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { cpu->r[14] = 0x10054564u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000140u; }
  { cpu->r[1] = cpu->r[1] + 0x00000002u; }
  { cpu->r[14] = 0x10054574u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000144u; }
  { cpu->r[14] = 0x10054580u; afo_native_dispatch(cpu, 0x10063BD0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[5] - 0x000000F3u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1005459Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1005459Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[7] = cpu->r[13] + 0x00000164u; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[0] = (cpu->r[0] << 3u) - cpu->r[0]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100545BCu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x4u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x100545E4u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[10]); }
  { cpu->r[7] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10054930; }
  { cpu->r[6] = cpu->r[13] + 0x00000044u; }
  { cpu->r[8] = cpu->r[7]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
L_10054618:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { goto L_10054638; }
L_10054638:
  { cpu->r[2] = (cpu->r[10] << 3u) - cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[5] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x0000002Cu; }
  { cpu->r[14] = 0x10054658u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10054664u; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000048u; }
  { cpu->r[14] = 0x10054670u; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x0000004Cu; }
  { cpu->r[14] = 0x1005467Cu; afo_native_dispatch(cpu, 0x10063BACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000050u; }
  { cpu->r[14] = 0x10054688u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6] + 0x0000000Du; }
  { cpu->r[14] = 0x10054694u; afo_native_dispatch(cpu, 0x10063B64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6] + 0x0000000Eu; }
  { cpu->r[14] = 0x100546A0u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6] + 0x0000000Fu; }
  { cpu->r[14] = 0x100546ACu; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[13] + 0x00000054u; }
  { cpu->r[14] = 0x100546B8u; afo_native_dispatch(cpu, 0x10063B64u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[1] = cpu->r[6] + 0x00000011u; }
  { cpu->r[14] = 0x100546C4u; afo_native_dispatch(cpu, 0x10063BF4u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[6] + 0x00000012u; }
  { cpu->r[2] = 0x00000016u; }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100546E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100546E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[10] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[13] + 0x6Cu), (uint8_t)cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E77E4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x10054714u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E781Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[14] = 0x10054728u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7830u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[14] = 0x1005473Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7840u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[14] = 0x10054750u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = 0xFFFFFEE8u; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7854u; }
  { cpu->r[10] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + cpu->r[3])); }
  { cpu->r[14] = 0x1005476Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = 0xFFFFFEE9u; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7860u; }
  { cpu->r[7] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[14] = 0x10054788u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[4] = 0xFFFFFEEAu; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7870u; }
  { cpu->r[8] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[4])); }
  { cpu->r[14] = 0x100547A4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[10] = cpu->r[13] + 0x00000168u; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[10] + cpu->r[4])); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100547E4; }
  { cpu->r[3] = 0x00000001u; }
  { goto L_100547E8; }
L_100547E4:
  { cpu->r[3] = 0x00000000u; }
L_100547E8:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E787Cu; }
  { cpu->r[14] = 0x100547F8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x52u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E788Cu; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x10054814u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x52u)); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E78A4u; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x10054830u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E78B4u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x53u)); }
  { cpu->r[14] = 0x10054844u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = 0xFFFFFEECu; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E78C0u; }
  { cpu->r[7] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = rc_ldrsb(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[14] = 0x10054860u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E78D4u; }
  { cpu->r[3] = cpu->r[6] + 0x00000012u; }
  { cpu->r[14] = 0x10054874u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = 0xFFFFFEE8u; }
  { cpu->r[8] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[5] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x53u)); }
  { arm_w8(cpu, (cpu->r[5] + 0x1u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x52u)); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { arm_w8(cpu, (cpu->r[5] + 0xCu), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x52u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { arm_w8(cpu, (cpu->r[5] + 0xDu), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0x52u)); }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { arm_w8(cpu, (cpu->r[5] + 0x18u), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[2]); }
  { cpu->r[10] = cpu->r[13] + 0x00000048u; }
  { uint32_t _b = cpu->r[10]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[3] = arm_r32(cpu, _a); cpu->r[10] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = cpu->r[3] + cpu->r[10]; }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[7] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[5] + 0xDu), (uint8_t)cpu->r[7]); }
  if (rc_cond(cpu->cpsr, 0u)) { arm_w8(cpu, (cpu->r[5] + 0xCu), (uint8_t)cpu->r[7]); }
  { cpu->r[3] = 0xFFFFFEECu; }
  { cpu->r[8] = cpu->r[13] + 0x00000168u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[5] + 0x3u), (uint8_t)cpu->r[3]); }
  { cpu->r[3] = 0xFFFFFEE9u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { arm_w8(cpu, (cpu->r[5] + 0x2u), (uint8_t)cpu->r[3]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[7] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054618; }
L_10054930:
  { cpu->r[10] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[7] = cpu->r[13] + 0x00000164u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[8] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { uint32_t _co; uint32_t _o2 = rc_shift_imm(cpu->r[3], 0u, 8u, (cpu->cpsr >> 29) & 1u, &_co); uint32_t _r = cpu->r[2] | _o2; cpu->r[2] = _r; rc_set_nzc(cpu, _r, _co); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054B38; }
  { cpu->r[6] = cpu->r[10]; }
L_10054958:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[2] = (cpu->r[10] << 3u) - cpu->r[10]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[4] = cpu->r[3] + (cpu->r[2] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054B14; }
  { cpu->r[14] = 0x1005497Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x1005498Cu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10053A54; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7928u; }
  { cpu->r[14] = 0x100549A8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = cpu->r[8]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[3] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100549C8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100549C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054AE0; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[1] = (cpu->r[3] >> 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[3]); }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[9] + 0xDu)); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054A74; }
  { cpu->r[0] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_10054B14; }
L_10054A18:
  { cpu->r[1] = (cpu->r[0] << 1u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[1] + cpu->r[12])); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[3] = (cpu->r[3] << 16u); }
  { cpu->r[2] = (cpu->r[3] >> 16u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_strh(cpu, (cpu->r[1] + cpu->r[3]), cpu->r[2]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10054A18; }
  { goto L_10054B14; }
L_10054A74:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10054AA4; }
L_10054A7C:
  { cpu->r[3] = (cpu->r[0] << 1u); }
  { cpu->r[1] = (cpu->r[2] << 16u); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[2] = cpu->r[2] + ((uint32_t)((int32_t)cpu->r[1] >> 16u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 24u)); }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
L_10054AA4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10054A7C; }
  { cpu->r[7] = 0x00000000u; }
  { arm_w8(cpu, (cpu->r[4] + 0x18u), (uint8_t)cpu->r[7]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[14] = 0x10054AC0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = cpu->r[0]; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); }
  { cpu->r[14] = 0x10054ACCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10054AD8u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[5]); }
  { goto L_10054B14; }
L_10054AE0:
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[3] = cpu->r[0]; }
  { goto L_10054B08; }
L_10054AEC:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[2] = (cpu->r[3] << 24u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] + ((uint32_t)((int32_t)cpu->r[2] >> 24u)); }
  { cpu->r[3] = cpu->r[3] & 0x000000FFu; }
  { arm_w8(cpu, (cpu->r[1] + cpu->r[0]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] + 0x00000001u; }
L_10054B08:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10054AEC; }
L_10054B14:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[10] = cpu->r[13] + 0x00000164u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054958; }
L_10054B38:
  { cpu->r[7] = cpu->r[13] + 0x00000140u; }
  { cpu->r[7] = cpu->r[7] + 0x00000002u; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[8] = cpu->r[13] + 0x00000140u; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10054B58u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x10054B60u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10054B68u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10054B6Cu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[10] + 0x588u), cpu->r[0]); }
  { cpu->r[7] = cpu->r[13] + 0x00000140u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054BA4; }
  { cpu->r[2] = 0x000006DCu; }
  { cpu->r[3] = 0x00000001u; }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_10054BB4; }
L_10054BA4:
  { cpu->r[3] = 0x000006DCu; }
  { cpu->r[10] = 0x00000000u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[3]), (uint8_t)cpu->r[10]); }
L_10054BB4:
  { cpu->r[2] = 0x000006DDu; }
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[7] = cpu->r[7] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x000006DEu; }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[10] = cpu->r[10] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x000006DFu; }
  { cpu->r[7] = cpu->r[13] + 0x00000140u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[8] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[2] = 0x000006E0u; }
  { cpu->r[8] = cpu->r[13] + 0x00000140u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E793Cu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[14] = 0x10054C1Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7954u; }
  { cpu->r[14] = 0x10054C2Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = 0x00000000u; }
L_10054C30:
  { cpu->r[3] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7960u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[6])); }
  { cpu->r[14] = 0x10054C48u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[2] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 7u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 3u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], (cpu->r[3] << 2u), 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[9]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x100E7968u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10054C74u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x0000005Fu, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10054C30; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[8] + 0x00000008u; }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000060u; }
  { cpu->r[14] = 0x10054C94u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7420u; }
  { cpu->r[14] = 0x10054CA4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7970u; }
  { cpu->r[14] = 0x10054CB4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] << 1u), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10054D30; }
L_10054CC8:
  { cpu->r[2] = (cpu->r[6] << 1u); }
  { cpu->r[3] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7960u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10054CF0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[2] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 7u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 3u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], (cpu->r[3] << 2u), 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[9]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x100E7968u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10054D1Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] << 1u), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054CC8; }
L_10054D30:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7420u; }
  { cpu->r[14] = 0x10054D40u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7984u; }
  { cpu->r[14] = 0x10054D50u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] << 1u), 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10054DD4; }
L_10054D68:
  { cpu->r[2] = (cpu->r[6] << 1u); }
  { cpu->r[3] = cpu->r[13] + 0x00000104u; }
  { cpu->r[1] = cpu->r[3] + cpu->r[2]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[3] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7960u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10054D90u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[2] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = 0x66666667u; }
  { rc_mull(cpu, 1, 0, 0, 1u, 7u, 3u, 2u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 31u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[1] >> 3u)) - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], (cpu->r[3] << 2u), 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[9]; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[2] = 0x100E7968u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x10054DBCu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], (cpu->r[3] << 1u), 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054D68; }
L_10054DD4:
  { cpu->r[3] = 0x0000057Eu; }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[10] = cpu->r[13] + 0x00000138u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10054E4C; }
  { cpu->r[2] = 0x00000580u; }
  { cpu->r[3] = (cpu->r[1] << 2u); }
  { cpu->r[1] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = cpu->r[2] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
L_10054E4C:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[10] + 0x00000068u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000145u; }
  { cpu->r[14] = 0x10054E60u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[7] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10054EDC; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[13] + 0xD6u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[13] + 0xD7u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10054E80u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x3C800000u; }
  { cpu->r[14] = 0x10054E88u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10054E90u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10054E94u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[10] + 0x68u), cpu->r[0]); }
  { goto L_1005502C; }
L_10054EDC:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1005502C; }
  { cpu->r[10] = cpu->r[13] + 0x000000D4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[10]); }
L_10054EFC:
  { cpu->r[3] = (cpu->r[6] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[6] << 2u); }
  { cpu->r[3] = cpu->r[3] | 0x00000002u; }
  { cpu->r[2] = cpu->r[7] + cpu->r[3]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[7] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[4] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10054F38u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10054F50; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10054F4Cu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
L_10054F50:
  { cpu->r[2] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[2] << 2u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[0] | (cpu->r[3] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[2] | 0x00000002u; }
  { cpu->r[3] = cpu->r[8] + cpu->r[2]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[8] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[4] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10054F94u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[14] = 0x10054FA0u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10054FA8u; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[10] - cpu->r[5]; }
  { cpu->r[14] = 0x10054FB8u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10054FC4u; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10055014; }
L_10054FD0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[4] = cpu->r[7] + (cpu->r[5] << 2u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = 0x3C800000u; }
  { cpu->r[14] = 0x10054FE4u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10054FECu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10054FF0u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { rc_str32(cpu, (cpu->r[4] + 0x68u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x10055000u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10054FD0; }
L_10055014:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10054EFC; }
L_1005502C:
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005506C; }
  { cpu->r[3] = 0x00000584u; }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[8] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[2] = cpu->r[7] | (cpu->r[2] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[3]), cpu->r[2]); }
L_1005506C:
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100550A4; }
  { cpu->r[3] = 0x0000057Cu; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[1] = cpu->r[13] + 0x000000D4u; }
  { cpu->r[8] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[2] = cpu->r[7] | (cpu->r[2] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[3]), cpu->r[2]); }
L_100550A4:
  { cpu->r[3] = 0x000006D4u; }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { arm_w8(cpu, (cpu->r[7] + cpu->r[3]), (uint8_t)cpu->r[2]); }
  { cpu->r[8] = cpu->r[13] + 0x00000138u; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[10] = cpu->r[13] + 0x00000138u; }
  { cpu->r[10] = cpu->r[10] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055124; }
  { cpu->r[2] = 0x000006D6u; }
  { cpu->r[3] = (cpu->r[1] << 2u); }
  { cpu->r[1] = cpu->r[13] + 0x00000104u; }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[2] = 0x000006D8u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
L_10055124:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[0] = cpu->r[10] + 0x00000580u; }
  { cpu->r[0] = cpu->r[0] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x00000145u; }
  { cpu->r[14] = 0x1005513Cu; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[7] = cpu->r[13] + 0x00000134u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10055190; }
  { cpu->r[2] = 0x0000058Cu; }
  { cpu->r[8] = cpu->r[13] + 0x00000104u; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { arm_w8(cpu, (cpu->r[10] + cpu->r[2]), (uint8_t)cpu->r[3]); }
  { goto L_100552DC; }
L_10055190:
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100552DC; }
  { cpu->r[7] = cpu->r[13] + 0x00000104u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
L_100551B4:
  { cpu->r[3] = (cpu->r[6] << 2u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[5] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[3] = (cpu->r[6] << 2u); }
  { cpu->r[3] = cpu->r[3] | 0x00000002u; }
  { cpu->r[2] = cpu->r[8] + cpu->r[3]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[8] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[4] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100551F0u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10055208; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10055204u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
L_10055208:
  { cpu->r[2] = cpu->r[6] + 0x00000001u; }
  { cpu->r[3] = (cpu->r[2] << 2u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[3]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[10] + cpu->r[3])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[1] + 0x1u)); }
  { cpu->r[3] = cpu->r[0] | (cpu->r[3] << 8u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[2] = cpu->r[2] | 0x00000002u; }
  { cpu->r[3] = cpu->r[10] + cpu->r[2]; }
  { cpu->r[4] = arm_r8(cpu, (cpu->r[10] + cpu->r[2])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[4] = cpu->r[4] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005524Cu; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[1] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[14] = 0x10055258u; afo_native_dispatch(cpu, 0x100D47ECu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x10055260u; afo_native_dispatch(cpu, 0x100D4A5Cu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[0] = cpu->r[7] - cpu->r[5]; }
  { cpu->r[14] = 0x10055270u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1005527Cu; afo_native_dispatch(cpu, 0x100D4B0Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100552C0; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[4] = cpu->r[8] + 0x00000580u; }
  { cpu->r[4] = cpu->r[4] + 0x0000000Cu; }
L_10055294:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x1005529Cu; afo_native_dispatch(cpu, 0x100D47DCu); }
  { arm_w8(cpu, (cpu->r[4] + cpu->r[5]), (uint8_t)cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = 0x100552ACu; afo_native_dispatch(cpu, 0x100D47ECu); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10055294; }
L_100552C0:
  { cpu->r[6] = cpu->r[6] + 0x00000001u; }
  { cpu->r[7] = cpu->r[13] + 0x00000134u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100551B4; }
L_100552DC:
  { cpu->r[2] = 0x000006DAu; }
  { cpu->r[8] = cpu->r[13] + 0x00000138u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[1] = cpu->r[13] + 0x00000104u; }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055344; }
  { cpu->r[2] = 0x000006D2u; }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[3] = (cpu->r[3] << 2u); }
  { cpu->r[8] = cpu->r[1] + cpu->r[3]; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x1u)); }
  { cpu->r[3] = cpu->r[7] | (cpu->r[3] << 8u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_strh(cpu, (cpu->r[8] + cpu->r[2]), cpu->r[3]); }
L_10055344:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7420u; }
  { cpu->r[14] = 0x10055354u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7994u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x1005536Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E79A8u; }
  { cpu->r[7] = cpu->r[13] + 0x00000134u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x10055388u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E79BCu; }
  { cpu->r[8] = cpu->r[13] + 0x00000134u; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x100553A4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E79D0u; }
  { cpu->r[10] = cpu->r[13] + 0x00000134u; }
  { cpu->r[10] = cpu->r[10] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x100553C0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E79E8u; }
  { cpu->r[7] = cpu->r[13] + 0x00000138u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x100553D8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A00u; }
  { cpu->r[8] = cpu->r[13] + 0x00000138u; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x100553F4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A14u; }
  { cpu->r[10] = cpu->r[13] + 0x00000138u; }
  { cpu->r[10] = cpu->r[10] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x10055410u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A28u; }
  { cpu->r[7] = cpu->r[13] + 0x00000138u; }
  { cpu->r[7] = cpu->r[7] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x1005542Cu; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A3Cu; }
  { cpu->r[8] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x10055444u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[10] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10055490; }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10055494; }
L_10055490:
  { cpu->r[3] = 0x00000000u; }
L_10055494:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A50u; }
  { cpu->r[14] = 0x100554A4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A60u; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x100554C4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A74u; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x100554E4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A88u; }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x10055500u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1005552C; }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10055530; }
L_1005552C:
  { cpu->r[3] = 0x00000000u; }
L_10055530:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A50u; }
  { cpu->r[14] = 0x10055540u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 1u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A60u; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x10055564u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[10] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 2u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A74u; }
  { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  { cpu->r[14] = 0x10055588u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7A98u; }
  { cpu->r[7] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[7] = cpu->r[7] + 0x00000002u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x100555A4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7AA8u; }
  { cpu->r[8] = cpu->r[13] + 0x0000013Cu; }
  { cpu->r[8] = cpu->r[8] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[14] = 0x100555C0u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7ABCu; }
  { cpu->r[10] = cpu->r[13] + 0x00000140u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[14] = 0x100555D8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7AD0u; }
  { cpu->r[7] = cpu->r[13] + 0x00000140u; }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[14] = 0x100555F4u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = cpu->r[13] + 0x00000140u; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[10] = cpu->r[13] + 0x00000140u; }
  { cpu->r[10] = cpu->r[10] + 0x00000003u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7AE0u; }
  { cpu->r[3] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[14] = 0x10055620u; afo_native_dispatch(cpu, 0x10053340u); }
  { goto L_10055660; }
L_10055644:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x10u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x10055660u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10055660u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10055660:
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7AF8u; }
  { cpu->r[14] = 0x10055670u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[8]); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x1u)); }
  { cpu->r[3] = cpu->r[2] | (cpu->r[3] << 8u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100542D4; }
L_10055694:
  { cpu->r[3] = 0x00000174u; }
  { cpu->r[7] = arm_r8(cpu, (cpu->r[9] + 0x60u)); }
  { cpu->r[8] = arm_r8(cpu, (cpu->r[9] + 0x61u)); }
  { cpu->r[8] = cpu->r[7] | (cpu->r[8] << 8u); }
  { rc_strh(cpu, (cpu->r[9] + cpu->r[3]), cpu->r[8]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7B00u; }
  { cpu->r[14] = 0x100556B8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[2] = 0x100E7B0Cu; }
  { cpu->r[14] = 0x100556C8u; afo_native_dispatch(cpu, 0x10053340u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x10u)); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100556E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100556E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_100556E4:
  { goto L_100556F4; }
L_100556F4:
  { cpu->r[13] = cpu->r[13] + 0x00000168u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006C6C4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x1006C6E4u; afo_native_dispatch(cpu, 0x1006B46Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006C714; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[5]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x1006C70Cu; afo_native_dispatch(cpu, 0x10094C44u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006C714u; afo_native_dispatch(cpu, 0x1006B4C8u); }
L_1006C714:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CB9C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x1Cu)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CDE8(ArmCpu *cpu) {
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); arm_w32(cpu, _a + 12u, cpu->r[12]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006CE08(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB4D8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006CE18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_1006D054(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[1]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000028u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1006D080u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006D080u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x1006D088u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[0] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[14] = 0x1006D09Cu; afo_native_dispatch(cpu, 0x1006B374u); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[0] + (cpu->r[0] >> 31u); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 1u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { goto L_1006D238; }
L_1006D0C0:
  { cpu->r[7] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006D218; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[9] = 0x00000002u; }
L_1006D0DC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = (cpu->r[7] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[6] = cpu->r[7] + cpu->r[8]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[7] + cpu->r[8])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[6] + 0x1u)); }
  { cpu->r[2] = (cpu->r[2] << 24u); }
  { cpu->r[12] = cpu->r[12] | ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[3] = cpu->r[6] + cpu->r[9]; }
  { cpu->r[14] = arm_r8(cpu, (cpu->r[6] + cpu->r[9])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[0] = (cpu->r[0] << 24u); }
  { cpu->r[14] = cpu->r[14] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
  { cpu->r[0] = (cpu->r[0] >> 27u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[2] >> 27u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[4] = cpu->r[10] + cpu->r[7]; }
  { cpu->r[4] = (cpu->r[4] << 1u); }
  { cpu->r[5] = cpu->r[4] + cpu->r[8]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] >> 27u); }
  { cpu->r[3] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[5] + cpu->r[9])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[3] = (cpu->r[3] << 24u); }
  { cpu->r[2] = cpu->r[2] | ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[3] >> 27u); }
  { cpu->r[12] = (cpu->r[12] >> 6u); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = (cpu->r[14] >> 6u); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[12] = cpu->r[12] + cpu->r[14]; }
  { cpu->r[1] = (cpu->r[1] >> 6u); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[12] = cpu->r[12] + cpu->r[1]; }
  { cpu->r[2] = (cpu->r[2] >> 6u); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[12] = cpu->r[12] + cpu->r[2]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = rc_ldrh(cpu, (cpu->r[10] + cpu->r[8])); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[6] + cpu->r[9])); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[4] + cpu->r[8])); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[5] + cpu->r[9])); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = (cpu->r[7] << 1u); }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 2u)); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[12] = (cpu->r[12] << 4u); }
  { cpu->r[12] = cpu->r[12] & 0x000007C0u; }
  { cpu->r[2] = cpu->r[2] + cpu->r[12]; }
  { cpu->r[0] = (cpu->r[0] << 9u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[10]), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[7]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = cpu->r[10] + 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[7]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006D0DC; }
L_1006D218:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[10] = cpu->r[10] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[10]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[10]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[7]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
L_1006D238:
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[10], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006D0C0; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x4u)); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1006D25Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006D25Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006EA20(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x0000004Cu; }
  { cpu->r[14] = 0x1006EA30u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EA44; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006EA40u; afo_native_dispatch(cpu, 0x1006E794u); }
  { cpu->r[4] = cpu->r[0]; }
L_1006EA44:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006EA64; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1006EA58u; afo_native_dispatch(cpu, 0x1006E834u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1006EA84; }
L_1006EA64:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x48u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006EA80u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006EA80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1006EA84:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006F00C(ArmCpu *cpu) {
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000002u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x28u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x2Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x0000000Cu; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x30u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x34u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000004u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x38u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000040u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x3Cu), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000080u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x40u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000100u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x44u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] + 0x00000008u; }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000200u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1006FC10_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1006FC10u: goto L_1006FC10;
    case 0x1006FC14u: goto L_1006FC14;
    default: afo_native_bad_jump(cpu, 0x1006FC10u, _entry); return;
  }
L_1006FC10:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1006FC14u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1006FC14:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1006FC10(ArmCpu *cpu) { fn_1006FC10_impl(cpu, 0x1006FC10u); }
void fn_1006FC14(ArmCpu *cpu) { fn_1006FC10_impl(cpu, 0x1006FC14u); }

void fn_1006FC5C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ECB5Cu; }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1006FC7Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006FC94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1006FC8Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1006FC94; }
L_1006FC94:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1006FF80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x1006FF94u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1006FFD4; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1006FFCC; }
  { cpu->r[1] = cpu->r[2]; }
L_1006FFB4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[2] << 2u)), cpu->r[1]); }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1006FFB4; }
L_1006FFCC:
  { cpu->r[0] = 0x00000001u; }
  { goto L_1006FFD8; }
L_1006FFD4:
  { cpu->r[0] = 0x00000000u; }
L_1006FFD8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100704D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10070520; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x2Cu)); }
  { cpu->r[14] = 0x100704F8u; afo_native_dispatch(cpu, 0x1009817Cu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10070520; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x30u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10070514u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10070514u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10070520u; afo_native_dispatch(cpu, 0x1007087Cu); }
L_10070520:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100709A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x100709B8u; afo_native_dispatch(cpu, 0x1009980Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[14] = 0x100709D0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100709D0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100709E8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100709E8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] - cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x100709F4u; afo_native_dispatch(cpu, 0x10099838u); }
  { cpu->r[0] = cpu->r[0] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10070A30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x10070A08u; afo_native_dispatch(cpu, 0x10099838u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000004u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_10070A30; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[14] = 0x10070A18u; afo_native_dispatch(cpu, 0x10099838u); }
  { cpu->r[2] = (cpu->r[0] << 16u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[2] >> 16u)); }
  { cpu->r[14] = 0x10070A2Cu; afo_native_dispatch(cpu, 0x10099630u); }
  { goto L_10070A34; }
L_10070A30:
  { cpu->r[0] = 0x00000000u; }
L_10070A34:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007106C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x218u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100710F0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100710FCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10071110; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007110Cu; afo_native_dispatch(cpu, 0x10071088u); }
  { cpu->r[4] = cpu->r[0]; }
L_10071110:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007112C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10071120u; afo_native_dispatch(cpu, 0x10071154u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007114C; }
L_1007112C:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10071148u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10071148u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1007114C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100715E0(ArmCpu *cpu) {
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x0000002Cu; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[14] = cpu->r[13] + 0x00000040u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { cpu->r[4] = cpu->r[13] + 0x00000054u; }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); }
  { cpu->r[6] = rc_ldrh(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[3]); }
  { cpu->r[12] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[14]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[14] = _b + 16u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); cpu->r[3] = arm_r32(cpu, _a + 12u); }
  { uint32_t _b = cpu->r[12]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); arm_w32(cpu, _a + 12u, cpu->r[3]); cpu->r[12] = _b + 16u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[12] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[6]); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000024u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); }
  { cpu->r[3] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[1] = arm_r32(cpu, _a); cpu->r[2] = arm_r32(cpu, _a + 4u); cpu->r[3] = arm_r32(cpu, _a + 8u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x10071650u; afo_native_dispatch(cpu, 0x1009AE6Cu); }
  { cpu->r[13] = cpu->r[13] + 0x0000002Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10072630(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[5] = cpu->r[3]; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[14] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100726DC; }
  { cpu->r[8] = 0x0000FFFFu; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = cpu->r[14]; }
  { cpu->r[7] = cpu->r[3] + (cpu->r[2] << 2u); }
L_10072668:
  { cpu->r[10] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { rc_set_nzc(cpu, cpu->r[10] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10072680; }
  { cpu->r[1] = 0x00C00000u; }
  { goto L_10072684; }
L_10072680:
  { cpu->r[1] = 0x00000000u; }
L_10072684:
  { uint32_t _r = (cpu->r[5] * cpu->r[6]); cpu->r[3] = _r; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { rc_str32(cpu, (cpu->r[4] + (cpu->r[12] << 2u)), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { cpu->r[2] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100726C8; }
  { uint32_t _r = (cpu->r[5] * cpu->r[6]); cpu->r[0] = _r; }
L_100726B0:
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { rc_str32(cpu, (cpu->r[4] + (cpu->r[12] << 2u)), cpu->r[1]); }
  if (rc_cond(cpu->cpsr, 3u)) { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { cpu->r[2] = cpu->r[2] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100726B0; }
L_100726C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = (cpu->r[3] >> 3u); }
  { cpu->r[14] = cpu->r[14] + (cpu->r[3] << 2u); }
  { (void)rc_sub_flags(cpu, cpu->r[14], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_10072668; }
L_100726DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007327C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x10073288u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0xE8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100732BC; }
L_10073294:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x100732B0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100732B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073294; }
L_100732BC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100736F0(ArmCpu *cpu) {
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007371C; }
L_10073700:
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[2] >> 11u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 21u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[2] = cpu->r[2] ^ cpu->r[3]; }
  { uint32_t _a = (cpu->r[0] + 0x1u); uint32_t _wb = (cpu->r[0] + 0x1u); uint32_t _v = arm_r8(cpu, _a); cpu->r[0] = _wb; cpu->r[3] = _v; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10073700; }
L_1007371C:
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073F90(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[2] = cpu->r[13]; }
  { cpu->r[14] = 0x10073FA0u; afo_native_dispatch(cpu, 0x10073FACu); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10073FAC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[14] = 0x10073FB8u; afo_native_dispatch(cpu, 0x10073784u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074040; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[14] = 0x10073FD8u; afo_native_dispatch(cpu, 0x1007336Cu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[1] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x8u)); }
  { cpu->r[14] = 0x10074000u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074000u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10074008u; afo_native_dispatch(cpu, 0x10072C60u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074044; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10074020u; afo_native_dispatch(cpu, 0x10073390u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1007402Cu; afo_native_dispatch(cpu, 0x10072E20u); }
  { cpu->r[4] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10074040u; afo_native_dispatch(cpu, 0x10072D68u); }
L_10074040:
  { cpu->r[0] = cpu->r[4]; }
L_10074044:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10074508(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000014u; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[1]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x1007452Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007452Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074564; }
L_10074544:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1007454Cu; afo_native_dispatch(cpu, 0x100733C0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074544; }
L_10074564:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[14] = 0x1007456Cu; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007457C; }
L_10074574:
  { cpu->r[0] = 0x00000000u; }
  { goto L_10074708; }
L_1007457C:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100745AC; }
L_10074590:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x00000010u; }
  { cpu->r[14] = 0x100745A0u; afo_native_dispatch(cpu, 0x100733F0u); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10074590; }
L_100745AC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x100745BCu; afo_native_dispatch(cpu, 0x10072F90u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100745D8; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10074574; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100745D4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { goto L_10074574; }
L_100745D8:
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[5]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100745E4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10074604u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074604u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[14] = 0x10074610u; afo_native_dispatch(cpu, 0x10072D04u); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10074620u; afo_native_dispatch(cpu, 0x10072D68u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x10074634u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074634u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[0] + 0x00000008u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000008u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x1007465Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007465Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x4C464333u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x10074684u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10074684u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = 0x00000004u; }
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100746A0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100746A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100746C0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100746C0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000010u; }
  { cpu->r[2] = 0x00000001u; }
  { cpu->r[3] = 0x00000004u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100746E0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100746E0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x24u)); }
  { cpu->r[14] = 0x100746F4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100746F4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10074704u; afo_native_dispatch(cpu, 0x100742B4u); }
  { cpu->r[0] = 0x00000001u; }
L_10074708:
  { goto L_10074710; }
L_10074710:
  { cpu->r[13] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079AA4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079ACC; }
  { cpu->r[14] = 0x10079ABCu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0x2Cu)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079AD0; }
L_10079ACC:
  { cpu->r[0] = 0x00000000u; }
L_10079AD0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10079E40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10079FB4; }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10079FB4; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x10079E7Cu; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[6]); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[10] + 0x24u)); }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[10] + 0x25u)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] << 8u); }
  { cpu->r[14] = 0x10079E98u; afo_native_dispatch(cpu, 0x1007694Cu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10079FA4; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10079EACu; afo_native_dispatch(cpu, 0x10076834u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[6]; }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = 0x47800000u; }
  { cpu->r[14] = 0x10079EC0u; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[14] = 0x10079EC4u; afo_native_dispatch(cpu, 0x100D47DCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079EE0; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10079ED4u; afo_native_dispatch(cpu, 0x100D4A6Cu); }
  { cpu->r[1] = 0x37800000u; }
  { cpu->r[14] = 0x10079EDCu; afo_native_dispatch(cpu, 0x100D47BCu); }
  { cpu->r[9] = cpu->r[0]; }
L_10079EE0:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[12] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 11u)) { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[12]); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10079F08; }
  { cpu->r[7] = 0x00000000u; }
  { goto L_10079F14; }
L_10079F08:
  { cpu->r[3] = 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[7], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
L_10079F14:
  { cpu->r[4] = (cpu->r[8] << 6u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[0] = cpu->r[4] + cpu->r[0]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x10079F28u; afo_native_dispatch(cpu, 0x1009B104u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[8] << 6u)), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x28u), cpu->r[9]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[1] = 0x0000002Cu; }
  { cpu->r[2] = cpu->r[4] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[1])); }
  { cpu->r[3] = cpu->r[3] | 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x1Cu), cpu->r[12]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[3] = cpu->r[4] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[3] + 0x20u), cpu->r[7]); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x2Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[10] + 0x3Cu)); }
  { rc_str32(cpu, (cpu->r[2] + (cpu->r[8] << 2u)), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x28u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[4] + cpu->r[1])); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10079FA4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10079FA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10079FA4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x10079FACu; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { goto L_10079FB8; }
L_10079FB4:
  { cpu->r[0] = 0x00000000u; }
L_10079FB8:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007AB48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = 0x00000000u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007ABAC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007ABAC; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007AB78u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007AB84u; afo_native_dispatch(cpu, 0x10076860u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007ABA4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1007AB98u; afo_native_dispatch(cpu, 0x100768B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x28u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[0] << 6u); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[3] + 0x1Cu)); }
L_1007ABA4:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007ABACu; afo_native_dispatch(cpu, 0x1006D900u); }
L_1007ABAC:
  { cpu->r[0] = cpu->r[6]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B1F8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1007B228; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B218u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[5]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B224u; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[0] = 0x00000001u; }
L_1007B228:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007B79C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x00000034u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B7B0u; afo_native_dispatch(cpu, 0x1006D8B0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007B814; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1007B814; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[4] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0xE0u)); }
  { cpu->r[14] = 0x1007B7E4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007B7E4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[13] + 0x00000014u; }
  { uint32_t _b = cpu->r[3]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
  { cpu->r[0] = cpu->r[13] + 0x00000020u; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xFCu)); }
  { cpu->r[14] = 0x1007B80Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1007B80Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
L_1007B814:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x1007B81Cu; afo_native_dispatch(cpu, 0x1006D900u); }
  { cpu->r[13] = cpu->r[13] + 0x00000034u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007BD84(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1007C298(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED6DCu; }
  { rc_str32(cpu, (cpu->r[6] + 0x73Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + 0x00000044u; }
  { cpu->r[14] = 0x1007C2B4u; afo_native_dispatch(cpu, 0x100D96E4u); }
  { cpu->r[5] = cpu->r[6] + 0x000000C0u; }
  { cpu->r[4] = 0x00000007u; }
L_1007C2BC:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1007C2C4u; afo_native_dispatch(cpu, 0x100D8430u); }
  { cpu->r[5] = cpu->r[5] + 0x00000058u; }
  { cpu->r[4] = cpu->r[4] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[4], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C2BC; }
  { cpu->r[3] = 0x00000007u; }
L_1007C2D8:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C2D8; }
  { cpu->r[2] = 0x00000003u; }
L_1007C2E8:
  { cpu->r[3] = 0x00000003u; }
L_1007C2EC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C2EC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C2E8; }
  { cpu->r[2] = 0x00000003u; }
L_1007C308:
  { cpu->r[3] = 0x00000003u; }
L_1007C30C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C30C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C308; }
  { cpu->r[2] = 0x00000003u; }
L_1007C328:
  { cpu->r[3] = 0x00000003u; }
L_1007C32C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C32C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C328; }
  { cpu->r[2] = 0x00000003u; }
L_1007C348:
  { cpu->r[3] = 0x00000003u; }
L_1007C34C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C34C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C348; }
  { cpu->r[2] = 0x00000003u; }
L_1007C368:
  { cpu->r[3] = 0x00000003u; }
L_1007C36C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C36C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C368; }
  { cpu->r[2] = 0x00000003u; }
L_1007C388:
  { cpu->r[3] = 0x00000003u; }
L_1007C38C:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C38C; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C388; }
  { cpu->r[2] = 0x00000003u; }
L_1007C3A8:
  { cpu->r[3] = 0x00000003u; }
L_1007C3AC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C3AC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C3A8; }
  { cpu->r[2] = 0x00000003u; }
L_1007C3C8:
  { cpu->r[3] = 0x00000003u; }
L_1007C3CC:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C3CC; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1007C3C8; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[6] + 0x68u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x6Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x88u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x84u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x24u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x28u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x2Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x30u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x34u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x38u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x3Cu), cpu->r[4]); }
  { cpu->r[3] = 0x00000100u; }
  { rc_str32(cpu, (cpu->r[6] + 0x40u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1007C428u; afo_native_dispatch(cpu, 0x10089B50u); }
  { rc_str32(cpu, (cpu->r[6] + 0x78u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x7Cu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[7]); }
  { rc_str32(cpu, (cpu->r[6] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x18u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[6] + 0x1Cu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[6]; }
  { goto L_1007C454; }
L_1007C454:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10080760(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000003Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[1]); }
  { cpu->r[4] = cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x10080780u; afo_native_dispatch(cpu, 0x1006F424u); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[12] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[4] * cpu->r[12] + cpu->r[3]); cpu->r[12] = _r; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[12]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100807A4u; afo_native_dispatch(cpu, 0x10081C54u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[10] << 4u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008083C; }
  { cpu->r[4] = 0x00000004u; }
  { cpu->r[0] = 0x00000008u; }
  { cpu->r[14] = 0x0000000Cu; }
L_100807D0:
  { cpu->r[3] = (cpu->r[8] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + cpu->r[2])); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[12] + (cpu->r[8] << 4u)), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12] + (cpu->r[8] << 4u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[2] = cpu->r[12] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[4])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[0]), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x28u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[3])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[14]), cpu->r[3]); }
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100807D0; }
L_1008083C:
  { cpu->r[3] = 0x00000002u; }
L_10080840:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080840; }
  { cpu->r[3] = 0x00000002u; }
L_10080850:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080850; }
  { cpu->r[8] = 0x00000001u; }
  { goto L_10080D58; }
L_10080864:
  { cpu->r[0] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[8]); }
  { cpu->r[9] = cpu->r[8] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4E0u)); }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000010u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080890; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[2] = cpu->r[1] + (cpu->r[8] << 4u); }
  { cpu->r[3] = cpu->r[1] + (cpu->r[9] << 4u); }
  { cpu->r[14] = 0x10080890u; afo_native_dispatch(cpu, 0x1007CFDCu); }
L_10080890:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080D54; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[12] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[12] + 0x1u)); }
  { cpu->r[7] = cpu->r[2] | (cpu->r[3] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[7]); cpu->r[7] = _r; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[3] = (cpu->r[12] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[6] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[6]); cpu->r[6] = _r; }
  { cpu->r[3] = (cpu->r[9] << 1u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[2] = cpu->r[3] + cpu->r[12]; }
  { cpu->r[1] = arm_r8(cpu, (cpu->r[3] + cpu->r[12])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[4] = cpu->r[1] | (cpu->r[3] << 8u); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { uint32_t _r = (cpu->r[12] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x100808FCu; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000020u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008095C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[12] + 0x38u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
  { cpu->r[0] = 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[2] = cpu->r[3] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[1])); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[0])); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[3]); }
L_1008095C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = 0x10080964u; afo_native_dispatch(cpu, 0x1006F41Cu); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008099C; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[12] + 0x30u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = cpu->r[12] + cpu->r[7]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = cpu->r[12] + cpu->r[4]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[2])); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[3]); }
L_1008099C:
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
  { cpu->r[3] = cpu->r[10] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[4] = 0x0000000Cu; }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { rc_str32(cpu, (cpu->r[2] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x20u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x24u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { rc_str32(cpu, (cpu->r[2] + 0x28u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x2Cu), cpu->r[3]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10080AC4u; afo_native_dispatch(cpu, 0x1007D19Cu); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080BA8; }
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
  { cpu->r[3] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[0] = (cpu->r[3] << 4u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[3] = cpu->r[0] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x738u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_10080B5C; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000001u; }
  { goto L_10080B70; }
L_10080B5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x78u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[3] = (cpu->r[3] << 3u) - cpu->r[3]; }
  { cpu->r[2] = cpu->r[2] + (cpu->r[3] << 3u); }
  { cpu->r[3] = 0x00000000u; }
L_10080B70:
  { rc_str32(cpu, (cpu->r[2] + 0x30u), cpu->r[3]); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[12]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[10] << 4u); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + 0xCu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[1] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { goto L_10080BF0; }
L_10080BA8:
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
  { cpu->r[1] = cpu->r[10] + cpu->r[9]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { cpu->r[3] = cpu->r[3] + (cpu->r[1] << 4u); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
L_10080BF0:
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10080D54; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[4] = cpu->r[2] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[4] << 3u) - cpu->r[4]; }
  { cpu->r[0] = (cpu->r[0] << 3u); }
  { cpu->r[14] = 0x10080C38u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10080C7C; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[2] = rc_sub_flags(cpu, cpu->r[4], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 4u)) { goto L_10080C78; }
L_10080C4C:
  { cpu->r[3] = 0x00000002u; }
L_10080C50:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080C50; }
  { cpu->r[3] = 0x00000002u; }
L_10080C60:
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[3], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080C60; }
  { cpu->r[2] = cpu->r[2] - 0x00000001u; }
  { (void)rc_add_flags(cpu, cpu->r[2], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10080C4C; }
L_10080C78:
  { cpu->r[6] = cpu->r[0]; }
L_10080C7C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = (cpu->r[2] << 3u) - cpu->r[2]; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { cpu->r[2] = (cpu->r[2] << 3u); }
  { cpu->r[14] = 0x10080C94u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080CA0u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x68u), cpu->r[6]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080CB8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080CD0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x10080CE8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10080D00u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { cpu->r[2] = (cpu->r[2] << 2u); }
  { cpu->r[14] = 0x10080D14u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x6Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080D20u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080D2Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x88u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10080D38u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_str32(cpu, (cpu->r[5] + 0x6Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x74u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x88u), cpu->r[7]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x80u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[5] + 0x64u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x80u), cpu->r[3]); }
L_10080D54:
  { cpu->r[8] = cpu->r[8] + 0x00000001u; }
L_10080D58:
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[3] = cpu->r[12] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[8], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10080864; }
  { cpu->r[0] = 0x00000000u; }
  { cpu->r[13] = cpu->r[13] + 0x0000003Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BAB0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1008BAB8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BAC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[14] = 0x1008BAD4u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[5] = cpu->r[0]; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[4] = rc_ldr32(cpu, (cpu->r[5] + 0x58u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008BB38; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BAECu; afo_native_dispatch(cpu, 0x1006B36Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000008u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BB5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BAFCu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[14] = 0x1008BB00u; afo_native_dispatch(cpu, 0x10091D30u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BB5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BB10u; afo_native_dispatch(cpu, 0x1006B374u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008BB5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BB20u; afo_native_dispatch(cpu, 0x1006B374u); }
  { rc_set_nzc(cpu, cpu->r[0] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008BB5C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BB30u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_1008BB5C; }
L_1008BB38:
  { rc_str32(cpu, (cpu->r[5] + 0x54u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BB44u; afo_native_dispatch(cpu, 0x1006B374u); }
  { rc_str32(cpu, (cpu->r[6] + 0x10u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008BB50u; afo_native_dispatch(cpu, 0x1006B37Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0x14u), cpu->r[0]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1008BB60; }
L_1008BB5C:
  { cpu->r[0] = 0x00000000u; }
L_1008BB60:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BF54(ArmCpu *cpu) {
  { afo_native_dispatch(cpu, 0x100D4D0Cu); return; }
}

void fn_1008BF58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = 0xFFFF8001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[14] = 0x1008BF70u; afo_native_dispatch(cpu, 0x100D4E6Cu); }
  { goto L_1008BF78; }
L_1008BF78:
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BFB8(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ED740u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008BFD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100ED740u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C004; }
  { cpu->r[14] = 0x1008BFF4u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x1008BFFCu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_1008C004:
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C01C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008C014u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_1008C01C; }
L_1008C01C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C298(ArmCpu *cpu) {
  { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C2A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008C2B4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008C2D8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C2D8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C570(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ED268u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED2CCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED2BCu; }
  { rc_str32(cpu, (cpu->r[0] + 0x1Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED29Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x48u), cpu->r[3]); }
  { cpu->r[3] = 0x100ED2A8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4Cu), cpu->r[3]); }
  { cpu->r[3] = 0x100ED2F8u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100D538Cu); return; }
}

void fn_1008C630(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C678; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { cpu->r[14] = 0x1008C654u; afo_native_dispatch(cpu, 0x100D489Cu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008C670u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008C670u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x74u), cpu->r[3]); }
L_1008C678:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008C724(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4Cu), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100D4D1Cu); return; }
}

void fn_1008C9A4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x1008C9B4u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008C9CC; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1008C9C4u; afo_native_dispatch(cpu, 0x100D4ECCu); }
  { cpu->r[3] = 0x100EC6D4u; }
  { rc_str32(cpu, (cpu->r[8] + 0x0u), cpu->r[3]); }
L_1008C9CC:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[14] = 0x1008C9D4u; afo_native_dispatch(cpu, 0x100D4EDCu); }
  { cpu->r[0] = 0x00000248u; }
  { cpu->r[14] = 0x1008C9DCu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008CA28; }
  { cpu->r[3] = 0x100E9E74u; }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
  { cpu->r[4] = cpu->r[7] + 0x00000210u; }
  { cpu->r[2] = 0x100E8CC4u; }
  { cpu->r[3] = 0x100E8CC0u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[2] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = 0x0000002Cu; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1008CA14u; afo_native_dispatch(cpu, 0x100D492Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { rc_str32(cpu, (cpu->r[4] + 0x10u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[7] + 0x0000022Cu; }
  { cpu->r[1] = 0x00000010u; }
  { cpu->r[14] = 0x1008CA28u; afo_native_dispatch(cpu, 0x100D4EECu); }
L_1008CA28:
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[10]); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[10]); }
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x1008CA38u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[7] + 0x0000000Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000200u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[2]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CA4Cu; afo_native_dispatch(cpu, 0x100D492Cu); }
  { rc_str32(cpu, (cpu->r[7] + 0x20Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[7] + 0x00000210u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[2] = 0x0000002Cu; }
  { cpu->r[14] = 0x1008CA64u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[4] + 0x20u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x1Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1008CA80u; afo_native_dispatch(cpu, 0x100D5CDCu); }
  { rc_str32(cpu, (cpu->r[7] + 0x23Cu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008CAB8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1008CAA0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CAA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1008CAA4u; afo_native_dispatch(cpu, 0x100D4D4Cu); }
  { goto L_1008CAC8; }
L_1008CAB8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4Cu), cpu->r[3]); }
L_1008CAC8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[3] + 0x150u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x48u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x23Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CAF4u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CAF4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x20Cu)); }
  { cpu->r[14] = 0x1008CAFCu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1008CB04u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[8]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1008CB20u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1008CB20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008D734(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000228u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[6] + 0x00000054u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x1008D750u; afo_native_dispatch(cpu, 0x100D638Cu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x100E8CC8u; }
  { cpu->r[14] = 0x1008D760u; afo_native_dispatch(cpu, 0x100D639Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008D7F4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1008D774u; afo_native_dispatch(cpu, 0x100D63ACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000118u; }
  { cpu->r[1] = 0x00000080u; }
  { cpu->r[14] = 0x1008D780u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[13] + 0x00000114u; }
  { cpu->r[14] = 0x1008D790u; afo_native_dispatch(cpu, 0x100D63BCu); }
  { cpu->r[5] = cpu->r[6] + 0x00000018u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000118u; }
  { cpu->r[14] = 0x1008D7A4u; afo_native_dispatch(cpu, 0x100D63CCu); }
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[1] = 0x00000080u; }
  { cpu->r[14] = 0x1008D7B0u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[2] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x1008D7C0u; afo_native_dispatch(cpu, 0x100D63DCu); }
  { cpu->r[4] = cpu->r[6] + 0x00000040u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1008D7D4u; afo_native_dispatch(cpu, 0x100D63ECu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6] + 0x00000164u; }
  { cpu->r[14] = 0x1008D7E0u; afo_native_dispatch(cpu, 0x100D63FCu); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x1008D7E8u; afo_native_dispatch(cpu, 0x1008D828u); }
  { rc_str32(cpu, (cpu->r[6] + 0x160u), cpu->r[7]); }
  { goto L_1008D7F4; }
L_1008D7F4:
  { cpu->r[13] = cpu->r[13] + 0x00000228u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E168(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[2]; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1008E18C; }
  { cpu->r[14] = 0x1008E17Cu; afo_native_dispatch(cpu, 0x100D55ECu); }
  { cpu->r[14] = 0x1008E180u; afo_native_dispatch(cpu, 0x1005DB5Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[14] = 0x1008E188u; afo_native_dispatch(cpu, 0x1005DB90u); }
  { goto L_1008E1AC; }
L_1008E18C:
  { cpu->r[4] = cpu->r[0] + 0x0000009Cu; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1008E198u; afo_native_dispatch(cpu, 0x100D565Cu); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008E1A0u; afo_native_dispatch(cpu, 0x100D501Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1008E1ACu; afo_native_dispatch(cpu, 0x100D502Cu); }
L_1008E1AC:
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E30C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[12] = cpu->r[0]; }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008E340; }
  { cpu->r[14] = 0x00000000u - cpu->r[12]; }
L_1008E324:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[2] + (cpu->r[1] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[12], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[14], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[0] = cpu->r[0] + _o2; }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 0u, cpu->r[12], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[0] = cpu->r[0] + _o2; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[1], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 5u)) { goto L_1008E324; }
L_1008E340:
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E5A4(ArmCpu *cpu) {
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
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 3u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E62C(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x000007E0u; }
  { cpu->r[0] = cpu->r[0] & ~(0x000007E0u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E644(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x000007C0u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 15u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x80000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E6D8(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 6u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 9u); }
  { cpu->r[0] = cpu->r[2] | 0x00008000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E758(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[0] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[0] >> 8u); }
  { cpu->r[0] = cpu->r[2] | 0x00000020u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E83C(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & ~(0x000003E0u); }
  { cpu->r[3] = (cpu->r[3] << 17u); }
  { cpu->r[3] = (cpu->r[3] >> 17u); }
  { cpu->r[0] = cpu->r[0] & ~(0x00007C00u); }
  { cpu->r[0] = cpu->r[0] & ~(0x0000001Fu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008E8F0(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] >> 6u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[0] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 9u); }
  { cpu->r[0] = (cpu->r[0] >> 31u); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 15u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA0C(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 17u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[0] >> 1u); }
  { cpu->r[0] = cpu->r[3] | 0x00008000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EA7C(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[2] = cpu->r[0] & 0x07C00000u; }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] >> 16u); }
  { cpu->r[0] = cpu->r[0] & 0x0000F800u; }
  { cpu->r[3] = cpu->r[3] | cpu->r[0]; }
  { cpu->r[0] = cpu->r[3] | 0x00000020u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EB74(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x03E00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 1u); }
  { cpu->r[3] = cpu->r[0] & 0x02000000u; }
  { cpu->r[3] = (cpu->r[3] >> 4u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & 0x00007C00u; }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] << 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008ED84(ArmCpu *cpu) {
  { cpu->r[2] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[0] & 0x00000020u; }
  { cpu->r[3] = (cpu->r[3] << 10u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[3]; }
  { cpu->r[0] = cpu->r[0] & ~(0x0000003Fu); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { cpu->r[0] = cpu->r[2] | (cpu->r[0] >> 1u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EE30(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] & ~(0x00000020u); }
  { cpu->r[0] = (cpu->r[0] << 16u); }
  { cpu->r[0] = (cpu->r[0] >> 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008EFD0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[4] = cpu->r[0]; }
  { uint32_t _r = cpu->r[4] & 0xFF000000u; cpu->r[8] = _r; rc_set_nzc(cpu, _r, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = ~(0xFF000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008F058; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0xFF000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[1] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1008F058; }
  { cpu->r[6] = 0x00FF0000u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = (cpu->r[8] >> 24u); }
  { cpu->r[14] = 0x1008F000u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[4] & 0x0000FF00u; }
  { cpu->r[7] = (cpu->r[3] << 8u); }
  { cpu->r[5] = cpu->r[4] & 0x000000FFu; }
  { cpu->r[5] = (cpu->r[5] << 16u); }
  { cpu->r[0] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F020u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F030u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x1008F040u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[4] = cpu->r[4] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[8] | cpu->r[4]; }
  { cpu->r[3] = cpu->r[7] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[3] >> 8u)); }
  { cpu->r[0] = cpu->r[0] & 0x00FF0000u; }
  { cpu->r[1] = cpu->r[1] | ((uint32_t)((int32_t)cpu->r[0] >> 16u)); }
L_1008F058:
  { cpu->r[2] = cpu->r[1] & 0x000000F8u; }
  { cpu->r[3] = cpu->r[1] & 0x0000F800u; }
  { cpu->r[3] = (cpu->r[3] << 10u); }
  { cpu->r[2] = cpu->r[3] | (cpu->r[2] >> 3u); }
  { cpu->r[3] = cpu->r[1] & 0x00F80000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 9u); }
  { cpu->r[0] = cpu->r[1] & 0x80000000u; }
  { cpu->r[0] = cpu->r[2] | cpu->r[0]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[14] = arm_r32(cpu, _a + 20u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F4A0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F4D4; }
L_1008F4BC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008F4C4u; afo_native_dispatch(cpu, 0x1008E71Cu); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F4BC; }
L_1008F4D4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008F6C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008F70C; }
L_1008F6E4:
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { cpu->r[2] = cpu->r[3] + cpu->r[5]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[5])); }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[2] + 0x1u)); }
  { cpu->r[0] = cpu->r[3] | (cpu->r[0] << 8u); }
  { cpu->r[14] = 0x1008F6FCu; afo_native_dispatch(cpu, 0x1008E83Cu); }
  { rc_str32(cpu, (cpu->r[7] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008F6E4; }
L_1008F70C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FA10(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FA44; }
L_1008FA2C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FA34u; afo_native_dispatch(cpu, 0x1008E9D8u); }
  { rc_str32(cpu, (cpu->r[6] + (cpu->r[4] << 2u)), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FA2C; }
L_1008FA44:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FBE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FC20; }
L_1008FC04:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + (cpu->r[4] << 2u))); }
  { cpu->r[14] = 0x1008FC0Cu; afo_native_dispatch(cpu, 0x1008EAB8u); }
  { cpu->r[3] = (cpu->r[4] << 1u); }
  { rc_strh(cpu, (cpu->r[3] + cpu->r[6]), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FC04; }
L_1008FC20:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1008FE80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_1008FEE4; }
L_1008FE9C:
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
  { rc_str32(cpu, (cpu->r[0] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1008FE9C; }
L_1008FEE4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100902D0(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[14] = cpu->r[2]; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10090304; }
  { cpu->r[4] = ~(0x00000020u); }
L_100902E8:
  { cpu->r[2] = (cpu->r[12] << 1u); }
  { cpu->r[3] = rc_ldrh(cpu, (cpu->r[2] + cpu->r[0])); }
  { cpu->r[3] = cpu->r[3] & cpu->r[4]; }
  { rc_strh(cpu, (cpu->r[2] + cpu->r[1]), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[14], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100902E8; }
L_10090304:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009077C(ArmCpu *cpu) {
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10090788u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_10090788:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + (cpu->r[12] << 2u))); }
  { rc_str32(cpu, (cpu->r[1] + (cpu->r[12] << 2u)), cpu->r[3]); }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10090788; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_10090D58_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x10090D58u: goto L_10090D58;
    case 0x10090D94u: goto L_10090D94;
    case 0x10090DCCu: goto L_10090DCC;
    case 0x10090DD8u: goto L_10090DD8;
    case 0x10090DE4u: goto L_10090DE4;
    case 0x10090DF0u: goto L_10090DF0;
    case 0x10090DFCu: goto L_10090DFC;
    case 0x10090E08u: goto L_10090E08;
    case 0x10090E14u: goto L_10090E14;
    case 0x10090E20u: goto L_10090E20;
    case 0x10090E2Cu: goto L_10090E2C;
    case 0x10090E64u: goto L_10090E64;
    case 0x10090E70u: goto L_10090E70;
    case 0x10090E7Cu: goto L_10090E7C;
    case 0x10090E88u: goto L_10090E88;
    case 0x10090E94u: goto L_10090E94;
    case 0x10090EA0u: goto L_10090EA0;
    case 0x10090ED8u: goto L_10090ED8;
    case 0x10090EE4u: goto L_10090EE4;
    case 0x10090EF0u: goto L_10090EF0;
    case 0x10090EFCu: goto L_10090EFC;
    case 0x10090F08u: goto L_10090F08;
    case 0x10090F14u: goto L_10090F14;
    case 0x10090F20u: goto L_10090F20;
    case 0x10090F2Cu: goto L_10090F2C;
    case 0x10090F38u: goto L_10090F38;
    case 0x10090F70u: goto L_10090F70;
    case 0x10090F7Cu: goto L_10090F7C;
    case 0x10090F88u: goto L_10090F88;
    case 0x10090F94u: goto L_10090F94;
    case 0x10090FA0u: goto L_10090FA0;
    case 0x10090FD8u: goto L_10090FD8;
    case 0x10090FE4u: goto L_10090FE4;
    case 0x10090FF0u: goto L_10090FF0;
    case 0x10090FFCu: goto L_10090FFC;
    case 0x10091008u: goto L_10091008;
    case 0x10091014u: goto L_10091014;
    case 0x10091020u: goto L_10091020;
    case 0x1009102Cu: goto L_1009102C;
    case 0x10091038u: goto L_10091038;
    case 0x10091070u: goto L_10091070;
    case 0x1009107Cu: goto L_1009107C;
    case 0x10091088u: goto L_10091088;
    case 0x10091094u: goto L_10091094;
    case 0x100910A0u: goto L_100910A0;
    case 0x100910ACu: goto L_100910AC;
    case 0x100910B8u: goto L_100910B8;
    case 0x100910C4u: goto L_100910C4;
    case 0x100910D0u: goto L_100910D0;
    case 0x10091108u: goto L_10091108;
    case 0x10091114u: goto L_10091114;
    case 0x10091120u: goto L_10091120;
    case 0x1009112Cu: goto L_1009112C;
    case 0x10091138u: goto L_10091138;
    case 0x10091144u: goto L_10091144;
    case 0x10091150u: goto L_10091150;
    case 0x1009115Cu: goto L_1009115C;
    case 0x10091168u: goto L_10091168;
    case 0x100911A0u: goto L_100911A0;
    case 0x100911ACu: goto L_100911AC;
    case 0x100911B8u: goto L_100911B8;
    case 0x100911C4u: goto L_100911C4;
    case 0x100911D0u: goto L_100911D0;
    case 0x100911DCu: goto L_100911DC;
    case 0x100911E8u: goto L_100911E8;
    case 0x100911F4u: goto L_100911F4;
    case 0x10091200u: goto L_10091200;
    case 0x1009120Cu: goto L_1009120C;
    case 0x10091244u: goto L_10091244;
    case 0x10091250u: goto L_10091250;
    case 0x1009125Cu: goto L_1009125C;
    case 0x10091268u: goto L_10091268;
    case 0x10091274u: goto L_10091274;
    case 0x10091280u: goto L_10091280;
    case 0x1009128Cu: goto L_1009128C;
    case 0x10091298u: goto L_10091298;
    case 0x100912A4u: goto L_100912A4;
    case 0x100912A8u: goto L_100912A8;
    default: afo_native_bad_jump(cpu, 0x10090D58u, _entry); return;
  }
L_10090D58:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090D6Cu + (cpu->r[0] << 2u))) & ~3u; switch (_sw) { case 0x10090D94u: goto L_10090D94; case 0x10090E2Cu: goto L_10090E2C; case 0x10090EA0u: goto L_10090EA0; case 0x10090F38u: goto L_10090F38; case 0x10090FA0u: goto L_10090FA0; case 0x10091038u: goto L_10091038; case 0x100910D0u: goto L_100910D0; case 0x10091168u: goto L_10091168; case 0x1009120Cu: goto L_1009120C; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100912A8; }
L_10090D94:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090DA4u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090DCCu: goto L_10090DCC; case 0x10090DD8u: goto L_10090DD8; case 0x10090DE4u: goto L_10090DE4; case 0x10090DF0u: goto L_10090DF0; case 0x10090DFCu: goto L_10090DFC; case 0x10090E08u: goto L_10090E08; case 0x10090E14u: goto L_10090E14; case 0x10090E20u: goto L_10090E20; case 0x100911F4u: goto L_100911F4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090E24; }
L_10090DCC:
  { cpu->r[2] = 0x1008F134u; }
  { goto L_100912A8; }
L_10090DD8:
  { cpu->r[2] = 0x1008F180u; }
  { goto L_100912A8; }
L_10090DE4:
  { cpu->r[2] = 0x1008F1CCu; }
  { goto L_100912A8; }
L_10090DF0:
  { cpu->r[2] = 0x1008F218u; }
  { goto L_100912A8; }
L_10090DFC:
  { cpu->r[2] = 0x1008F264u; }
  { goto L_100912A8; }
L_10090E08:
  { cpu->r[2] = 0x1008F2B0u; }
  { goto L_100912A8; }
L_10090E14:
  { cpu->r[2] = 0x1008F2ECu; }
  { goto L_100912A8; }
L_10090E20:
  { cpu->r[2] = 0x1008F338u; }
L_10090E24:
  { goto L_100912A8; }
L_10090E2C:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090E3Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090E64u: goto L_10090E64; case 0x10090E70u: goto L_10090E70; case 0x10090E7Cu: goto L_10090E7C; case 0x10090E88u: goto L_10090E88; case 0x10090E94u: goto L_10090E94; case 0x10091244u: goto L_10091244; case 0x10091274u: goto L_10091274; case 0x1009128Cu: goto L_1009128C; case 0x100912A4u: goto L_100912A4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090E98; }
L_10090E64:
  { cpu->r[2] = 0x1008F3E8u; }
  { goto L_100912A8; }
L_10090E70:
  { cpu->r[2] = 0x1008F428u; }
  { goto L_100912A8; }
L_10090E7C:
  { cpu->r[2] = 0x1008F4A0u; }
  { goto L_100912A8; }
L_10090E88:
  { cpu->r[2] = 0x1008F530u; }
  { goto L_100912A8; }
L_10090E94:
  { cpu->r[2] = 0x1008F570u; }
L_10090E98:
  { goto L_100912A8; }
L_10090EA0:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090EB0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090ED8u: goto L_10090ED8; case 0x10090EE4u: goto L_10090EE4; case 0x10090EF0u: goto L_10090EF0; case 0x10090EFCu: goto L_10090EFC; case 0x10090F08u: goto L_10090F08; case 0x10090F14u: goto L_10090F14; case 0x10090F20u: goto L_10090F20; case 0x10090F2Cu: goto L_10090F2C; case 0x100911F4u: goto L_100911F4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090F30; }
L_10090ED8:
  { cpu->r[2] = 0x1008F598u; }
  { goto L_100912A8; }
L_10090EE4:
  { cpu->r[2] = 0x1008F5E4u; }
  { goto L_100912A8; }
L_10090EF0:
  { cpu->r[2] = 0x1008F630u; }
  { goto L_100912A8; }
L_10090EFC:
  { cpu->r[2] = 0x1008F67Cu; }
  { goto L_100912A8; }
L_10090F08:
  { cpu->r[2] = 0x1008F6C8u; }
  { goto L_100912A8; }
L_10090F14:
  { cpu->r[2] = 0x1008F714u; }
  { goto L_100912A8; }
L_10090F20:
  { cpu->r[2] = 0x1008F768u; }
  { goto L_100912A8; }
L_10090F2C:
  { cpu->r[2] = 0x1008F7B4u; }
L_10090F30:
  { goto L_100912A8; }
L_10090F38:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090F48u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090F70u: goto L_10090F70; case 0x10090F7Cu: goto L_10090F7C; case 0x10090F88u: goto L_10090F88; case 0x10090F94u: goto L_10090F94; case 0x10091244u: goto L_10091244; case 0x10091250u: goto L_10091250; case 0x10091274u: goto L_10091274; case 0x1009128Cu: goto L_1009128C; case 0x100912A4u: goto L_100912A4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10090F98; }
L_10090F70:
  { cpu->r[2] = 0x1008F880u; }
  { goto L_100912A8; }
L_10090F7C:
  { cpu->r[2] = 0x1008F8C0u; }
  { goto L_100912A8; }
L_10090F88:
  { cpu->r[2] = 0x1008F8FCu; }
  { goto L_100912A8; }
L_10090F94:
  { cpu->r[2] = 0x1008F93Cu; }
L_10090F98:
  { goto L_100912A8; }
L_10090FA0:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10090FB0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10090FD8u: goto L_10090FD8; case 0x10090FE4u: goto L_10090FE4; case 0x10090FF0u: goto L_10090FF0; case 0x10090FFCu: goto L_10090FFC; case 0x10091008u: goto L_10091008; case 0x10091014u: goto L_10091014; case 0x10091020u: goto L_10091020; case 0x1009102Cu: goto L_1009102C; case 0x100912A4u: goto L_100912A4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10091030; }
L_10090FD8:
  { cpu->r[2] = 0x1008F9D0u; }
  { goto L_100912A8; }
L_10090FE4:
  { cpu->r[2] = 0x1008FA10u; }
  { goto L_100912A8; }
L_10090FF0:
  { cpu->r[2] = 0x1008FA4Cu; }
  { goto L_100912A8; }
L_10090FFC:
  { cpu->r[2] = 0x1008FA8Cu; }
  { goto L_100912A8; }
L_10091008:
  { cpu->r[2] = 0x1008FAC8u; }
  { goto L_100912A8; }
L_10091014:
  { cpu->r[2] = 0x1008FB04u; }
  { goto L_100912A8; }
L_10091020:
  { cpu->r[2] = 0x1008FB54u; }
  { goto L_100912A8; }
L_1009102C:
  { cpu->r[2] = 0x1008FB94u; }
L_10091030:
  { goto L_100912A8; }
L_10091038:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10091048u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10091070u: goto L_10091070; case 0x1009107Cu: goto L_1009107C; case 0x10091088u: goto L_10091088; case 0x10091094u: goto L_10091094; case 0x100910A0u: goto L_100910A0; case 0x100910ACu: goto L_100910AC; case 0x100910B8u: goto L_100910B8; case 0x100910C4u: goto L_100910C4; case 0x100912A4u: goto L_100912A4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100910C8; }
L_10091070:
  { cpu->r[2] = 0x1008FBE8u; }
  { goto L_100912A8; }
L_1009107C:
  { cpu->r[2] = 0x1008FC28u; }
  { goto L_100912A8; }
L_10091088:
  { cpu->r[2] = 0x1008FC64u; }
  { goto L_100912A8; }
L_10091094:
  { cpu->r[2] = 0x1008FCA4u; }
  { goto L_100912A8; }
L_100910A0:
  { cpu->r[2] = 0x1008FCE0u; }
  { goto L_100912A8; }
L_100910AC:
  { cpu->r[2] = 0x1008FD1Cu; }
  { goto L_100912A8; }
L_100910B8:
  { cpu->r[2] = 0x1008FD74u; }
  { goto L_100912A8; }
L_100910C4:
  { cpu->r[2] = 0x1008FDB4u; }
L_100910C8:
  { goto L_100912A8; }
L_100910D0:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x100910E0u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10091108u: goto L_10091108; case 0x10091114u: goto L_10091114; case 0x10091120u: goto L_10091120; case 0x1009112Cu: goto L_1009112C; case 0x10091138u: goto L_10091138; case 0x10091144u: goto L_10091144; case 0x10091150u: goto L_10091150; case 0x1009115Cu: goto L_1009115C; case 0x100911F4u: goto L_100911F4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10091160; }
L_10091108:
  { cpu->r[2] = 0x1008FE30u; }
  { goto L_100912A8; }
L_10091114:
  { cpu->r[2] = 0x1008FE80u; }
  { goto L_100912A8; }
L_10091120:
  { cpu->r[2] = 0x1008FEECu; }
  { goto L_100912A8; }
L_1009112C:
  { cpu->r[2] = 0x1008FF40u; }
  { goto L_100912A8; }
L_10091138:
  { cpu->r[2] = 0x1008FFB0u; }
  { goto L_100912A8; }
L_10091144:
  { cpu->r[2] = 0x10090008u; }
  { goto L_100912A8; }
L_10091150:
  { cpu->r[2] = 0x1009005Cu; }
  { goto L_100912A8; }
L_1009115C:
  { cpu->r[2] = 0x10090098u; }
L_10091160:
  { goto L_100912A8; }
L_10091168:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x10091178u + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x100911A0u: goto L_100911A0; case 0x100911ACu: goto L_100911AC; case 0x100911B8u: goto L_100911B8; case 0x100911C4u: goto L_100911C4; case 0x100911D0u: goto L_100911D0; case 0x100911DCu: goto L_100911DC; case 0x100911E8u: goto L_100911E8; case 0x100911F4u: goto L_100911F4; case 0x10091200u: goto L_10091200; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_10091204; }
L_100911A0:
  { cpu->r[2] = 0x10090108u; }
  { goto L_100912A8; }
L_100911AC:
  { cpu->r[2] = 0x10090154u; }
  { goto L_100912A8; }
L_100911B8:
  { cpu->r[2] = 0x100901A0u; }
  { goto L_100912A8; }
L_100911C4:
  { cpu->r[2] = 0x100901ECu; }
  { goto L_100912A8; }
L_100911D0:
  { cpu->r[2] = 0x10090238u; }
  { goto L_100912A8; }
L_100911DC:
  { cpu->r[2] = 0x10090284u; }
  { goto L_100912A8; }
L_100911E8:
  { cpu->r[2] = 0x100902D0u; }
  { goto L_100912A8; }
L_100911F4:
  { cpu->r[2] = 0x10090740u; }
  { goto L_100912A8; }
L_10091200:
  { cpu->r[2] = 0x1009030Cu; }
L_10091204:
  { goto L_100912A8; }
L_1009120C:
  { cpu->r[3] = cpu->r[1] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000009u, 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { uint32_t _sw = rc_ldr32(cpu, (0x1009121Cu + (cpu->r[3] << 2u))) & ~3u; switch (_sw) { case 0x10091244u: goto L_10091244; case 0x10091250u: goto L_10091250; case 0x1009125Cu: goto L_1009125C; case 0x10091268u: goto L_10091268; case 0x10091274u: goto L_10091274; case 0x10091280u: goto L_10091280; case 0x1009128Cu: goto L_1009128C; case 0x10091298u: goto L_10091298; case 0x100912A4u: goto L_100912A4; case 0x100912A8u: goto L_100912A8; default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; } }
  { goto L_100912A8; }
L_10091244:
  { cpu->r[2] = 0x1008F3A8u; }
  { goto L_100912A8; }
L_10091250:
  { cpu->r[2] = 0x1008F844u; }
  { goto L_100912A8; }
L_1009125C:
  { cpu->r[2] = 0x1009038Cu; }
  { goto L_100912A8; }
L_10091268:
  { cpu->r[2] = 0x10090480u; }
  { goto L_100912A8; }
L_10091274:
  { cpu->r[2] = 0x1008F464u; }
  { goto L_100912A8; }
L_10091280:
  { cpu->r[2] = 0x1009055Cu; }
  { goto L_100912A8; }
L_1009128C:
  { cpu->r[2] = 0x1008F4DCu; }
  { goto L_100912A8; }
L_10091298:
  { cpu->r[2] = 0x1009064Cu; }
  { goto L_100912A8; }
L_100912A4:
  { cpu->r[2] = 0x1009077Cu; }
L_100912A8:
  { cpu->r[0] = cpu->r[2]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_10090D58(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090D58u); }
void fn_10090D94(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090D94u); }
void fn_10090DCC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090DCCu); }
void fn_10090DD8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090DD8u); }
void fn_10090DE4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090DE4u); }
void fn_10090DF0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090DF0u); }
void fn_10090DFC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090DFCu); }
void fn_10090E08(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E08u); }
void fn_10090E14(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E14u); }
void fn_10090E20(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E20u); }
void fn_10090E2C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E2Cu); }
void fn_10090E64(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E64u); }
void fn_10090E70(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E70u); }
void fn_10090E7C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E7Cu); }
void fn_10090E88(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E88u); }
void fn_10090E94(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090E94u); }
void fn_10090EA0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090EA0u); }
void fn_10090ED8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090ED8u); }
void fn_10090EE4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090EE4u); }
void fn_10090EF0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090EF0u); }
void fn_10090EFC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090EFCu); }
void fn_10090F08(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F08u); }
void fn_10090F14(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F14u); }
void fn_10090F20(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F20u); }
void fn_10090F2C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F2Cu); }
void fn_10090F38(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F38u); }
void fn_10090F70(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F70u); }
void fn_10090F7C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F7Cu); }
void fn_10090F88(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F88u); }
void fn_10090F94(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090F94u); }
void fn_10090FA0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090FA0u); }
void fn_10090FD8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090FD8u); }
void fn_10090FE4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090FE4u); }
void fn_10090FF0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090FF0u); }
void fn_10090FFC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10090FFCu); }
void fn_10091008(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091008u); }
void fn_10091014(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091014u); }
void fn_10091020(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091020u); }
void fn_1009102C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009102Cu); }
void fn_10091038(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091038u); }
void fn_10091070(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091070u); }
void fn_1009107C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009107Cu); }
void fn_10091088(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091088u); }
void fn_10091094(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091094u); }
void fn_100910A0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100910A0u); }
void fn_100910AC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100910ACu); }
void fn_100910B8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100910B8u); }
void fn_100910C4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100910C4u); }
void fn_100910D0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100910D0u); }
void fn_10091108(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091108u); }
void fn_10091114(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091114u); }
void fn_10091120(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091120u); }
void fn_1009112C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009112Cu); }
void fn_10091138(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091138u); }
void fn_10091144(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091144u); }
void fn_10091150(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091150u); }
void fn_1009115C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009115Cu); }
void fn_10091168(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091168u); }
void fn_100911A0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911A0u); }
void fn_100911AC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911ACu); }
void fn_100911B8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911B8u); }
void fn_100911C4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911C4u); }
void fn_100911D0(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911D0u); }
void fn_100911DC(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911DCu); }
void fn_100911E8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911E8u); }
void fn_100911F4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100911F4u); }
void fn_10091200(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091200u); }
void fn_1009120C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009120Cu); }
void fn_10091244(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091244u); }
void fn_10091250(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091250u); }
void fn_1009125C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009125Cu); }
void fn_10091268(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091268u); }
void fn_10091274(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091274u); }
void fn_10091280(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091280u); }
void fn_1009128C(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x1009128Cu); }
void fn_10091298(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x10091298u); }
void fn_100912A4(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100912A4u); }
void fn_100912A8(ArmCpu *cpu) { fn_10090D58_impl(cpu, 0x100912A8u); }

void fn_10096768(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100967AC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100967AC; }
  { rc_set_nzc(cpu, cpu->r[2] & 0x00000400u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100967AC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x18u)); }
  { cpu->r[14] = 0x100967A4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100967A4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100967ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100967AC:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096A7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096AB8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[14] = 0x10096A9Cu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096AC0; }
L_10096AB8:
  { cpu->r[0] = 0x00000001u; }
  { goto L_10096AC8; }
L_10096AC0:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10096AC8u; afo_native_dispatch(cpu, 0x100A1D30u); }
L_10096AC8:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096B8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100EA054u; }
  { rc_str32(cpu, (cpu->r[4] + 0x48u), cpu->r[3]); }
  { cpu->r[14] = 0x10096BA0u; afo_native_dispatch(cpu, 0x100A1D94u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x44u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_10096BB4; }
L_10096BB4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096C6C(ArmCpu *cpu) {
  { cpu->r[2] = 0x00000044u; }
  { afo_native_dispatch(cpu, 0x100D476Cu); return; }
}

void fn_10096C78(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10096C84u; afo_native_dispatch(cpu, 0x1002C09Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096CCC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10096D7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[3] = 0x100EBAB4u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10096DCC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10096DACu; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10096DC4; }
  { cpu->r[0] = cpu->r[5] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x3Cu)); }
  { cpu->r[14] = 0x10096DC0u; afo_native_dispatch(cpu, 0x100D622Cu); }
  { cpu->r[14] = 0x10096DC4u; afo_native_dispatch(cpu, 0x100D490Cu); }
L_10096DC4:
  { cpu->r[0] = cpu->r[5] + 0x0000002Cu; }
  { cpu->r[14] = 0x10096DCCu; afo_native_dispatch(cpu, 0x100D623Cu); }
L_10096DCC:
  { cpu->r[0] = cpu->r[5] + 0x00000028u; }
  { cpu->r[14] = 0x10096DD4u; afo_native_dispatch(cpu, 0x100D48ACu); }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[6] = cpu->r[5] + 0x00000008u; }
L_10096DDC:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x10096DE4u; afo_native_dispatch(cpu, 0x100D50ACu); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_10096E24; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x10096DF8u; afo_native_dispatch(cpu, 0x100D50BCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[0] + 0x00000004u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096E18u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { goto L_10096DDC; }
L_10096E24:
  { cpu->r[0] = cpu->r[5] + 0x00000008u; }
  { cpu->r[14] = 0x10096E2Cu; afo_native_dispatch(cpu, 0x100D50CCu); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x20u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096E48u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096E48u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10096E64u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10096E64u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = cpu->r[5] + 0x00000040u; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x10096E70u; afo_native_dispatch(cpu, 0x100D78B0u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[7]; }
  { cpu->r[14] = 0x10096E7Cu; afo_native_dispatch(cpu, 0x100A1DE0u); }
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097750(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[13] = cpu->r[13] - 0x00000050u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100977BC; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10097774u; afo_native_dispatch(cpu, 0x100D48ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009778C; }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x3Cu)); }
  { cpu->r[14] = 0x10097788u; afo_native_dispatch(cpu, 0x100D622Cu); }
  { cpu->r[14] = 0x1009778Cu; afo_native_dispatch(cpu, 0x100D490Cu); }
L_1009778C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x24u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100977A8u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100977A8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x3Cu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x24u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4] + 0x0000002Cu; }
  { cpu->r[14] = 0x100977BCu; afo_native_dispatch(cpu, 0x100D623Cu); }
L_100977BC:
  { cpu->r[13] = cpu->r[13] + 0x00000050u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097940(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x0000001Cu; }
  { cpu->r[14] = 0x10097950u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097964; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097960u; afo_native_dispatch(cpu, 0x10097A98u); }
  { cpu->r[4] = cpu->r[0]; }
L_10097964:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x10097970u; afo_native_dispatch(cpu, 0x100979CCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009799C; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097998u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097998u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_1009799C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097AC4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EC4B4u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097AE4u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097AFC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097AF4u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10097AFC; }
L_10097AFC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097CB8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x10097CD8u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097CD8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x10097CE8u; afo_native_dispatch(cpu, 0x100A2470u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097D4C(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100A2254; }
L_100A2254:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = cpu->r[0] + 0x000000C4u; }
  { cpu->r[14] = 0x100A2260u; afo_native_dispatch(cpu, 0x100D601Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = ~(0x00000000u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097DDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[3] = 0x100EA528u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097E0Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10097E0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_set_nzc(cpu, cpu->r[5] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097E24; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097E1Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { goto L_10097E24; }
L_10097E24:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10097F80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[10] = ~(0x00000000u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10097FFC; }
  { cpu->r[0] = 0x000000F4u; }
  { cpu->r[14] = 0x10097FACu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097FC0; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10097FBCu; afo_native_dispatch(cpu, 0x100A1E1Cu); }
  { cpu->r[4] = cpu->r[0]; }
L_10097FC0:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097FFC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[7]; }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[14] = 0x10097FDCu; afo_native_dispatch(cpu, 0x100A1EB8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[10] = cpu->r[0]; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10097FFC; }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10097FFCu; afo_native_dispatch(cpu, 0x100A1E70u); }
L_10097FFC:
  { cpu->r[0] = cpu->r[10]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098500(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098518u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x10098520u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[6] = cpu->r[13] + 0x00000004u; }
  { goto L_10098554; }
L_1009852C:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098534u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[14] = 0x10098538u; afo_native_dispatch(cpu, 0x10070A90u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_10098578; }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098554u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098554:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009855Cu; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x1009856Cu; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009852C; }
  { cpu->r[0] = ~(0x00000000u); }
L_10098578:
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10098948(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[10]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[2]; }
  { cpu->r[8] = cpu->r[3]; }
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098968u; afo_native_dispatch(cpu, 0x100D9F94u); }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098A30; }
  { (void)rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098AE4; }
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098980u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[13] + 0x00000008u; }
  { goto L_10098A0C; }
L_1009898C:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098994u; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1009899Cu; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098A00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100989ACu; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098A00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100989BCu; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098A00; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100989CCu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100989E4; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100989DCu; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000003u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098A00; }
L_100989E4:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100989F0u; afo_native_dispatch(cpu, 0x100709A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10098A00u; afo_native_dispatch(cpu, 0x1007084Cu); }
L_10098A00:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098A0Cu; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098A0C:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098A14u; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x10098A24u; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009898C; }
  { goto L_10098AE4; }
L_10098A30:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098A38u; afo_native_dispatch(cpu, 0x100DD744u); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[10] = cpu->r[13] + 0x00000008u; }
  { goto L_10098AC4; }
L_10098A44:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[14] = 0x10098A4Cu; afo_native_dispatch(cpu, 0x100DE004u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x10098A54u; afo_native_dispatch(cpu, 0x10070854u); }
  { (void)rc_add_flags(cpu, cpu->r[0], 0x00000001u, 0u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098AB8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098A64u; afo_native_dispatch(cpu, 0x10070874u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098AB8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098A74u; afo_native_dispatch(cpu, 0x10070AA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098AB8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098A84u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10098A9C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10098A94u; afo_native_dispatch(cpu, 0x1007086Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098AB8; }
L_10098A9C:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x10098AA8u; afo_native_dispatch(cpu, 0x100709A4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[7]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10098AB8u; afo_native_dispatch(cpu, 0x1007084Cu); }
L_10098AB8:
  { cpu->r[0] = cpu->r[13] + 0x00000008u; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x10098AC4u; afo_native_dispatch(cpu, 0x100D8CA4u); }
L_10098AC4:
  { cpu->r[0] = cpu->r[5] + 0x00000014u; }
  { cpu->r[14] = 0x10098ACCu; afo_native_dispatch(cpu, 0x100DDA30u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x10098ADCu; afo_native_dispatch(cpu, 0x100D8788u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10098A44; }
L_10098AE4:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x10098AF0u; afo_native_dispatch(cpu, 0x10099628u); }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[10] = arm_r32(cpu, _a + 20u); cpu->r[14] = arm_r32(cpu, _a + 24u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099420(ArmCpu *cpu) {
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099450(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC4C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { afo_native_dispatch(cpu, 0x100A29A0u); return; }
}

void fn_100994B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100994C8u; afo_native_dispatch(cpu, 0x100987A8u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100994DCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100994DCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { cpu->r[14] = 0x100994E8u; afo_native_dispatch(cpu, 0x100979FCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x100994FCu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100994FCu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100997C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[4] = 0x00000000u; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100997E0u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[6] + 0x4u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099800; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x100997F8u; afo_native_dispatch(cpu, 0x100D496Cu); }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[5]); }
  { cpu->r[4] = 0x00000001u; }
L_10099800:
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009995C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x20u)); }
  { cpu->r[14] = 0x10099974u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099974u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_10099A48(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[0] = 0x00000330u; }
  { cpu->r[14] = 0x10099A54u; afo_native_dispatch(cpu, 0x100D4E9Cu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099A68; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099A64u; afo_native_dispatch(cpu, 0x100999A0u); }
  { cpu->r[4] = cpu->r[0]; }
L_10099A68:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_10099A84; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x10099A78u; afo_native_dispatch(cpu, 0x10099AACu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_10099AA4; }
L_10099A84:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x10099AA0u; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x10099AA0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[0] = 0x00000000u; }
L_10099AA4:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_1009A210_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x1009A210u: goto L_1009A210;
    case 0x1009A214u: goto L_1009A214;
    default: afo_native_bad_jump(cpu, 0x1009A210u, _entry); return;
  }
L_1009A210:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009A214u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_1009A214:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_1009A210(ArmCpu *cpu) { fn_1009A210_impl(cpu, 0x1009A210u); }
void fn_1009A214(ArmCpu *cpu) { fn_1009A210_impl(cpu, 0x1009A214u); }

void fn_1009A21C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EA500u; }
  { rc_str32(cpu, (cpu->r[0] + 0x214u), cpu->r[3]); }
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_strh(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_strh(cpu, (cpu->r[0] + 0x6u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009A338(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x1009A348u; afo_native_dispatch(cpu, 0x100D482Cu); }
  { cpu->r[3] = 0x100EC0F8u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[6] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x18u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x1Cu), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[5] + 0x20u), cpu->r[6]); }
  { cpu->r[0] = cpu->r[5] + 0x00000024u; }
  { cpu->r[1] = 0x00000234u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[14] = 0x1009A370u; afo_native_dispatch(cpu, 0x100D483Cu); }
  { cpu->r[4] = rc_add_flags(cpu, cpu->r[5], 0x0000002Cu, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009A390; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = 0x00000100u; }
  { cpu->r[14] = 0x1009A384u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[5] + 0x00000234u; }
  { cpu->r[14] = 0x1009A38Cu; afo_native_dispatch(cpu, 0x100D5E2Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x230u), cpu->r[6]); }
L_1009A390:
  { cpu->r[0] = cpu->r[5] + 0x00000260u; }
  { cpu->r[14] = 0x1009A398u; afo_native_dispatch(cpu, 0x100D941Cu); }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x278u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x27Cu), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5] + 0x00000280u; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x1009A3B0u; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[5] + 0x000002C8u; }
  { cpu->r[1] = 0x00000020u; }
  { cpu->r[14] = 0x1009A3BCu; afo_native_dispatch(cpu, 0x100D484Cu); }
  { cpu->r[0] = cpu->r[5] + 0x0000031Cu; }
  { cpu->r[14] = 0x1009A3C4u; afo_native_dispatch(cpu, 0x100D4F3Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x338u), cpu->r[4]); }
  { cpu->r[0] = cpu->r[5] + 0x0000033Cu; }
  { cpu->r[14] = 0x1009A3D0u; afo_native_dispatch(cpu, 0x100D61CCu); }
  { cpu->r[0] = cpu->r[5]; }
  { goto L_1009A3DC; }
L_1009A3DC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009AF50(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x1009AF5Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000064u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AF88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
L_1009AF88:
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x68u), cpu->r[4]); }
  { cpu->r[0] = 0x0000002Cu; }
  { cpu->r[14] = 0x1009AF98u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x100E8EECu; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = 0x1009AFA4u; afo_native_dispatch(cpu, 0x100642DCu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x1009AFC4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009AFC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009AFE0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x60u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[6] + 0x60u), cpu->r[5]); }
  { goto L_1009AFE0; }
L_1009AFE0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009B430(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 28u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[14]); cpu->r[13] = _b - 28u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
L_1009B448:
  { cpu->r[14] = cpu->r[8] + (cpu->r[6] << 1u); }
  { cpu->r[4] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[2]; }
  { uint32_t _r = (cpu->r[9] * cpu->r[4]); cpu->r[4] = _r; }
  { cpu->r[4] = ((uint32_t)((int32_t)cpu->r[4] >> 16u)); }
  { cpu->r[4] = cpu->r[4] ^ cpu->r[1]; }
  { rc_strh(cpu, (cpu->r[3] + 0x0u), cpu->r[4]); }
  { cpu->r[3] = cpu->r[3] + 0x00000002u; }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x8u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] + (cpu->r[7] >> 16u); }
  { cpu->r[5] = 0x000000FFu; }
  { cpu->r[5] = cpu->r[5] | 0x0000FF00u; }
  { cpu->r[7] = cpu->r[7] & cpu->r[5]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[14] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009B4AC; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _r = cpu->r[4] & 0x00000104u; cpu->r[4] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009B4B4; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[5]; }
  { cpu->r[6] = cpu->r[6] + cpu->r[4]; }
L_1009B4AC:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B448; }
L_1009B4B4:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[6]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[7]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 28u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); uint32_t _pc = arm_r32(cpu, _a + 24u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009B98C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 40u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[11]); arm_w32(cpu, _a + 32u, cpu->r[12]); arm_w32(cpu, _a + 36u, cpu->r[14]); cpu->r[13] = _b - 40u; }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[14] + 0x4u)); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[14] + 0xCu)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[14] + 0x18u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[14] + 0x1Cu)); }
  { cpu->r[1] = (cpu->r[1] << 8u); }
L_1009B9AC:
  { cpu->r[14] = cpu->r[3] + (cpu->r[4] << 1u); }
  { cpu->r[5] = rc_ldrsh(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[14] = cpu->r[11] + (cpu->r[9] << 2u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[5] = (cpu->r[5] << 24u); }
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 24u)); }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[7] = (cpu->r[7] << 16u); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[7] >> 16u)); }
  { cpu->r[5] = cpu->r[1] ^ (cpu->r[5] << 8u); }
  { cpu->r[6] = cpu->r[1] ^ (cpu->r[6] << 8u); }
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
  { cpu->r[5] = ((uint32_t)((int32_t)cpu->r[5] >> 8u)); }
  { cpu->r[6] = ((uint32_t)((int32_t)cpu->r[6] >> 8u)); }
  { cpu->r[5] = cpu->r[5] ^ ((uint32_t)((int32_t)cpu->r[1] >> 8u)); }
  { cpu->r[6] = cpu->r[6] ^ ((uint32_t)((int32_t)cpu->r[1] >> 8u)); }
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
  if (rc_cond(cpu->cpsr, 11u)) { goto L_1009BA94; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { uint32_t _r = cpu->r[7] & 0x00000104u; cpu->r[7] = _r; rc_set_nzc(cpu, _r, 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009BA9C; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[14] + 0x10u)); }
  { cpu->r[9] = cpu->r[9] - cpu->r[5]; }
  { cpu->r[9] = cpu->r[9] + cpu->r[7]; }
L_1009BA94:
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009B9AC; }
L_1009BA9C:
  { rc_str32(cpu, (cpu->r[14] + 0x4u), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[14] + 0xCu), cpu->r[10]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 40u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[11] = arm_r32(cpu, _a + 28u); cpu->r[12] = arm_r32(cpu, _a + 32u); uint32_t _pc = arm_r32(cpu, _a + 36u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009C4B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x1009C4BCu; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x150u)); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { afo_native_dispatch(cpu, 0x1008D024u); return; }
}

void fn_1009C4E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x0000001Cu; }
  { cpu->r[6] = cpu->r[0]; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[1]); }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[10] = cpu->r[3]; }
  { cpu->r[8] = 0x00000000u; }
  { cpu->r[7] = cpu->r[13] + 0x00000010u; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C50Cu; afo_native_dispatch(cpu, 0x100D9A9Cu); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[5]; }
  { cpu->r[14] = 0x1009C520u; afo_native_dispatch(cpu, 0x100DD17Cu); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009C52Cu; afo_native_dispatch(cpu, 0x100D8478u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C534u; afo_native_dispatch(cpu, 0x100DEF3Cu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[8], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009C584; }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x1009C544u; afo_native_dispatch(cpu, 0x100DECECu); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { cpu->r[14] = 0x1009C560u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009C560u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x1009C580u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009C580u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[8] = 0x00000001u; }
L_1009C584:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[13] = cpu->r[13] + 0x0000001Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009E0FC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 24u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[14]); cpu->r[13] = _b - 24u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[1] << 16u); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[14] = _r; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[1]; }
L_1009E124:
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); arm_w32(cpu, _a + 12u, cpu->r[4]); arm_w32(cpu, _a + 16u, cpu->r[5]); arm_w32(cpu, _a + 20u, cpu->r[6]); arm_w32(cpu, _a + 24u, cpu->r[7]); arm_w32(cpu, _a + 28u, cpu->r[8]); cpu->r[0] = _b + 32u; }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000010u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009E124; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 24u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); uint32_t _pc = arm_r32(cpu, _a + 20u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009E1D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[14] = 0x1009E1E0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[14] = 0x1009E1E8u; afo_native_dispatch(cpu, 0x10071780u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[14] = 0x1009E1F0u; afo_native_dispatch(cpu, 0x1007176Cu); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[0], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[2] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 13u)) { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[3] = (cpu->r[1] >> 25u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009E248; }
  { cpu->r[3] = (cpu->r[1] >> 24u); }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] & 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009E254; }
L_1009E248:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] | 0x00000004u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
L_1009E254:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x7u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = cpu->r[3] | 0x00000008u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x8u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000004u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009E288; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { rc_str32(cpu, (cpu->r[5] + 0x14u), cpu->r[1]); }
  { goto L_1009E2CC; }
L_1009E288:
  { cpu->r[12] = arm_r8(cpu, (cpu->r[5] + 0x8u)); }
  { rc_set_nzc(cpu, cpu->r[12] & 0x00000008u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = 0x00000001u; }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x1009E2ACu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009E2ACu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x73Cu)); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x2Cu)); }
  { cpu->r[14] = 0x1009E2C4u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009E2C4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
L_1009E2CC:
  { cpu->r[2] = 0x00000000u; }
  { cpu->r[3] = cpu->r[2]; }
  { cpu->r[14] = 0x1009E2D8u; afo_native_dispatch(cpu, 0x10091D84u); }
  { rc_str32(cpu, (cpu->r[6] + 0x58u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x58u)); }
  { rc_str32(cpu, (cpu->r[6] + 0x54u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009E2F8; }
  { cpu->r[14] = 0x1009E2F0u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[3] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
L_1009E2F8:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x58u)); }
  { cpu->r[0] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009EA14(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { afo_native_dispatch(cpu, 0x1009E8FCu); return; }
}

void fn_1009EA1C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[14] = 0x1009EA3Cu; afo_native_dispatch(cpu, 0x100DD5A8u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x1009EA44u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EAC0; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[4] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] ^ 0x00000001u; }
  { rc_set_nzc(cpu, cpu->r[3] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EAC0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[14] = 0x1009EA68u; afo_native_dispatch(cpu, 0x100E1EC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EAC0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EA98; }
  { cpu->r[14] = 0x1009EA80u; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[3]); }
L_1009EA98:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x4u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[5] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[4]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = 0x00000003u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009EAB8u; afo_native_dispatch(cpu, 0x100A2B90u); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_1009EAC4; }
L_1009EAC0:
  { cpu->r[0] = 0x00000000u; }
L_1009EAC4:
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009ED80(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000018u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x1009ED98u; afo_native_dispatch(cpu, 0x100D9DD4u); }
  { cpu->r[4] = cpu->r[13]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009EDA8u; afo_native_dispatch(cpu, 0x100DBF78u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x1009EDB4u; afo_native_dispatch(cpu, 0x100D84E8u); }
  { cpu->r[7] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[5] = cpu->r[13]; }
  { goto L_1009EE4C; }
L_1009EDC0:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009EDC8u; afo_native_dispatch(cpu, 0x100DEDF4u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EE44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EE44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EE44; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_1009EE44; }
  { cpu->r[14] = 0x1009EE04u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x18u), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009EE44; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[6] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x18u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x1009EE3Cu; }
  if (rc_cond(cpu->cpsr, 1u)) { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x1009EE3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[14] = 0x1009EE40u; afo_native_dispatch(cpu, 0x1005D788u); }
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
L_1009EE44:
  { cpu->r[0] = cpu->r[13] + 0x0000000Cu; }
  { cpu->r[14] = 0x1009EE4Cu; afo_native_dispatch(cpu, 0x100D8B18u); }
L_1009EE4C:
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[14] = 0x1009EE58u; afo_native_dispatch(cpu, 0x100DCAD4u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x1009EE64u; afo_native_dispatch(cpu, 0x100D8708u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009EDC0; }
  { cpu->r[13] = cpu->r[13] + 0x00000018u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_1009F55C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 48u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[3]); arm_w32(cpu, _a + 8u, cpu->r[4]); arm_w32(cpu, _a + 12u, cpu->r[5]); arm_w32(cpu, _a + 16u, cpu->r[6]); arm_w32(cpu, _a + 20u, cpu->r[7]); arm_w32(cpu, _a + 24u, cpu->r[8]); arm_w32(cpu, _a + 28u, cpu->r[9]); arm_w32(cpu, _a + 32u, cpu->r[10]); arm_w32(cpu, _a + 36u, cpu->r[11]); arm_w32(cpu, _a + 40u, cpu->r[12]); arm_w32(cpu, _a + 44u, cpu->r[14]); cpu->r[13] = _b - 48u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[5] = (cpu->r[5] << 1u); }
  { cpu->r[11] = 0x0000F800u; }
  { cpu->r[11] = cpu->r[11] | 0x0000001Fu; }
  { cpu->r[3] = 0x08010020u; }
L_1009F578:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
L_1009F584:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[12] = cpu->r[4] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[4] & 0x000007C0u; }
  { cpu->r[12] = cpu->r[12] | (cpu->r[2] << 16u); }
  { uint32_t _r = (cpu->r[14] * cpu->r[12]); cpu->r[12] = _r; }
  { cpu->r[6] = cpu->r[10] & cpu->r[11]; }
  { cpu->r[2] = cpu->r[10] & 0x000007C0u; }
  { cpu->r[6] = cpu->r[6] | (cpu->r[2] << 16u); }
  { cpu->r[2] = cpu->r[11] | 0x07C00000u; }
  { cpu->r[12] = cpu->r[12] & (cpu->r[2] << 5u); }
  { cpu->r[6] = cpu->r[6] + (cpu->r[12] >> 5u); }
  { cpu->r[12] = cpu->r[6] & cpu->r[3]; }
  { cpu->r[10] = cpu->r[12] - (cpu->r[12] >> 5u); }
  { cpu->r[6] = cpu->r[6] | cpu->r[10]; }
  { cpu->r[2] = cpu->r[6] & cpu->r[11]; }
  { cpu->r[12] = cpu->r[6] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 16u); }
  { uint32_t _a = cpu->r[8]; uint32_t _wb = (cpu->r[8] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[8] = _wb; }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F584; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[12] << 1u); }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[10] = rc_sub_flags(cpu, cpu->r[10], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[10]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009F578; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 48u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); cpu->r[4] = arm_r32(cpu, _a + 8u); cpu->r[5] = arm_r32(cpu, _a + 12u); cpu->r[6] = arm_r32(cpu, _a + 16u); cpu->r[7] = arm_r32(cpu, _a + 20u); cpu->r[8] = arm_r32(cpu, _a + 24u); cpu->r[9] = arm_r32(cpu, _a + 28u); cpu->r[10] = arm_r32(cpu, _a + 32u); cpu->r[11] = arm_r32(cpu, _a + 36u); cpu->r[12] = arm_r32(cpu, _a + 40u); uint32_t _pc = arm_r32(cpu, _a + 44u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_1009FC7C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 44u) & ~3u; arm_w32(cpu, _a, cpu->r[2]); arm_w32(cpu, _a + 4u, cpu->r[4]); arm_w32(cpu, _a + 8u, cpu->r[5]); arm_w32(cpu, _a + 12u, cpu->r[6]); arm_w32(cpu, _a + 16u, cpu->r[7]); arm_w32(cpu, _a + 20u, cpu->r[8]); arm_w32(cpu, _a + 24u, cpu->r[9]); arm_w32(cpu, _a + 28u, cpu->r[10]); arm_w32(cpu, _a + 32u, cpu->r[11]); arm_w32(cpu, _a + 36u, cpu->r[12]); arm_w32(cpu, _a + 40u, cpu->r[14]); cpu->r[13] = _b - 44u; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[6] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[14] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[7] = 0x000000FFu; }
  { cpu->r[7] = cpu->r[7] | 0x0000FF00u; }
  { cpu->r[6] = cpu->r[6] & cpu->r[7]; }
  { cpu->r[5] = (cpu->r[5] << 1u); }
L_1009FC9C:
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[8] = cpu->r[1]; }
  { cpu->r[9] = cpu->r[3]; }
L_1009FCA8:
  { uint32_t _a = cpu->r[7]; uint32_t _wb = (cpu->r[7] + cpu->r[5]); uint32_t _v = rc_ldrh(cpu, _a); cpu->r[7] = _wb; cpu->r[4] = _v; }
  { cpu->r[8] = cpu->r[8] + 0x00000002u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[6], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_1009FD04; }
  { cpu->r[10] = rc_ldrh(cpu, (cpu->r[8] - 0x2u)); }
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
  { rc_strh(cpu, (cpu->r[8] - 0x2u), cpu->r[2]); }
L_1009FD04:
  { cpu->r[9] = rc_sub_flags(cpu, cpu->r[9], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FCA8; }
  { cpu->r[10] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[11] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[1] + (cpu->r[10] << 1u); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[11] << 1u); }
  { cpu->r[14] = rc_sub_flags(cpu, cpu->r[14], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_1009FC9C; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 44u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[4] = arm_r32(cpu, _a + 4u); cpu->r[5] = arm_r32(cpu, _a + 8u); cpu->r[6] = arm_r32(cpu, _a + 12u); cpu->r[7] = arm_r32(cpu, _a + 16u); cpu->r[8] = arm_r32(cpu, _a + 20u); cpu->r[9] = arm_r32(cpu, _a + 24u); cpu->r[10] = arm_r32(cpu, _a + 28u); cpu->r[11] = arm_r32(cpu, _a + 32u); cpu->r[12] = arm_r32(cpu, _a + 36u); uint32_t _pc = arm_r32(cpu, _a + 40u) & ~3u; if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return; }
}

void fn_100A0760(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = cpu->r[0] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[14] = cpu->r[0] & 0x0000FF00u; }
  { uint32_t _r = (cpu->r[2] * cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[0] = cpu->r[12] + 0x00000080u; }
  { cpu->r[0] = cpu->r[0] + 0x00800000u; }
  { cpu->r[3] = (cpu->r[0] >> 8u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = (cpu->r[3] >> 8u); }
  { cpu->r[0] = cpu->r[0] & ~(0x0000FF00u); }
  { uint32_t _r = (cpu->r[2] * cpu->r[14]); cpu->r[12] = _r; }
  { cpu->r[12] = cpu->r[12] + 0x00008000u; }
  { cpu->r[3] = (cpu->r[12] >> 8u); }
  { cpu->r[3] = cpu->r[3] & 0x0000FF00u; }
  { cpu->r[14] = cpu->r[12] + cpu->r[3]; }
  { cpu->r[14] = (cpu->r[14] >> 8u); }
  { cpu->r[14] = cpu->r[14] & 0x0000FF00u; }
  { cpu->r[3] = cpu->r[1] & ~(0xFF000000u); }
  { cpu->r[3] = cpu->r[3] & ~(0x0000FF00u); }
  { cpu->r[1] = cpu->r[1] & 0x0000FF00u; }
  { cpu->r[3] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[14] = cpu->r[14] + cpu->r[1]; }
  { cpu->r[2] = cpu->r[3] & ~(0xFE000000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x00FF0000u); }
  { cpu->r[2] = cpu->r[2] & ~(0x0000FE00u); }
  { cpu->r[2] = cpu->r[2] & ~(0x000000FFu); }
  { cpu->r[2] = cpu->r[2] - (cpu->r[2] >> 8u); }
  { cpu->r[3] = cpu->r[3] | cpu->r[2]; }
  { cpu->r[0] = cpu->r[3] & ~(0xFF000000u); }
  { cpu->r[0] = cpu->r[0] & ~(0x0000FF00u); }
  { cpu->r[2] = cpu->r[14] & 0x00010000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[14] = cpu->r[14] & 0x0000FF00u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x0000FF00u; }
  { cpu->r[0] = cpu->r[0] | 0xFF000000u; }
  { cpu->r[0] = cpu->r[0] | cpu->r[14]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A0CE8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[7] = cpu->r[3]; }
  { cpu->r[4] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A0D78; }
L_100A0D04:
  { cpu->r[14] = (cpu->r[4] << 1u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[5]; }
  { cpu->r[12] = arm_r8(cpu, (cpu->r[14] + cpu->r[5])); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + 0x1u)); }
  { cpu->r[12] = cpu->r[12] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[14] + cpu->r[6]; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[14] + cpu->r[6])); }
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
  { cpu->r[3] = (cpu->r[3] << 6u); }
  { cpu->r[1] = cpu->r[3] | (cpu->r[1] >> 5u); }
  { cpu->r[12] = (cpu->r[12] >> 11u); }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { uint32_t _r = (cpu->r[0] * cpu->r[12] + cpu->r[12]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + cpu->r[5]), cpu->r[1]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[7], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A0D04; }
L_100A0D78:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A145C(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0F20u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1474(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0FB0u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A14D4(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A1088u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A154C(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0A3Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A1588(ArmCpu *cpu) {
  { cpu->r[0] = 0x100A0C1Cu; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A18B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[3]; }
  { cpu->r[14] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000020u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A18F0; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1968; }
L_100A18DC:
  { uint32_t _a = cpu->r[14]; uint32_t _wb = (cpu->r[14] + 0x2u); rc_strh(cpu, _a, cpu->r[5]); cpu->r[14] = _wb; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A18DC; }
  { goto L_100A1968; }
L_100A18F0:
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A1968; }
  { cpu->r[12] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100A1968; }
  { cpu->r[3] = cpu->r[5] & 0x000007C0u; }
  { cpu->r[6] = (cpu->r[3] << 16u); }
L_100A190C:
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[2] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[3] = cpu->r[3] | (cpu->r[2] << 8u); }
  { cpu->r[1] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[3] = cpu->r[3] & 0x000007C0u; }
  { cpu->r[1] = cpu->r[1] | (cpu->r[3] << 16u); }
  { cpu->r[2] = cpu->r[5] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[2] = cpu->r[2] | cpu->r[6]; }
  { cpu->r[3] = 0x00000020u - cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[1]); cpu->r[1] = _r; }
  { uint32_t _r = (cpu->r[0] * cpu->r[2] + cpu->r[1]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 5u); }
  { cpu->r[2] = cpu->r[3] & ~(0x000007E0u); }
  { cpu->r[2] = (cpu->r[2] << 16u); }
  { cpu->r[2] = (cpu->r[2] >> 16u); }
  { cpu->r[3] = cpu->r[3] & 0x07C00000u; }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] >> 16u); }
  { uint32_t _a = cpu->r[14]; uint32_t _wb = (cpu->r[14] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[14] = _wb; }
  { cpu->r[12] = cpu->r[12] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[12], cpu->r[4], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100A190C; }
L_100A1968:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A21DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[0] = cpu->r[0] + 0x000000C4u; }
  { cpu->r[14] = 0x100A21ECu; afo_native_dispatch(cpu, 0x100D5FECu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] & ~(0xF0000000u); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = ~(0x00000000u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2500(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[14] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[14] + 0x74u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A2540; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x6Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[14] + 0x000000C4u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x20u)); }
  { cpu->r[14] = 0x100A253Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A253Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { goto L_100A2560; }
L_100A2540:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[14] + 0x6Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[1] = cpu->r[14] + 0x000000C4u; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[3] = cpu->r[5]; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x1Cu)); }
  { cpu->r[14] = 0x100A2560u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A2560u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A2560:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A2A14(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A2A1Cu; afo_native_dispatch(cpu, 0x100A38F4u); }
  { cpu->r[14] = 0x100A2A20u; afo_native_dispatch(cpu, 0x100A3BDCu); }
  { cpu->r[14] = 0x100A2A24u; afo_native_dispatch(cpu, 0x100A3EC4u); }
  { cpu->r[14] = 0x100A2A28u; afo_native_dispatch(cpu, 0x100A4188u); }
  { cpu->r[14] = 0x100A2A2Cu; afo_native_dispatch(cpu, 0x100A44DCu); }
  { cpu->r[14] = 0x100A2A30u; afo_native_dispatch(cpu, 0x100A4A54u); }
  { cpu->r[14] = 0x100A2A34u; afo_native_dispatch(cpu, 0x100A4FC8u); }
  { cpu->r[14] = 0x100A2A38u; afo_native_dispatch(cpu, 0x100A5544u); }
  { cpu->r[14] = 0x100A2A3Cu; afo_native_dispatch(cpu, 0x100A5868u); }
  { cpu->r[14] = 0x100A2A40u; afo_native_dispatch(cpu, 0x100A5D60u); }
  { cpu->r[14] = 0x100A2A44u; afo_native_dispatch(cpu, 0x100A6274u); }
  { cpu->r[14] = 0x100A2A48u; afo_native_dispatch(cpu, 0x100A6748u); }
  { cpu->r[14] = 0x100A2A4Cu; afo_native_dispatch(cpu, 0x100A6C28u); }
  { cpu->r[14] = 0x100A2A50u; afo_native_dispatch(cpu, 0x100A7180u); }
  { cpu->r[14] = 0x100A2A54u; afo_native_dispatch(cpu, 0x100A76D8u); }
  { cpu->r[14] = 0x100A2A58u; afo_native_dispatch(cpu, 0x100A7BC0u); }
  { cpu->r[14] = 0x100A2A5Cu; afo_native_dispatch(cpu, 0x100A8274u); }
  { cpu->r[14] = 0x100A2A60u; afo_native_dispatch(cpu, 0x100A89BCu); }
  { cpu->r[14] = 0x100A2A64u; afo_native_dispatch(cpu, 0x100A9104u); }
  { cpu->r[14] = 0x100A2A68u; afo_native_dispatch(cpu, 0x100A9840u); }
  { cpu->r[14] = 0x100A2A6Cu; afo_native_dispatch(cpu, 0x100AA0FCu); }
  { cpu->r[14] = 0x100A2A70u; afo_native_dispatch(cpu, 0x100AAA58u); }
  { cpu->r[14] = 0x100A2A74u; afo_native_dispatch(cpu, 0x100AB3C4u); }
  { cpu->r[14] = 0x100A2A78u; afo_native_dispatch(cpu, 0x100ABD34u); }
  { cpu->r[14] = 0x100A2A7Cu; afo_native_dispatch(cpu, 0x100AC4C4u); }
  { cpu->r[14] = 0x100A2A80u; afo_native_dispatch(cpu, 0x100ACCE8u); }
  { cpu->r[14] = 0x100A2A84u; afo_native_dispatch(cpu, 0x100AD530u); }
  { cpu->r[14] = 0x100A2A88u; afo_native_dispatch(cpu, 0x100ADD7Cu); }
  { cpu->r[14] = 0x100A2A8Cu; afo_native_dispatch(cpu, 0x100AE2ACu); }
  { cpu->r[14] = 0x100A2A90u; afo_native_dispatch(cpu, 0x100AEB74u); }
  { cpu->r[14] = 0x100A2A94u; afo_native_dispatch(cpu, 0x100AF440u); }
  { cpu->r[14] = 0x100A2A98u; afo_native_dispatch(cpu, 0x100AFD14u); }
  { cpu->r[14] = 0x100A2A9Cu; afo_native_dispatch(cpu, 0x100B06F0u); }
  { cpu->r[14] = 0x100A2AA0u; afo_native_dispatch(cpu, 0x100B1168u); }
  { cpu->r[14] = 0x100A2AA4u; afo_native_dispatch(cpu, 0x100B1BE4u); }
  { cpu->r[14] = 0x100A2AA8u; afo_native_dispatch(cpu, 0x100B2668u); }
  { cpu->r[14] = 0x100A2AACu; afo_native_dispatch(cpu, 0x100B3268u); }
  { cpu->r[14] = 0x100A2AB0u; afo_native_dispatch(cpu, 0x100B3EFCu); }
  { cpu->r[14] = 0x100A2AB4u; afo_native_dispatch(cpu, 0x100B4B90u); }
  { cpu->r[14] = 0x100A2AB8u; afo_native_dispatch(cpu, 0x100B582Cu); }
  { cpu->r[14] = 0x100A2ABCu; afo_native_dispatch(cpu, 0x100B5DBCu); }
  { cpu->r[14] = 0x100A2AC0u; afo_native_dispatch(cpu, 0x100B6780u); }
  { cpu->r[14] = 0x100A2AC4u; afo_native_dispatch(cpu, 0x100B7144u); }
  { cpu->r[14] = 0x100A2AC8u; afo_native_dispatch(cpu, 0x100B7B10u); }
  { cpu->r[14] = 0x100A2ACCu; afo_native_dispatch(cpu, 0x100B7FE8u); }
  { cpu->r[14] = 0x100A2AD0u; afo_native_dispatch(cpu, 0x100B8540u); }
  { cpu->r[14] = 0x100A2AD4u; afo_native_dispatch(cpu, 0x100B8BE0u); }
  { cpu->r[14] = 0x100A2AD8u; afo_native_dispatch(cpu, 0x100B90C8u); }
  { cpu->r[14] = 0x100A2ADCu; afo_native_dispatch(cpu, 0x100B9900u); }
  { cpu->r[14] = 0x100A2AE0u; afo_native_dispatch(cpu, 0x100BA1DCu); }
  { cpu->r[14] = 0x100A2AE4u; afo_native_dispatch(cpu, 0x100BAABCu); }
  { cpu->r[14] = 0x100A2AE8u; afo_native_dispatch(cpu, 0x100BB39Cu); }
  { cpu->r[14] = 0x100A2AECu; afo_native_dispatch(cpu, 0x100BB9BCu); }
  { cpu->r[14] = 0x100A2AF0u; afo_native_dispatch(cpu, 0x100BC058u); }
  { cpu->r[14] = 0x100A2AF4u; afo_native_dispatch(cpu, 0x100BC6F4u); }
  { cpu->r[14] = 0x100A2AF8u; afo_native_dispatch(cpu, 0x100BCDA4u); }
  { cpu->r[14] = 0x100A2AFCu; afo_native_dispatch(cpu, 0x100BD464u); }
  { cpu->r[14] = 0x100A2B00u; afo_native_dispatch(cpu, 0x100BDBBCu); }
  { cpu->r[14] = 0x100A2B04u; afo_native_dispatch(cpu, 0x100BE314u); }
  { cpu->r[14] = 0x100A2B08u; afo_native_dispatch(cpu, 0x100BEA60u); }
  { cpu->r[14] = 0x100A2B0Cu; afo_native_dispatch(cpu, 0x100BF330u); }
  { cpu->r[14] = 0x100A2B10u; afo_native_dispatch(cpu, 0x100BFC98u); }
  { cpu->r[14] = 0x100A2B14u; afo_native_dispatch(cpu, 0x100C0610u); }
  { cpu->r[14] = 0x100A2B18u; afo_native_dispatch(cpu, 0x100C0F8Cu); }
  { cpu->r[14] = 0x100A2B1Cu; afo_native_dispatch(cpu, 0x100C1728u); }
  { cpu->r[14] = 0x100A2B20u; afo_native_dispatch(cpu, 0x100C2010u); }
  { cpu->r[14] = 0x100A2B24u; afo_native_dispatch(cpu, 0x100C2860u); }
  { cpu->r[14] = 0x100A2B28u; afo_native_dispatch(cpu, 0x100C30D4u); }
  { cpu->r[14] = 0x100A2B2Cu; afo_native_dispatch(cpu, 0x100C3954u); }
  { cpu->r[14] = 0x100A2B30u; afo_native_dispatch(cpu, 0x100C4228u); }
  { cpu->r[14] = 0x100A2B34u; afo_native_dispatch(cpu, 0x100C4B00u); }
  { cpu->r[14] = 0x100A2B38u; afo_native_dispatch(cpu, 0x100C53E0u); }
  { cpu->r[14] = 0x100A2B3Cu; afo_native_dispatch(cpu, 0x100C5DC8u); }
  { cpu->r[14] = 0x100A2B40u; afo_native_dispatch(cpu, 0x100C684Cu); }
  { cpu->r[14] = 0x100A2B44u; afo_native_dispatch(cpu, 0x100C72D4u); }
  { cpu->r[14] = 0x100A2B48u; afo_native_dispatch(cpu, 0x100C7D64u); }
  { cpu->r[14] = 0x100A2B4Cu; afo_native_dispatch(cpu, 0x100C882Cu); }
  { cpu->r[14] = 0x100A2B50u; afo_native_dispatch(cpu, 0x100C94CCu); }
  { cpu->r[14] = 0x100A2B54u; afo_native_dispatch(cpu, 0x100CA16Cu); }
  { cpu->r[14] = 0x100A2B58u; afo_native_dispatch(cpu, 0x100CAE14u); }
  { cpu->r[14] = 0x100A2B5Cu; afo_native_dispatch(cpu, 0x100CB738u); }
  { cpu->r[14] = 0x100A2B60u; afo_native_dispatch(cpu, 0x100CC108u); }
  { cpu->r[14] = 0x100A2B64u; afo_native_dispatch(cpu, 0x100CCAD8u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { goto L_100CD4B0; }
L_100CD4B0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100CD4B8u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xBCu)); }
  { cpu->r[3] = 0x100CCAFCu; }
  { rc_str32(cpu, (cpu->r[2] + 0x1Cu), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A5D60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100A5D68u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA0u)); }
  { cpu->r[2] = 0x100A5894u; }
  { rc_str32(cpu, (cpu->r[3] + 0xCu), cpu->r[2]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xA0u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x1Cu), cpu->r[2]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A62A0(ArmCpu *cpu) {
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A673C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[10] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A638Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A63A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[10] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[0]); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A673C; }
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6470; }
  { cpu->r[5] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[5]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000074u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A6428u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A644C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A6440u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A673C; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
L_100A644C:
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A645Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[5] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[5]); }
  { goto L_100A64E0; }
L_100A6470:
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[9]); }
  { cpu->r[5] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { cpu->r[4] = cpu->r[13] + 0x00000030u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[10]; }
  { cpu->r[14] = 0x100A6494u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A64B8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A64ACu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A673C; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[9]); }
L_100A64B8:
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A64C8u; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[5] = cpu->r[9]; }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[9] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[9]); }
L_100A64E0:
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[7]); }
  { cpu->r[3] = cpu->r[13] + 0x0000002Cu; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = cpu->r[13] + 0x00000028u; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x18u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[10] + 0x18u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x18u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[14] = 0x100A6508u; afo_native_dispatch(cpu, 0x100D01ACu); }
  { cpu->r[14] = 0x100A650Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000024u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A6530u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6530u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A673C; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A6550u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A6550u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x1Cu)); }
  { cpu->r[2] = cpu->r[0]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
L_100A656C:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6644; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A65ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x9Cu)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A65C0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[4] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[14] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100A65D0:
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[4] >> 19u)); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100A6628; }
  { cpu->r[0] = arm_r8(cpu, (cpu->r[14] + 0x0u)); }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[14] + 0x1u)); }
  { cpu->r[0] = cpu->r[0] | (cpu->r[3] << 8u); }
  { cpu->r[3] = cpu->r[0] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[2] * cpu->r[1]); cpu->r[1] = _r; }
  { cpu->r[1] = 0x00000400u - cpu->r[1]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[12] = _r; }
  { cpu->r[3] = (cpu->r[0] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[12] >> 10u); }
  { cpu->r[0] = (cpu->r[0] >> 11u); }
  { uint32_t _r = (cpu->r[1] * cpu->r[0]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { rc_strh(cpu, (cpu->r[14] + 0x0u), cpu->r[2]); }
L_100A6628:
  { cpu->r[14] = cpu->r[14] + 0x00000002u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[3]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[4] = cpu->r[4] + cpu->r[3]; }
  { cpu->r[7] = rc_sub_flags(cpu, cpu->r[7], 0x00000001u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A65D0; }
L_100A6644:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xACu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xACu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A668C; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6724; }
  { cpu->r[0] = cpu->r[13] + 0x00000074u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A667Cu; afo_native_dispatch(cpu, 0x100CE6ECu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6724; }
  { goto L_100A66BC; }
L_100A668C:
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
L_100A66BC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A6700; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
  { cpu->r[5] = cpu->r[5] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6724; }
  { cpu->r[0] = cpu->r[13] + 0x00000030u; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[2] = cpu->r[8]; }
  { cpu->r[14] = 0x100A66F4u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A6724; }
  { goto L_100A6710; }
L_100A6700:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[3]); }
L_100A6710:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[9] = cpu->r[9] + (cpu->r[5] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[9]); }
  { goto L_100A656C; }
L_100A6724:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100A673Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A673Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100A673C:
  { cpu->r[13] = cpu->r[13] + 0x00000124u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100A9864(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100A9904u; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x68u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100A9928u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A9928u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100A99C0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A99DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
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
L_100A9A48:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100A9A54u; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100A9A70u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A9A48; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A9AF4; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100A9AB4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9AD8; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100A9ACCu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
L_100A9AD8:
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100A9AE8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100A9B58; }
L_100A9AF4:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[14] = 0x100A9B18u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9B3C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100A9B30u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[8]); }
L_100A9B3C:
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100A9B4Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100A9B58:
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
  { cpu->r[14] = 0x100A9BE4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A9C00u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9C1Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100A9C3Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9C58u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100A9C70u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9C88u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100A9CA0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9CB8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100A9CCCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9CE0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100A9CFCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100A9D10u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100A9D60; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100A9D60:
  { cpu->r[14] = 0x100A9D64u; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100A9D74u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9D9C; }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[14] = 0x100A9D8Cu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { goto L_100A9DB8; }
L_100A9D9C:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[9]); }
L_100A9DB8:
  { cpu->r[14] = 0x100A9DBCu; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A9DCCu; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A9DD8u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x00000074u; }
  { cpu->r[3] = cpu->r[13] + 0x00000070u; }
  { cpu->r[14] = 0x100A9DF4u; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x0000006Cu; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100A9E18u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100A9E18u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100AA0F0; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100A9E44u; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[0]); }
L_100A9E48:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xC0u)); }
  { cpu->r[3] = cpu->r[2] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)) - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100A9FBC; }
  { cpu->r[4] = (cpu->r[8] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9E8Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[9], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9EA8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD4u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[9], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[10] = cpu->r[0] + _o2; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9EBCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9ED0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE4u)); }
  { cpu->r[6] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9EE4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[5] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100A9EF8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[4] = cpu->r[9] + (cpu->r[8] << 1u); }
L_100A9F00:
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[7] >> 19u)); }
  { cpu->r[0] = cpu->r[0] & 0x0000001Fu; }
  { cpu->r[12] = ((uint32_t)((int32_t)cpu->r[6] >> 19u)); }
  { cpu->r[12] = cpu->r[12] & 0x0000001Fu; }
  { cpu->r[14] = ((uint32_t)((int32_t)cpu->r[5] >> 19u)); }
  { cpu->r[14] = cpu->r[14] & 0x0000001Fu; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[3] = cpu->r[3] & ((uint32_t)((int32_t)cpu->r[8] >> 16u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[2] = cpu->r[10] & cpu->r[2]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[3] = (cpu->r[3] << 1u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x10u)); }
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
  { uint32_t _a = cpu->r[4]; uint32_t _wb = (cpu->r[4] + 0x2u); rc_strh(cpu, _a, cpu->r[3]); cpu->r[4] = _wb; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[8] = cpu->r[8] + cpu->r[9]; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[8]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[10] = cpu->r[10] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[6] = cpu->r[6] + cpu->r[8]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[5] = cpu->r[5] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100A9F00; }
L_100A9FBC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xF8u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AA000; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA0D8; }
  { cpu->r[0] = cpu->r[13] + 0x000000C0u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100A9FF4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA0D8; }
  { goto L_100AA070; }
L_100AA000:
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
L_100AA070:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xB4u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xB4u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100AA0B4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA0D8; }
  { cpu->r[0] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[14] = 0x100AA0A8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100AA0D8; }
  { goto L_100AA0C4; }
L_100AA0B4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[3]); }
L_100AA0C4:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  { goto L_100A9E48; }
L_100AA0D8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100AA0F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100AA0F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100AA0F0:
  { cpu->r[13] = cpu->r[13] + 0x00000170u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B3EFC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100B3F04u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xA4u)); }
  { cpu->r[3] = 0x100B328Cu; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100B3F20(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100B3FDCu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100B3FF4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { cpu->r[14] = 0x100B4000u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100B401Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B401Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100B40B0u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100B40C4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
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
  { cpu->r[14] = 0x100B41ACu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100B41C0u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100B41D4u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B41E8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B41FCu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4210u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4224u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B4238u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100B424Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100B42A8:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B42B0u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B42D0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B42A8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4364; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B4318u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B433C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B4330u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100B433C:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B434Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100B43D4; }
L_100B4364:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100B4388u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B43AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B43A0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100B43AC:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B43BCu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100B43D4:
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
  { cpu->r[14] = 0x100B4420u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B4460u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100B4498u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B44A4u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B44B0u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100B44CCu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100B44F0u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B44F0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100B4B84; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100B4500u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { cpu->r[14] = 0x100B45B4u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B45C4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100B45D8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B45ECu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100B4600u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B4614u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100B4630u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100B4644u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100B4648:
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
  { cpu->r[14] = 0x100B467Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B4694u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B46ACu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100B46C4u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_100B4730; }
L_100B4730:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4A40; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100B4768u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100B47AC:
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
  { cpu->r[14] = 0x100B47DCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100B4868; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100B48A0; }
L_100B4868:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B4884u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100B489Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100B48A0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4A34; }
L_100B48C0:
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
  { uint32_t _a = cpu->r[9]; uint32_t _wb = (cpu->r[9] + 0x2u); rc_strh(cpu, _a, cpu->r[2]); cpu->r[9] = _wb; }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B48C0; }
L_100B4A34:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B47AC; }
L_100B4A40:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B4A84; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4B6C; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B4A78u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4B6C; }
  { goto L_100B4B04; }
L_100B4A84:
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
L_100B4B04:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100B4B48; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4B6C; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100B4B3Cu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100B4B6C; }
  { goto L_100B4B58; }
L_100B4B48:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100B4B58:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[7]); }
  { goto L_100B4648; }
L_100B4B6C:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100B4B84u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100B4B84u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100B4B84:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BFC98(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100BFCA0u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xACu)); }
  { cpu->r[3] = 0x100BF354u; }
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100BFCBC(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100BFD5Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x70u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100BFD80u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100BFD80u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100BFE18u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x5Cu), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100BFE34u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[10] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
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
L_100BFEA0:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BFEACu; afo_native_dispatch(cpu, 0x1006D868u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[7] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x70u)); }
  { cpu->r[14] = 0x100BFEC8u; afo_native_dispatch(cpu, 0x1006D870u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFEA0; }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100BFF4C; }
  { cpu->r[8] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100BFF0Cu; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BFF30; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BFF24u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
L_100BFF30:
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BFF40u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[10], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[10] = 0x00010000u; }
  { goto L_100BFFB0; }
L_100BFF4C:
  { cpu->r[8] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[8]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x00000084u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[14] = 0x100BFF70u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100BFF94; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BFF88u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[8]); }
L_100BFF94:
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100BFFA4u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { (void)rc_sub_flags(cpu, cpu->r[10], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[10] = cpu->r[3]; }
L_100BFFB0:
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
  { cpu->r[14] = 0x100C003Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C0058u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x10u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x10u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0074u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100C0094u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x14u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[8] + 0x14u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C00B0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[6] << 16u); }
  { cpu->r[14] = 0x100C00C8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C00E0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x30u), cpu->r[0]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[7] << 16u); }
  { cpu->r[14] = 0x100C00F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x44u)); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[8]); }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0110u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x2Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[5]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100C0124u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[5] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0138u; afo_native_dispatch(cpu, 0x1006A364u); }
  { rc_str32(cpu, (cpu->r[13] + 0x28u), cpu->r[0]); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[8] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100C0154u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[5] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[5] << 16u); }
  { cpu->r[1] = cpu->r[10]; }
  { cpu->r[14] = 0x100C0168u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C01B8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[3] = 0x00000000u - cpu->r[3]; }
  { cpu->r[3] = cpu->r[3] + 0x0000FF00u; }
  { cpu->r[3] = cpu->r[3] + 0x000000FFu; }
  { cpu->r[0] = ((uint32_t)((int32_t)cpu->r[3] >> 16u)); }
L_100C01B8:
  { cpu->r[14] = 0x100C01BCu; afo_native_dispatch(cpu, 0x100D172Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100C01CCu; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C01F4; }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[14] = 0x100C01E4u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { goto L_100C0210; }
L_100C01F4:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[9], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[9] = _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[9]); }
L_100C0210:
  { cpu->r[14] = 0x100C0214u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[5] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C0224u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C0230u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x00000080u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x0000007Cu; }
  { cpu->r[3] = cpu->r[13] + 0x00000078u; }
  { cpu->r[14] = 0x100C024Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000074u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100C0270u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C0270u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100C0604; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x68u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + 0x1Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x74u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[2] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[2]); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[14] = 0x100C029Cu; afo_native_dispatch(cpu, 0x10091D7Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[0]); }
L_100C02A0:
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
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C04D0; }
  { cpu->r[4] = (cpu->r[5] << 16u) - cpu->r[2]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x38u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C02DCu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xD8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0x10u), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x34u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C02F8u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xDCu)); }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[3], 2u, cpu->r[8], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[0] + _o2; }
  { rc_str32(cpu, (cpu->r[13] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0310u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE8u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x2Cu)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0328u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xECu)); }
  { cpu->r[10] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C033Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100C0354u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x108u)); }
  { cpu->r[7] = cpu->r[0] + cpu->r[3]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[5] << 1u); }
L_100C0364:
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
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[3] = cpu->r[8] + cpu->r[3]; }
  { uint32_t _co; uint32_t _o2 = rc_shift_reg(cpu->r[2], 2u, cpu->r[1], (cpu->cpsr >> 29) & 1u, &_co); cpu->r[3] = cpu->r[3] + _o2; }
  { cpu->r[9] = 0x00000200u; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[3] + cpu->r[9])); }
  { cpu->r[3] = (cpu->r[3] << 1u); }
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
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x28u)); }
  { cpu->r[9] = cpu->r[9] + cpu->r[8]; }
  { rc_str32(cpu, (cpu->r[13] + 0x8u), cpu->r[9]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x24u)); }
  { cpu->r[7] = cpu->r[7] + cpu->r[9]; }
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x14u)); }
  { cpu->r[8] = rc_sub_flags(cpu, cpu->r[8], 0x00000001u, 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x14u), cpu->r[8]); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100C0364; }
L_100C04D0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x100u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x100u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C0514; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x58u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C05EC; }
  { cpu->r[0] = cpu->r[13] + 0x000000C8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C0508u; afo_native_dispatch(cpu, 0x100D17D8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C05EC; }
  { goto L_100C0584; }
L_100C0514:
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
L_100C0584:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xBCu)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xBCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100C05C8; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x54u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C05EC; }
  { cpu->r[0] = cpu->r[13] + 0x00000084u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[14] = 0x100C05BCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100C05EC; }
  { goto L_100C05D8; }
L_100C05C8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[3]); }
L_100C05D8:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x6Cu)); }
  { cpu->r[8] = cpu->r[8] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[8]); }
  { goto L_100C02A0; }
L_100C05EC:
  { cpu->r[8] = rc_ldr32(cpu, (cpu->r[13] + 0x70u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[8] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100C0604u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100C0604u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100C0604:
  { cpu->r[13] = cpu->r[13] + 0x00000178u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CA16C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[14] = 0x100CA174u; afo_native_dispatch(cpu, 0x10071868u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x9Cu)); }
  { cpu->r[3] = 0x100C94F0u; }
  { rc_str32(cpu, (cpu->r[2] + 0x18u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100CA190(ArmCpu *cpu) {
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
  { cpu->r[14] = 0x100CA24Cu; afo_native_dispatch(cpu, 0x10071868u); }
  { rc_str32(cpu, (cpu->r[13] + 0x94u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x70u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100CA264u; afo_native_dispatch(cpu, 0x10091CA4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { cpu->r[14] = 0x100CA270u; afo_native_dispatch(cpu, 0x10091D38u); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x5Cu)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x73Cu)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x28u)); }
  { cpu->r[14] = 0x100CA28Cu; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CA28Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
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
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[9] + 0x4u)); }
  { cpu->r[0] = cpu->r[0] - cpu->r[2]; }
  { cpu->r[14] = 0x100CA320u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x84u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[7] + 0x0u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[8] + 0x0u)); }
  { cpu->r[1] = cpu->r[3] - cpu->r[1]; }
  { cpu->r[14] = 0x100CA334u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[9] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - cpu->r[2]; }
  { cpu->r[3] = rc_add_flags(cpu, cpu->r[0], cpu->r[3], 0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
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
  { cpu->r[14] = 0x100CA41Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[7] + 0xCu)); }
  { cpu->r[14] = 0x100CA430u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x20u), cpu->r[0]); }
  { cpu->r[0] = 0x00200000u; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[9] + 0xCu)); }
  { cpu->r[14] = 0x100CA444u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x20u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA458u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = cpu->r[8]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA46Cu; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[8] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA480u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA494u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[7] + 0x14u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA4A8u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[9] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + 0x14u)); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0xCu)); }
  { cpu->r[14] = 0x100CA4BCu; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100CA518:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100CA520u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[5] + (cpu->r[5] << 3u); }
  { cpu->r[4] = (cpu->r[4] << 2u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[9] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[9] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100CA540u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + cpu->r[4])); }
  { uint32_t _r = (cpu->r[0] * cpu->r[3]); cpu->r[3] = _r; }
  { rc_str32(cpu, (cpu->r[6] + cpu->r[4]), cpu->r[3]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[5], 0x00000002u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA518; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CA5D4; }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
  { cpu->r[4] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100CA588u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CA5AC; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA5A0u; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
L_100CA5AC:
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA5BCu; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00010000u, 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { cpu->r[9] = 0x00010000u; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[9]); }
  { goto L_100CA644; }
L_100CA5D4:
  { cpu->r[7] = 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[7]); }
  { cpu->r[9] = 0x00000002u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { cpu->r[4] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[14] = 0x100CA5F8u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CA61C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA610u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[7]); }
L_100CA61C:
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CA62Cu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { cpu->r[3] = 0xFFFF0000u; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[9] = cpu->r[7]; }
  { (void)rc_sub_flags(cpu, cpu->r[9], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { cpu->r[7] = cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x80u), cpu->r[7]); }
L_100CA644:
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
  { cpu->r[14] = 0x100CA690u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100CA6D0u; afo_native_dispatch(cpu, 0x1006A188u); }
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
  { cpu->r[14] = 0x100CA708u; afo_native_dispatch(cpu, 0x1006A188u); }
  { rc_str32(cpu, (cpu->r[13] + 0x6Cu), cpu->r[0]); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100CA714u; afo_native_dispatch(cpu, 0x10092234u); }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100CA720u; afo_native_dispatch(cpu, 0x1009223Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[3] = cpu->r[13] + 0x000000A4u; }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[2] = cpu->r[13] + 0x000000A0u; }
  { cpu->r[3] = cpu->r[13] + 0x0000009Cu; }
  { cpu->r[14] = 0x100CA73Cu; afo_native_dispatch(cpu, 0x100D1778u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[1] = cpu->r[13] + 0x00000098u; }
  { cpu->r[2] = 0x00000008u; }
  { cpu->r[3] = 0x00000100u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0xCu)); }
  { cpu->r[14] = 0x100CA760u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CA760u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAE08; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[14] = 0x100CA770u; afo_native_dispatch(cpu, 0x10091D7Cu); }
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
  { cpu->r[14] = 0x100CA824u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[8] = cpu->r[9] - cpu->r[8]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[8] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100CA834u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x50u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] - cpu->r[10]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[5] << 16u); }
  { cpu->r[14] = 0x100CA848u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x58u)); }
  { cpu->r[10] = cpu->r[10] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[10] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100CA85Cu; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4Cu), cpu->r[0]); }
  { cpu->r[4] = cpu->r[4] - cpu->r[6]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[4] << 16u); }
  { cpu->r[14] = 0x100CA870u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0xCu)); }
  { cpu->r[6] = cpu->r[6] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100CA884u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x48u), cpu->r[0]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x54u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x60u)); }
  { cpu->r[1] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x84u)); }
  { cpu->r[1] = (cpu->r[1] << 16u); }
  { cpu->r[14] = 0x100CA8A0u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x5Cu)); }
  { cpu->r[6] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[0] = cpu->r[0] + (cpu->r[6] << 16u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x80u)); }
  { cpu->r[14] = 0x100CA8B4u; afo_native_dispatch(cpu, 0x10069FACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x44u), cpu->r[0]); }
L_100CA8B8:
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
  { cpu->r[14] = 0x100CA8ECu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x12Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x3Cu), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x50u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CA904u; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x10Cu)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x38u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x4Cu)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CA91Cu; afo_native_dispatch(cpu, 0x1006A364u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x110u)); }
  { cpu->r[0] = cpu->r[0] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x34u), cpu->r[0]); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x48u)); }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100CA934u; afo_native_dispatch(cpu, 0x1006A364u); }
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
  { goto L_100CA9A0; }
L_100CA9A0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xF0u)); }
  { cpu->r[2] = cpu->r[2] + cpu->r[3]; }
  { rc_str32(cpu, (cpu->r[13] + 0x24u), cpu->r[2]); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CACC4; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[6] = cpu->r[9] + (cpu->r[6] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x20u), cpu->r[6]); }
  { cpu->r[1] = 0x001FFFFFu; }
  { cpu->r[0] = 0x00200000u; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[1] = cpu->r[2]; }
  { cpu->r[14] = 0x100CA9D8u; afo_native_dispatch(cpu, 0x1006A188u); }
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
L_100CAA1C:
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
  { cpu->r[14] = 0x100CAA4Cu; afo_native_dispatch(cpu, 0x1006A188u); }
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
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100CAAD8; }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[7] - cpu->r[9]; }
  { cpu->r[10] = ((uint32_t)((int32_t)cpu->r[10] >> 9u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[7]; }
  { cpu->r[8] = ((uint32_t)((int32_t)cpu->r[8] >> 9u)); }
  { goto L_100CAB10; }
L_100CAAD8:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x1Cu)); }
  { cpu->r[10] = cpu->r[9] - cpu->r[7]; }
  { cpu->r[4] = (cpu->r[6] << 5u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CAAF4u; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x18u)); }
  { cpu->r[8] = cpu->r[5] - cpu->r[9]; }
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100CAB0Cu; afo_native_dispatch(cpu, 0x100D47FCu); }
  { cpu->r[8] = cpu->r[0]; }
L_100CAB10:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { cpu->r[7] = cpu->r[7] - cpu->r[6]; }
  { rc_str32(cpu, (cpu->r[13] + 0x40u), cpu->r[7]); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x1Cu), cpu->r[9]); }
  { rc_str32(cpu, (cpu->r[13] + 0x18u), cpu->r[5]); }
  { (void)rc_sub_flags(cpu, cpu->r[6], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CACB8; }
L_100CAB30:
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
  { cpu->r[5] = cpu->r[3] & 0x0000001Fu; }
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
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x30u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100CAC48; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x3Cu)); }
  { cpu->r[2] = cpu->r[9] & 0x0000001Fu; }
  { cpu->r[3] = cpu->r[4] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[1] = _r; }
  { cpu->r[2] = ((uint32_t)((int32_t)cpu->r[9] >> 6u)); }
  { cpu->r[2] = cpu->r[2] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[4] >> 6u); }
  { cpu->r[3] = cpu->r[3] & 0x0000001Fu; }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[3] * cpu->r[2]); cpu->r[2] = _r; }
  { cpu->r[2] = (cpu->r[2] >> 10u); }
  { cpu->r[2] = (cpu->r[2] << 6u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[1] >> 10u); }
  { cpu->r[1] = ((uint32_t)((int32_t)cpu->r[9] >> 11u)); }
  { cpu->r[1] = cpu->r[1] & 0x0000001Fu; }
  { cpu->r[3] = (cpu->r[4] >> 11u); }
  { uint32_t _r = (cpu->r[5] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = 0x00000400u - cpu->r[3]; }
  { uint32_t _r = (cpu->r[1] * cpu->r[3]); cpu->r[3] = _r; }
  { cpu->r[3] = (cpu->r[3] >> 10u); }
  { cpu->r[2] = cpu->r[2] | (cpu->r[3] << 11u); }
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { rc_strh(cpu, (cpu->r[7] + 0x0u), cpu->r[2]); }
L_100CAC48:
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x20u)); }
  { cpu->r[9] = cpu->r[9] + 0x00000002u; }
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
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CAB30; }
L_100CACB8:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x40u)); }
  { (void)rc_sub_flags(cpu, cpu->r[7], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CAA1C; }
L_100CACC4:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0x124u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x124u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CAD08; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x7Cu)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x7Cu), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CADF0; }
  { cpu->r[0] = cpu->r[13] + 0x000000ECu; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CACFCu; afo_native_dispatch(cpu, 0x100D1B68u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CADF0; }
  { goto L_100CAD88; }
L_100CAD08:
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
L_100CAD88:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xE0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0xE0u), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 12u)) { goto L_100CADCC; }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x78u)); }
  { cpu->r[9] = cpu->r[9] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[13] + 0x78u), cpu->r[9]); }
  { (void)rc_sub_flags(cpu, cpu->r[9], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CADF0; }
  { cpu->r[0] = cpu->r[13] + 0x000000A8u; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[13] + 0x8Cu)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x88u)); }
  { cpu->r[14] = 0x100CADC0u; afo_native_dispatch(cpu, 0x100CDFC0u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 13u)) { goto L_100CADF0; }
  { goto L_100CADDC; }
L_100CADCC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[13] + 0xA8u)); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0xB0u)); }
  { cpu->r[3] = cpu->r[3] + cpu->r[2]; }
  { rc_str32(cpu, (cpu->r[13] + 0xA8u), cpu->r[3]); }
L_100CADDC:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x64u)); }
  { cpu->r[9] = rc_ldr32(cpu, (cpu->r[13] + 0x90u)); }
  { cpu->r[7] = cpu->r[7] + (cpu->r[9] << 1u); }
  { rc_str32(cpu, (cpu->r[13] + 0x64u), cpu->r[7]); }
  { goto L_100CA8B8; }
L_100CADF0:
  { cpu->r[7] = rc_ldr32(cpu, (cpu->r[13] + 0x94u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[7] + 0x54u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100CAE08u; }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100CAE08u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100CAE08:
  { cpu->r[13] = cpu->r[13] + 0x0000019Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFA8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF9Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D47EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF2Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D480C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFB8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D482C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF10u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D485C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D488C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE24u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDD4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D48EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE8Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D491C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEACu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D494C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D498C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDA4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D49CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE64u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEB0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE6Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4A9C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDEF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4AEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE60u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDBCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4B8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4BDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDFCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF68u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4C8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF94u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4CEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4D4C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE78u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4DAC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE08u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF80u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4E6C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDE4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4ECC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDED8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F2C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE68u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4F8C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFBCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D4FEC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD88u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D504C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE18u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D50AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDDA8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D510C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDF04u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D516C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDE14u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D51DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE068u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D525C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCE8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D52DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCCCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D537C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED990u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D541C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9A8u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D54BC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9CCu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D555C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D55FC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA94u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D569C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDAE4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D573C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA6Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D57DC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA38u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D587C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB88u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D591C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBC4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D59CC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDBF4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5A7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB70u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5B3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB84u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5BFC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED944u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5CBC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDB20u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5D7C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDFE0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5E3C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDCA0u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5F0C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC98u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D5FDC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDC0Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D60AC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDA28u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D617C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100ED9F4u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D624C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE034u; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D631C(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EE01Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D63EC(ArmCpu *cpu) {
  { cpu->r[12] = 0x100EDD1Cu; }
  { cpu->r[12] = rc_ldr32(cpu, (cpu->r[12] + 0x0u)); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D64CC(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D654C(ArmCpu *cpu) {
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

static void fn_100D68AC_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100D68ACu: goto L_100D68AC;
    case 0x100D68B0u: goto L_100D68B0;
    case 0x100D68B4u: goto L_100D68B4;
    case 0x100D68B8u: goto L_100D68B8;
    default: afo_native_bad_jump(cpu, 0x100D68ACu, _entry); return;
  }
L_100D68AC:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D68B0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D68B0:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D68B4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D68B4:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D68B8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100D68B8:
  { cpu->r[3] = 0x100E94C0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D68C8u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}
void fn_100D68AC(ArmCpu *cpu) { fn_100D68AC_impl(cpu, 0x100D68ACu); }
void fn_100D68B0(ArmCpu *cpu) { fn_100D68AC_impl(cpu, 0x100D68B0u); }
void fn_100D68B4(ArmCpu *cpu) { fn_100D68AC_impl(cpu, 0x100D68B4u); }
void fn_100D68B8(ArmCpu *cpu) { fn_100D68AC_impl(cpu, 0x100D68B8u); }

void fn_100D6A2C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6A3Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6B3C(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EB5E0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6B4Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6D10(ArmCpu *cpu) {
  { cpu->r[3] = 0x100EC65Cu; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6D20u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D6DB4(ArmCpu *cpu) {
  { cpu->r[3] = 0x100ECEF0u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_set_nzc(cpu, cpu->r[1] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100D6DC4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100D71C8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[13] = cpu->r[13] - 0x00000008u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7274; }
L_100D71E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D7270; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100D71F8u; afo_native_dispatch(cpu, 0x100DA194u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7204u; afo_native_dispatch(cpu, 0x100DD8ACu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[4] = cpu->r[13] + 0x00000004u; }
  { goto L_100D7224; }
L_100D7210:
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7218u; afo_native_dispatch(cpu, 0x100DE04Cu); }
  { cpu->r[14] = 0x100D721Cu; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100D7224u; afo_native_dispatch(cpu, 0x100D8E18u); }
L_100D7224:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[5] << 2u))); }
  { cpu->r[14] = 0x100D7230u; afo_native_dispatch(cpu, 0x100DDB50u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100D7240u; afo_native_dispatch(cpu, 0x100D8848u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100D7210; }
  { cpu->r[4] = (cpu->r[5] << 2u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + cpu->r[3])); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D7270; }
  { cpu->r[1] = 0x00000003u; }
  { cpu->r[14] = 0x100D7264u; afo_native_dispatch(cpu, 0x100D7D10u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + cpu->r[2]), cpu->r[3]); }
L_100D7270:
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7274:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D71E0; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D728Cu; afo_native_dispatch(cpu, 0x1005E5DCu); }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7298u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[13] = cpu->r[13] + 0x00000008u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7990(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D79B8; }
L_100D79A8:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D79B0u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D79B8:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D79A8; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D79E0; }
L_100D79D0:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D79D8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D79E0:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D79D0; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D79F8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D7F40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[6] = cpu->r[0]; }
  { cpu->r[7] = cpu->r[1]; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0xCu)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7F68; }
L_100D7F58:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7F60u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7F68:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7F58; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[6] + 0x14u)); }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100D7F90; }
L_100D7F80:
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[14] = 0x100D7F88u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100D7F90:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[6] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100D7F80; }
  { rc_set_nzc(cpu, cpu->r[7] & 0x00000001u, ((cpu->cpsr >> 29) & 1u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = cpu->r[6]; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100D7FA8u; afo_native_dispatch(cpu, 0x1005E5D4u); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8478(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D866C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D869C; }
  { cpu->r[14] = 0x100D8688u; afo_native_dispatch(cpu, 0x100DEBE8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D869C; }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[14] = 0x100D8698u; afo_native_dispatch(cpu, 0x100DEBE8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D869C:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D88D8(ArmCpu *cpu) {
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8CF8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8D18; }
  { cpu->r[14] = 0x100D8D14u; afo_native_dispatch(cpu, 0x100DEB78u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8D18:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8E40(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8E60; }
  { cpu->r[14] = 0x100D8E5Cu; afo_native_dispatch(cpu, 0x100DEBB0u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8E60:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D8F8C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[0] = cpu->r[5]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D8FAC; }
  { cpu->r[14] = 0x100D8FA8u; afo_native_dispatch(cpu, 0x100DEBD8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
L_100D8FAC:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D91D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[4] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[5] + 0x8u), cpu->r[4]); }
  { cpu->r[0] = 0x00000080u; }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100D91F4u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[0]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 10u)) { goto L_100D9220; }
  { cpu->r[2] = cpu->r[4]; }
L_100D9208:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[4] << 2u)), cpu->r[2]); }
  { cpu->r[4] = cpu->r[4] + 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[4], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 11u)) { goto L_100D9208; }
L_100D9220:
  { cpu->r[0] = cpu->r[5]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D94FC(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9694(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D97E8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[0]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[1]); arm_w32(cpu, _a + 4u, cpu->r[2]); arm_w32(cpu, _a + 8u, cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D981C(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D98C8(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9958(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9BDC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 20u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[14]); cpu->r[13] = _b - 20u; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[4] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[2]; }
  { cpu->r[6] = cpu->r[7] + 0x00000004u; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9BF8u; afo_native_dispatch(cpu, 0x100DA1D4u); }
  { rc_str32(cpu, (cpu->r[7] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[7] + 0x4u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9C08u; afo_native_dispatch(cpu, 0x100DEFF4u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100D9C24; }
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[14] = 0x100D9C18u; afo_native_dispatch(cpu, 0x100DE054u); }
  { cpu->r[14] = 0x100D9C1Cu; afo_native_dispatch(cpu, 0x100DDE58u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[0]); }
  { goto L_100D9C2C; }
L_100D9C24:
  { cpu->r[3] = ~(0x00000000u); }
  { rc_str32(cpu, (cpu->r[7] + 0x0u), cpu->r[3]); }
L_100D9C2C:
  { cpu->r[0] = cpu->r[7]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 20u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[14] = arm_r32(cpu, _a + 16u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100D9F74(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[14] = 0x100D9F84u; afo_native_dispatch(cpu, 0x100DA39Cu); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[5]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA114(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA120u; afo_native_dispatch(cpu, 0x100DA404u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA2D4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[14] = 0x100DA2E0u; afo_native_dispatch(cpu, 0x100DA458u); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA428(ArmCpu *cpu) {
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DA6A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[3] = 0x100ED8F0u; }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[3]); }
  { cpu->r[0] = 0x00000010u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[0]); }
  { cpu->r[0] = (cpu->r[0] << 2u); }
  { cpu->r[14] = 0x100DA6C8u; afo_native_dispatch(cpu, 0x1005E5C8u); }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DA6E0; }
L_100DA6E0:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DAB18(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x100D581Cu); return; }
}

void fn_100DAB50(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000004u; }
  { afo_native_dispatch(cpu, 0x10051C4Cu); return; }
}

void fn_100DAC58(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000050u; }
  { cpu->r[0] = cpu->r[0] - 0x00000300u; }
  { afo_native_dispatch(cpu, 0x10011824u); return; }
}

void fn_100DACB0(ArmCpu *cpu) {
  { cpu->r[0] = cpu->r[0] - 0x00000008u; }
  { afo_native_dispatch(cpu, 0x10020CF0u); return; }
}

static void fn_100DAD08_impl(ArmCpu *cpu, uint32_t _entry) {
  switch (_entry) {
    case 0x100DAD08u: goto L_100DAD08;
    case 0x100DAD0Cu: goto L_100DAD0C;
    default: afo_native_bad_jump(cpu, 0x100DAD08u, _entry); return;
  }
L_100DAD08:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100DAD0Cu) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100DAD0C:
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}
void fn_100DAD08(ArmCpu *cpu) { fn_100DAD08_impl(cpu, 0x100DAD08u); }
void fn_100DAD0C(ArmCpu *cpu) { fn_100DAD08_impl(cpu, 0x100DAD0Cu); }

void fn_100DB1A8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB1B8u; afo_native_dispatch(cpu, 0x100DE424u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB21C; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB1CCu; afo_native_dispatch(cpu, 0x100E2E60u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DB1EC; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { goto L_100DB208; }
L_100DB1EC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[4]); }
  { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
L_100DB208:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB220; }
L_100DB21C:
  { cpu->r[0] = 0x00000000u; }
L_100DB220:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DB4E4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DB4F4u; afo_native_dispatch(cpu, 0x100DE254u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB550; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DB508u; afo_native_dispatch(cpu, 0x100E2E30u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DB538; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DB538:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DB554; }
L_100DB550:
  { cpu->r[0] = 0x00000000u; }
L_100DB554:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DBA0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[14] = 0x100DBA1Cu; afo_native_dispatch(cpu, 0x100DE7C4u); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBA78; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[14] = 0x100DBA30u; afo_native_dispatch(cpu, 0x100E2EC0u); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[5] + 0xCu), cpu->r[4]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DBA60; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x4u), cpu->r[4]); }
L_100DBA60:
  { rc_str32(cpu, (cpu->r[5] + 0x10u), cpu->r[4]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[5] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = 0x00000001u; }
  { goto L_100DBA7C; }
L_100DBA78:
  { cpu->r[0] = 0x00000000u; }
L_100DBA7C:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC30C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DC31Cu; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[4] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC330; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DC32Cu; afo_native_dispatch(cpu, 0x100D96BCu); }
  { cpu->r[4] = cpu->r[0]; }
L_100DC330:
  { (void)rc_sub_flags(cpu, cpu->r[4], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DC360; }
  { cpu->r[0] = (cpu->r[5] << 2u); }
  { cpu->r[14] = 0x100DC340u; afo_native_dispatch(cpu, 0x1005E5E4u); }
  { rc_str32(cpu, (cpu->r[4] + 0x4u), cpu->r[0]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[4] + 0xCu), cpu->r[5]); }
  { cpu->r[3] = 0x0000000Au; }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
  { goto L_100DC364; }
L_100DC360:
  { cpu->r[0] = 0x00000000u; }
L_100DC364:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DC9B4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x00000010u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[5] = cpu->r[13] + 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DC9D4u; afo_native_dispatch(cpu, 0x100DA1F4u); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[14] = 0x100DC9E4u; afo_native_dispatch(cpu, 0x100D9BDCu); }
  { uint32_t _b = cpu->r[5]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[0] = arm_r32(cpu, _a); cpu->r[1] = arm_r32(cpu, _a + 4u); cpu->r[2] = arm_r32(cpu, _a + 8u); }
  { uint32_t _b = cpu->r[4]; uint32_t _a = (_b + 0u) & ~3u; arm_w32(cpu, _a, cpu->r[0]); arm_w32(cpu, _a + 4u, cpu->r[1]); arm_w32(cpu, _a + 8u, cpu->r[2]); }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[13] = cpu->r[13] + 0x00000010u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DCE58(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 32u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[7]); arm_w32(cpu, _a + 16u, cpu->r[8]); arm_w32(cpu, _a + 20u, cpu->r[9]); arm_w32(cpu, _a + 24u, cpu->r[10]); arm_w32(cpu, _a + 28u, cpu->r[14]); cpu->r[13] = _b - 32u; }
  { cpu->r[13] = cpu->r[13] - 0x000000A8u; }
  { cpu->r[10] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[8] = cpu->r[2]; }
  { cpu->r[4] = cpu->r[13] + 0x00000058u; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100DCE7Cu; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[5]; }
  { cpu->r[1] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCE88u; afo_native_dispatch(cpu, 0x1005AE14u); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { cpu->r[14] = 0x100DCE90u; afo_native_dispatch(cpu, 0x100D480Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x10u)); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[0] << 2u))); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCF3C; }
  { cpu->r[7] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DCEACu; afo_native_dispatch(cpu, 0x100DA094u); }
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100DCEB4u; afo_native_dispatch(cpu, 0x100DD80Cu); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[0]); }
  { cpu->r[9] = cpu->r[13] + 0x00000004u; }
  { cpu->r[6] = cpu->r[13] + 0x00000058u; }
  { cpu->r[4] = cpu->r[13] + 0x00000008u; }
  { goto L_100DCF1C; }
L_100DCEC8:
  { cpu->r[0] = cpu->r[6]; }
  { cpu->r[1] = cpu->r[8]; }
  { cpu->r[14] = 0x100DCED4u; afo_native_dispatch(cpu, 0x1005ACACu); }
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DCEDCu; afo_native_dispatch(cpu, 0x100DE02Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCEE8u; afo_native_dispatch(cpu, 0x100DEA20u); }
  { cpu->r[0] = cpu->r[5] + 0x00000004u; }
  { cpu->r[1] = cpu->r[6]; }
  { cpu->r[2] = cpu->r[4]; }
  { cpu->r[14] = 0x100DCEF8u; afo_native_dispatch(cpu, 0x1005AE34u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DCF14; }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[13] + 0x4u)); }
  { cpu->r[14] = 0x100DCF10u; afo_native_dispatch(cpu, 0x100D9988u); }
  { goto L_100DCF48; }
L_100DCF14:
  { cpu->r[0] = cpu->r[13] + 0x00000004u; }
  { cpu->r[14] = 0x100DCF1Cu; afo_native_dispatch(cpu, 0x100D8D78u); }
L_100DCF1C:
  { cpu->r[0] = cpu->r[7]; }
  { cpu->r[14] = 0x100DCF24u; afo_native_dispatch(cpu, 0x100DDAC0u); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[0]); }
  { cpu->r[0] = cpu->r[9]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[14] = 0x100DCF34u; afo_native_dispatch(cpu, 0x100D87E8u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DCEC8; }
L_100DCF3C:
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[1] = cpu->r[5]; }
  { cpu->r[14] = 0x100DCF48u; afo_native_dispatch(cpu, 0x100DC84Cu); }
L_100DCF48:
  { cpu->r[0] = cpu->r[8]; }
  { cpu->r[1] = 0x00000002u; }
  { cpu->r[14] = 0x100DCF54u; afo_native_dispatch(cpu, 0x1005ADC8u); }
  { cpu->r[0] = cpu->r[10]; }
  { cpu->r[13] = cpu->r[13] + 0x000000A8u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 32u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[7] = arm_r32(cpu, _a + 12u); cpu->r[8] = arm_r32(cpu, _a + 16u); cpu->r[9] = arm_r32(cpu, _a + 20u); cpu->r[10] = arm_r32(cpu, _a + 24u); cpu->r[14] = arm_r32(cpu, _a + 28u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDA0C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDA20u; afo_native_dispatch(cpu, 0x100D9F74u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDBBC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = 0x00000000u; }
  { cpu->r[14] = 0x100DDBD0u; afo_native_dispatch(cpu, 0x100DA274u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DDFFC(ArmCpu *cpu) {
  goto L_100DDFFC;
L_100DDF18:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DDFFC:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF18; }
}

void fn_100DE02C(ArmCpu *cpu) {
  goto L_100DE02C;
L_100DDF48:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100DE02C:
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { goto L_100DDF48; }
}

void fn_100DE084(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE0A0; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE0C0; }
L_100DE0A0:
  { cpu->r[0] = 0x00000010u; }
  { cpu->r[14] = 0x100DE0A8u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE0EC; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE0B8u; afo_native_dispatch(cpu, 0x100D981Cu); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE0EC; }
L_100DE0C0:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[2] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 1u)) { rc_str32(cpu, (cpu->r[3] + 0xCu), cpu->r[2]); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
L_100DE0EC:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DE6DC(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE6F8; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100DE718; }
L_100DE6F8:
  { cpu->r[0] = 0x0000000Cu; }
  { cpu->r[14] = 0x100DE700u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { cpu->r[1] = rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DE744; }
  { cpu->r[0] = cpu->r[1]; }
  { cpu->r[14] = 0x100DE710u; afo_native_dispatch(cpu, 0x100D9918u); }
  { cpu->r[1] = cpu->r[0]; }
  { goto L_100DE744; }
L_100DE718:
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
L_100DE744:
  { cpu->r[0] = cpu->r[1]; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEDC8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEDD8u; afo_native_dispatch(cpu, 0x100DF024u); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DEDEC; }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[14] = 0x100DEDE8u; afo_native_dispatch(cpu, 0x100DE06Cu); }
  { cpu->r[14] = 0x100DEDECu; afo_native_dispatch(cpu, 0x100DEC50u); }
L_100DEDEC:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DEFC4(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[0] = 0x00000001u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100DF258(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 12u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[14]); cpu->r[13] = _b - 12u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = 0x00000000u; }
  { goto L_100DF2AC; }
L_100DF268:
  { cpu->r[0] = 0x00000018u; }
  { cpu->r[14] = 0x100DF270u; afo_native_dispatch(cpu, 0x1005E5BCu); }
  { (void)rc_sub_flags(cpu, cpu->r[0], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[14] = 0x100DF278u; afo_native_dispatch(cpu, 0x100D982Cu); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF2A4; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[3] + 0x14u), cpu->r[0]); }
L_100DF2A4:
  { rc_str32(cpu, (cpu->r[4] + 0x14u), cpu->r[0]); }
  { cpu->r[5] = cpu->r[5] + 0x00000001u; }
L_100DF2AC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100DF268; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[4] + 0x8u), cpu->r[3]); }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 12u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[14] = arm_r32(cpu, _a + 8u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E07C8(ArmCpu *cpu) {
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x0u)); }
  { afo_native_dispatch(cpu, 0x100E07D8u); return; }
}

void fn_100E07D8(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[4] = cpu->r[0]; }
  { cpu->r[5] = cpu->r[1]; }
  { cpu->r[6] = cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E0858; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x8u)); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[1] = cpu->r[2] + cpu->r[1]; }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[14] = 0x100E0808u; afo_native_dispatch(cpu, 0x100E2CCCu); }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[5], cpu->r[1], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0844; }
  { cpu->r[0] = cpu->r[1]; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 9u)) { goto L_100E0844; }
  { cpu->r[12] = ~(0x00000003u); }
L_100E0824:
  { cpu->r[1] = (cpu->r[0] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { cpu->r[3] = cpu->r[1] + cpu->r[2]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + cpu->r[12])); }
  { rc_str32(cpu, (cpu->r[1] + cpu->r[2]), cpu->r[3]); }
  { cpu->r[0] = cpu->r[0] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[0], cpu->r[5], 1u); }
  if (rc_cond(cpu->cpsr, 8u)) { goto L_100E0824; }
L_100E0844:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[5] << 2u)), cpu->r[6]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[4] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[4] + 0x0u), cpu->r[3]); }
L_100E0858:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0B60(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[2] = cpu->r[1]; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[2], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0BA4; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0B94; }
L_100E0B84:
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[3], cpu->r[2], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0B84; }
L_100E0B94:
  { cpu->r[14] = 0x100E0B98u; afo_native_dispatch(cpu, 0x100E12C4u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E0BA4u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E0BA4:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E0D2C(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 8u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[14]); cpu->r[13] = _b - 8u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { cpu->r[0] = 0x00000000u; }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0D88; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[4] = rc_ldr32(cpu, (cpu->r[3] + (cpu->r[1] << 2u))); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[12] = cpu->r[3] - 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 2u)) { goto L_100E0D78; }
  { cpu->r[14] = 0x00000004u; }
L_100E0D5C:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { cpu->r[2] = cpu->r[3] + (cpu->r[1] << 2u); }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[2] + cpu->r[14])); }
  { rc_str32(cpu, (cpu->r[3] + (cpu->r[1] << 2u)), cpu->r[2]); }
  { cpu->r[1] = cpu->r[1] + 0x00000001u; }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[12], 1u); }
  if (rc_cond(cpu->cpsr, 3u)) { goto L_100E0D5C; }
L_100E0D78:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[4]; }
L_100E0D88:
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 8u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[14] = arm_r32(cpu, _a + 4u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E1698(ArmCpu *cpu) {
  goto L_100E1698;
L_100DF800:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100DF828; }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[1] + 0x8u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x14u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x4u), cpu->r[3]); }
  { rc_str32(cpu, (cpu->r[3] + 0x8u), cpu->r[1]); }
L_100DF828:
  { rc_str32(cpu, (cpu->r[0] + 0x14u), cpu->r[1]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x8u)); }
  { cpu->r[3] = cpu->r[3] + 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x8u), cpu->r[3]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
L_100E1698:
  { (void)rc_sub_flags(cpu, cpu->r[1], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E16A0u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E16CC; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0xCu), cpu->r[3]); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[3]); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E1700; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[0] + 0xCu)); }
  { cpu->r[3] = 0x00000000u; }
  { goto L_100E16FC; }
L_100E16CC:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x10u)); }
  { (void)rc_sub_flags(cpu, cpu->r[1], cpu->r[3], 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { goto L_100E16EC; }
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x10u), cpu->r[2]); }
  { cpu->r[3] = 0x00000000u; }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { goto L_100E1700; }
L_100E16EC:
  { cpu->r[2] = rc_ldr32(cpu, (cpu->r[1] + 0x8u)); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[2] + 0x4u), cpu->r[3]); }
  { uint32_t _b = cpu->r[1]; uint32_t _a = (_b + 4u) & ~3u; cpu->r[2] = arm_r32(cpu, _a); cpu->r[3] = arm_r32(cpu, _a + 4u); }
L_100E16FC:
  { rc_str32(cpu, (cpu->r[2] + 0x8u), cpu->r[3]); }
L_100E1700:
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { cpu->r[3] = cpu->r[3] - 0x00000001u; }
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[3]); }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E171C; }
  { goto L_100DF800; }
L_100E171C:
  { cpu->r[0] = cpu->r[1]; }
  { afo_native_dispatch(cpu, 0x1005E5D4u); return; }
}

void fn_100E2234(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2270; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E2264u; afo_native_dispatch(cpu, 0x100E11ACu); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2270u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2270:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E23F4(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  { (void)rc_sub_flags(cpu, cpu->r[3], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 0u)) { goto L_100E2430; }
  { cpu->r[12] = cpu->r[3]; }
  { (void)rc_sub_flags(cpu, cpu->r[2], 0x00000000u, 1u); }
  if (rc_cond(cpu->cpsr, 1u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[12] + 0x4u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[1] + 0x0u)); }
  if (rc_cond(cpu->cpsr, 0u)) { cpu->r[3] = rc_ldr32(cpu, (cpu->r[3] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[1] + 0x0u), cpu->r[3]); }
  { cpu->r[1] = cpu->r[12]; }
  { cpu->r[14] = 0x100E2424u; afo_native_dispatch(cpu, 0x100E1580u); }
  { cpu->r[0] = 0x00000001u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; if ((cpu->r[14] & ~3u) == 0x100E2430u) { afo_native_dispatch(cpu, _t); } else { afo_native_dispatch(cpu, _t); return; } }
L_100E2430:
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[12] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[12] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2634(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 4u) & ~3u; arm_w32(cpu, _a, cpu->r[14]); cpu->r[13] = _b - 4u; }
  { cpu->r[13] = cpu->r[13] - 0x00000004u; }
  { cpu->r[3] = cpu->r[0]; }
  { cpu->r[0] = cpu->r[13]; }
  { cpu->r[1] = rc_ldr32(cpu, (cpu->r[3] + 0x10u)); }
  { cpu->r[14] = 0x100E264Cu; afo_native_dispatch(cpu, 0x100DA334u); }
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[13] + 0x0u)); }
  { cpu->r[13] = cpu->r[13] + 0x00000004u; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 4u; cpu->r[14] = arm_r32(cpu, _a); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2868(ArmCpu *cpu) {
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b - 16u) & ~3u; arm_w32(cpu, _a, cpu->r[4]); arm_w32(cpu, _a + 4u, cpu->r[5]); arm_w32(cpu, _a + 8u, cpu->r[6]); arm_w32(cpu, _a + 12u, cpu->r[14]); cpu->r[13] = _b - 16u; }
  { cpu->r[13] = cpu->r[13] - 0x0000000Cu; }
  { cpu->r[5] = cpu->r[0]; }
  { cpu->r[6] = cpu->r[1]; }
  { cpu->r[3] = arm_r8(cpu, (cpu->r[5] + 0x4u)); }
  { arm_w8(cpu, (cpu->r[13] + 0xBu), (uint8_t)cpu->r[3]); }
  { arm_w8(cpu, (cpu->r[6] + 0x0u), (uint8_t)cpu->r[3]); }
  { cpu->r[4] = 0x00000001u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0x8u)); }
  { rc_str32(cpu, (cpu->r[13] + 0x4u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13] + 0x00000004u; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100E28A0u; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[4] = cpu->r[4] + 0x00000004u; }
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[5] + 0xCu)); }
  { rc_str32(cpu, (cpu->r[13] + 0x0u), cpu->r[3]); }
  { cpu->r[0] = cpu->r[6] + cpu->r[4]; }
  { cpu->r[1] = cpu->r[13]; }
  { cpu->r[2] = 0x00000004u; }
  { cpu->r[14] = 0x100E28BCu; afo_native_dispatch(cpu, 0x100D476Cu); }
  { cpu->r[0] = cpu->r[4] + 0x00000004u; }
  { cpu->r[13] = cpu->r[13] + 0x0000000Cu; }
  { uint32_t _b = cpu->r[13]; uint32_t _a = (_b + 0u) & ~3u; cpu->r[13] = _b + 16u; cpu->r[4] = arm_r32(cpu, _a); cpu->r[5] = arm_r32(cpu, _a + 4u); cpu->r[6] = arm_r32(cpu, _a + 8u); cpu->r[14] = arm_r32(cpu, _a + 12u); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2EA8(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x0u), cpu->r[1]); }
  { cpu->r[0] = 0x00000000u; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2F0C(ArmCpu *cpu) {
  { rc_str32(cpu, (cpu->r[0] + 0x18u), cpu->r[1]); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E2FA8(ArmCpu *cpu) {
  { cpu->r[3] = rc_ldr32(cpu, (cpu->r[0] + 0x4u)); }
  { rc_str32(cpu, (cpu->r[0] + 0x4u), cpu->r[1]); }
  { cpu->r[0] = cpu->r[3]; }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

void fn_100E3024(ArmCpu *cpu) {
  { cpu->r[0] = rc_ldr32(cpu, (cpu->r[0] + 0x0u)); }
  { uint32_t _t = cpu->r[14] & ~3u; if (_t == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _t); return; }
}

