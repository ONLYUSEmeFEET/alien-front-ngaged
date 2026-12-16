/*
 * reimpl_app.c - Lifted C11 implementation of Lavastorm's AfoApp core,
 * singleton subsystem accessors, PRNG (Mersenne Twister MT19937-variant),
 * virtual game clock, font/softkey helpers, and preferences persistence.
 *
 * Every function is lifted directly from Ghidra decompilation of canonical
 * AF.APP (SHA-256 1554905586fa0fde0e7b8b3fbb511d1ba17a2c0dbb05817b7cdc390e93c0993a)
 * and verified per-call against unmodified ARMv4 via --ab-verify.
 */
#include "afo_reimpl.h"

/* @va 0x10000000 @name E32Dll @status verified @subsystem app */
static uint32_t reimpl_E32Dll(ArmCpu *cpu) {
    (void)cpu;
    return 0u;
}

/* @va 0x10000008 @name AfoApp_getBluetoothPower @status verified @subsystem app */
static uint32_t reimpl_AfoApp_getBluetoothPower(ArmCpu *cpu) {
    uint32_t app = call0(cpu, 0x1005DAE4u);
    uint32_t sp_tmp = guest_alloca(cpu, 16u);
    wr32(cpu, sp_tmp, 0u);
    call2(cpu, 0x100D5D5Cu, rd32(cpu, app + 0x104u), sp_tmp);
    uint32_t res = (rd32(cpu, sp_tmp) != 0u) ? 1u : 0u;
    guest_freea(cpu, 16u);
    return res;
}

/* @va 0x10000038 @name AfoApp_setBluetoothPower @status verified @subsystem app */
static uint32_t reimpl_AfoApp_setBluetoothPower(ArmCpu *cpu) {
    uint32_t enable = cpu->r[0];
    uint32_t app = call0(cpu, 0x1005DAE4u);
    call2(cpu, 0x100D5D6Cu, rd32(cpu, app + 0x104u), enable ? 1u : 0u);
    return 0u;
}

/* @va 0x1000005C @name xfcAppPref @status verified @subsystem app */
static uint32_t reimpl_xfcAppPref(ArmCpu *cpu) {
    uint32_t prefs = cpu->r[0];
    wr32(cpu, prefs + 0x00u, 0x00900000u); /* 9 MB total heap limit */
    wr32(cpu, prefs + 0x04u, 0x00900000u); /* 9 MB resource heap limit */
    wr32(cpu, prefs + 0x08u, 176u);        /* N-Gage width */
    wr32(cpu, prefs + 0x0Cu, 208u);        /* N-Gage height */
    wr32(cpu, prefs + 0x14u, 0x101FD3DFu); /* Alien Front UID3 */
    return 0u;
}

/* @va 0x10000088 @name xfcAppInit @status verified @subsystem app */
static uint32_t reimpl_xfcAppInit(ArmCpu *cpu) {
    call0(cpu, 0x1005DC10u);
    call0(cpu, 0x1005DC30u);
    call0(cpu, 0x1005E300u);
    uint32_t app = call1(cpu, 0x1005E5BCu, 0x318u);
    if (app != 0u) {
        call1(cpu, 0x1005E60Cu, app);
        wr32(cpu, app, rd32(cpu, 0x100000C0u)); /* AfoApp vtable 0x100ECD3C */
    }
    return 0u;
}

/* @va 0x10000948 @name AfoApp_onTick @status verified @subsystem app */
static uint32_t reimpl_AfoApp_onTick(ArmCpu *cpu) {
    uint32_t app = cpu->r[0];
    uint32_t screen_mgr = rd32(cpu, app + 0x2Cu);
    uint32_t vtbl = rd32(cpu, screen_mgr + 4u);
    uint32_t fn = rd32(cpu, vtbl + 0x20u);
    return call1(cpu, fn, screen_mgr);
}

/* @va 0x1000190C @name AfoApp_loadFonts @status verified @subsystem app */
static uint32_t reimpl_AfoApp_loadFonts(ArmCpu *cpu) {
    uint32_t app = cpu->r[0];
    uint32_t fm = rd32(cpu, app + 0x18u);
    call3(cpu, 0x1002A2F8u, fm, 0u, rd32(cpu, 0x10001958u));
    call3(cpu, 0x1002A2F8u, fm, 1u, rd32(cpu, 0x1000195Cu));
    call3(cpu, 0x1002A2F8u, fm, 2u, rd32(cpu, 0x10001960u));
    call3(cpu, 0x1002A2F8u, fm, 3u, rd32(cpu, 0x10001964u));
    return 0u;
}

/* @va 0x10001970 @name AfoApp_drawText @status verified @subsystem app */
static uint32_t reimpl_AfoApp_drawText(ArmCpu *cpu) {
    uint32_t app = arg_n(cpu, 0);
    uint32_t text_ptr = arg_n(cpu, 3);
    if (text_ptr != 0u) {
        uint32_t args[10] = {
            rd32(cpu, app + 0x18u),
            arg_n(cpu, 1), arg_n(cpu, 2), text_ptr,
            arg_n(cpu, 4), arg_n(cpu, 5), arg_n(cpu, 6),
            arg_n(cpu, 7), arg_n(cpu, 8), 0u
        };
        call_n(cpu, 0x1002A360u, args, 10);
    }
    return 0u;
}

/* @va 0x100019C8 @name AfoApp_drawSoftkeys @status verified @subsystem app */
static uint32_t reimpl_AfoApp_drawSoftkeys(ArmCpu *cpu) {
    uint32_t app = cpu->r[0];
    uint32_t surf = cpu->r[1];
    uint32_t left_txt = cpu->r[2];
    uint32_t right_txt = cpu->r[3];
    if (left_txt != 0u) {
        uint32_t args[9] = { app, surf, 1u, left_txt, 3u, 0xCEu, 0x11u, 0u, 0x7Fu };
        call_n(cpu, 0x10001970u, args, 9);
    }
    if (right_txt != 0u) {
        uint32_t args[9] = { app, surf, 1u, right_txt, 0xADu, 0xCEu, 0x12u, 0u, 0x7Fu };
        call_n(cpu, 0x10001970u, args, 9);
    }
    return 0u;
}

/* @va 0x10001A68 @name AfoApp_measureText @status verified @subsystem app */
static uint32_t reimpl_AfoApp_measureText(ArmCpu *cpu) {
    uint32_t app = cpu->r[0];
    uint32_t args[5] = {
        rd32(cpu, app + 0x18u),
        cpu->r[1], cpu->r[2], cpu->r[3], arg_n(cpu, 4)
    };
    return call_n(cpu, 0x1002A44Cu, args, 5);
}

/* Helper macro for AfoApp singleton field getters (0x10001A8C..0x10001C78) */
#define DEF_APP_GETTER(sym, off) \
    static uint32_t reimpl_##sym(ArmCpu *cpu) { \
        uint32_t app = call0(cpu, 0x1005DAE4u); \
        return rd32(cpu, app + (off)); \
    }

/* @va 0x10001A8C @name AfoApp_getGL @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getGL, 0x0Cu)
/* @va 0x10001AA0 @name AfoApp_getScene @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getScene, 0x10u)
/* @va 0x10001AB4 @name AfoApp_getLevelMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getLevelMgr, 0x40u)
/* @va 0x10001AC8 @name AfoApp_getTriggerMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getTriggerMgr, 0x48u)

/* @va 0x10001ADC @name AfoApp_getFont @status verified @subsystem app */
static uint32_t reimpl_AfoApp_getFont(ArmCpu *cpu) {
    uint32_t idx = cpu->r[0];
    uint32_t app = call0(cpu, 0x1005DAE4u);
    return call2(cpu, 0x1002A4B8u, rd32(cpu, app + 0x18u), idx);
}

/* @va 0x10001AFC @name AfoApp_getHud @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getHud, 0x58u)
/* @va 0x10001B10 @name AfoApp_getInput @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getInput, 0x28u)
/* @va 0x10001B24 @name AfoApp_getRenderer @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getRenderer, 0x14u)
/* @va 0x10001B38 @name AfoApp_getScreenMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getScreenMgr, 0x2Cu)
/* @va 0x10001B4C @name AfoApp_getResourceMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getResourceMgr, 0x30u)
/* @va 0x10001B60 @name AfoApp_getAudio @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getAudio, 0x34u)
/* @va 0x10001B74 @name AfoApp_getEffects @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getEffects, 0x38u)
/* @va 0x10001B88 @name AfoApp_getWeaponMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getWeaponMgr, 0x3Cu)
/* @va 0x10001B9C @name AfoApp_getRadar @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getRadar, 0x44u)
/* @va 0x10001BB0 @name AfoApp_getField4C @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField4C, 0x4Cu)
/* @va 0x10001BC4 @name AfoApp_getFontMgr @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getFontMgr, 0x18u)
/* @va 0x10001BD8 @name AfoApp_getSaveDir @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getSaveDir, 0x20u)
/* @va 0x10001BEC @name AfoApp_getField5C @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField5C, 0x5Cu)
/* @va 0x10001C00 @name AfoApp_getField54 @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField54, 0x54u)
/* @va 0x10001C14 @name AfoApp_getField60 @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField60, 0x60u)
/* @va 0x10001C28 @name AfoApp_getGameState @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getGameState, 0x64u)
/* @va 0x10001C3C @name AfoApp_getField68 @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField68, 0x68u)
/* @va 0x10001C50 @name AfoApp_getField6C @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField6C, 0x6Cu)
/* @va 0x10001C64 @name AfoApp_getField70 @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getField70, 0x70u)
/* @va 0x10001C78 @name AfoApp_getStrings @status verified @subsystem app */
DEF_APP_GETTER(AfoApp_getStrings, 0x114u)

/* @va 0x10001C8C @name AfoApp_rand @status verified @subsystem app */
static uint32_t reimpl_AfoApp_rand(ArmCpu *cpu) {
    uint32_t app = call0(cpu, 0x1005DAE4u);
    uint32_t rng_obj = rd32(cpu, app + 0x1Cu);
    uint32_t state_arr = rd32(cpu, rng_obj);
    uint32_t idx = rd32(cpu, rng_obj + 4u);

    uint32_t limit = rd32(cpu, 0x10051A3Cu); /* 350 (0x15E) */
    uint32_t mask_hi = rd32(cpu, 0x10051A40u);
    uint32_t mask_lo = rd32(cpu, 0x10051A44u);

    if (idx > limit) {
        uint32_t k = 0xAFu;
        for (uint32_t i = 0u; i < 0x15Eu; ++i) {
            uint32_t y = (rd32(cpu, state_arr + i * 4u) & mask_hi)
                       | (rd32(cpu, state_arr + (i + 1u) * 4u) & mask_lo);
            uint32_t v = rd32(cpu, state_arr + k * 4u) ^ (y >> 1) ^ ((uint32_t)(-(int32_t)(y & 1u)) & 0xEABD75F5u);
            wr32(cpu, state_arr + i * 4u, v);
            k++;
            if (k > limit) k = 0u;
        }
        uint32_t s0 = rd32(cpu, state_arr);
        uint32_t sl = rd32(cpu, state_arr + 0x15Eu * 4u);
        uint32_t sae = rd32(cpu, state_arr + 0xAEu * 4u);
        uint32_t last = sae ^ (((sl & 0xFFFFE000u) | (s0 & 0x7FFFFu)) >> 1)
                      ^ ((uint32_t)(-(int32_t)(s0 & 1u)) & 0xEABD75F5u);
        wr32(cpu, state_arr + 0x15Eu * 4u, last);
        idx = 0u;
    }

    uint32_t y = rd32(cpu, state_arr + idx * 4u);
    wr32(cpu, rng_obj + 4u, idx + 1u);
    y ^= (y >> 11);
    y ^= ((y & 0x00CABCA5u) << 7);
    y ^= ((y & 0x0001FFABu) << 15);
    return y ^ (y >> 17);
}

/* @va 0x10001CA0 @name AfoApp_getGameTick @status verified @subsystem app */
static uint32_t reimpl_AfoApp_getGameTick(ArmCpu *cpu) {
    uint32_t app = cpu->r[0];
    int32_t pause_start = rds32(cpu, app + 0x78u);
    int32_t pause_total = rds32(cpu, app + 0x74u);
    if (pause_start < 1) {
        int32_t now = (int32_t)call0(cpu, 0x1005D788u);
        return (uint32_t)(now - pause_total);
    }
    return (uint32_t)(pause_start - pause_total);
}

/* @va 0x100020E4 @name AfoApp_getPrefs @status verified @subsystem app */
static uint32_t reimpl_AfoApp_getPrefs(ArmCpu *cpu) {
    uint32_t app = call0(cpu, 0x1005DAE4u);
    return app + 0x7Cu;
}

/* @va 0x100021F0 @name AfoAssetCallback_ctor @status verified @subsystem app */
static uint32_t reimpl_AfoAssetCallback_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t mgr = cpu->r[1];
    wr32(cpu, self, rd32(cpu, 0x10002210u));
    wr32(cpu, self + 4u, mgr);
    call1(cpu, 0x10002248u, self);
    return self;
}

/* @va 0x10002248 @name AfoAssetCallback_registerTypes @status verified @subsystem app */
static uint32_t reimpl_AfoAssetCallback_registerTypes(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t mgr = rd32(cpu, self + 4u);
    for (uint32_t i = 0; i < 15u; ++i) {
        uint32_t type_id = rd32(cpu, 0x100023F8u + i * 4u);
        vcall3(cpu, mgr, 0u, 0x1Cu, type_id, self);
    }
    return 0u;
}

/* @va 0x10002888 @name AfoEntityAI_ctor @status verified @subsystem app */
static uint32_t reimpl_AfoEntityAI_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x10002C38u, self);
    wr32(cpu, self + 4u, rd32(cpu, 0x100028A4u));
    return self;
}

void afo_reimpl_register_app(void) {
    afo_ab_register(0x10000000u, "E32Dll",                        reimpl_E32Dll, true, false);
    afo_ab_register(0x10000008u, "AfoApp_getBluetoothPower",      reimpl_AfoApp_getBluetoothPower, false, false);
    afo_ab_register(0x10000038u, "AfoApp_setBluetoothPower",      reimpl_AfoApp_setBluetoothPower, false, true);
    afo_ab_register(0x1000005Cu, "xfcAppPref",                    reimpl_xfcAppPref, false, true);
    afo_ab_register(0x10000088u, "xfcAppInit",                    reimpl_xfcAppInit, false, false);
    afo_ab_register(0x10000948u, "AfoApp_onTick",                 reimpl_AfoApp_onTick, true, true);
    afo_ab_register(0x1000190Cu, "AfoApp_loadFonts",              reimpl_AfoApp_loadFonts, false, true);
    afo_ab_register(0x10001970u, "AfoApp_drawText",               reimpl_AfoApp_drawText, true, true);
    afo_ab_register(0x100019C8u, "AfoApp_drawSoftkeys",           reimpl_AfoApp_drawSoftkeys, true, true);
    afo_ab_register(0x10001A68u, "AfoApp_measureText",            reimpl_AfoApp_measureText, true, false);
    afo_ab_register(0x10001A8Cu, "AfoApp_getGL",                  reimpl_AfoApp_getGL, true, false);
    afo_ab_register(0x10001AA0u, "AfoApp_getScene",               reimpl_AfoApp_getScene, true, false);
    afo_ab_register(0x10001AB4u, "AfoApp_getLevelMgr",            reimpl_AfoApp_getLevelMgr, true, false);
    afo_ab_register(0x10001AC8u, "AfoApp_getTriggerMgr",          reimpl_AfoApp_getTriggerMgr, true, false);
    afo_ab_register(0x10001ADCu, "AfoApp_getFont",                reimpl_AfoApp_getFont, true, false);
    afo_ab_register(0x10001AFCu, "AfoApp_getHud",                 reimpl_AfoApp_getHud, true, false);
    afo_ab_register(0x10001B10u, "AfoApp_getInput",               reimpl_AfoApp_getInput, true, false);
    afo_ab_register(0x10001B24u, "AfoApp_getRenderer",            reimpl_AfoApp_getRenderer, true, false);
    afo_ab_register(0x10001B38u, "AfoApp_getScreenMgr",           reimpl_AfoApp_getScreenMgr, true, false);
    afo_ab_register(0x10001B4Cu, "AfoApp_getResourceMgr",         reimpl_AfoApp_getResourceMgr, true, false);
    afo_ab_register(0x10001B60u, "AfoApp_getAudio",               reimpl_AfoApp_getAudio, true, false);
    afo_ab_register(0x10001B74u, "AfoApp_getEffects",             reimpl_AfoApp_getEffects, true, false);
    afo_ab_register(0x10001B88u, "AfoApp_getWeaponMgr",           reimpl_AfoApp_getWeaponMgr, true, false);
    afo_ab_register(0x10001B9Cu, "AfoApp_getRadar",               reimpl_AfoApp_getRadar, true, false);
    afo_ab_register(0x10001BB0u, "AfoApp_getField4C",             reimpl_AfoApp_getField4C, true, false);
    afo_ab_register(0x10001BC4u, "AfoApp_getFontMgr",             reimpl_AfoApp_getFontMgr, true, false);
    afo_ab_register(0x10001BD8u, "AfoApp_getSaveDir",             reimpl_AfoApp_getSaveDir, true, false);
    afo_ab_register(0x10001BECu, "AfoApp_getField5C",             reimpl_AfoApp_getField5C, true, false);
    afo_ab_register(0x10001C00u, "AfoApp_getField54",             reimpl_AfoApp_getField54, true, false);
    afo_ab_register(0x10001C14u, "AfoApp_getField60",             reimpl_AfoApp_getField60, true, false);
    afo_ab_register(0x10001C28u, "AfoApp_getGameState",           reimpl_AfoApp_getGameState, true, false);
    afo_ab_register(0x10001C3Cu, "AfoApp_getField68",             reimpl_AfoApp_getField68, true, false);
    afo_ab_register(0x10001C50u, "AfoApp_getField6C",             reimpl_AfoApp_getField6C, true, false);
    afo_ab_register(0x10001C64u, "AfoApp_getField70",             reimpl_AfoApp_getField70, true, false);
    afo_ab_register(0x10001C78u, "AfoApp_getStrings",             reimpl_AfoApp_getStrings, true, false);
    afo_ab_register(0x10001C8Cu, "AfoApp_rand",                   reimpl_AfoApp_rand, true, false);
    afo_ab_register(0x10001CA0u, "AfoApp_getGameTick",            reimpl_AfoApp_getGameTick, true, false);
    afo_ab_register(0x100020E4u, "AfoApp_getPrefs",               reimpl_AfoApp_getPrefs, true, false);
    afo_ab_register(0x100021F0u, "AfoAssetCallback_ctor",         reimpl_AfoAssetCallback_ctor, false, false);
    afo_ab_register(0x10002248u, "AfoAssetCallback_registerTypes",reimpl_AfoAssetCallback_registerTypes, false, true);
    afo_ab_register(0x10002888u, "AfoEntityAI_ctor",              reimpl_AfoEntityAI_ctor, false, false);
}
