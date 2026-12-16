/*
 * reimpl_ui_audio_hud.c - Lifted C11 implementation of Lavastorm's HUD digit
 * blitter, 2D radar blip renderer, save-directory helper, projectile pool
 * reset, audio manager volume/enable/register controls, and font manager helpers.
 */
#include "afo_reimpl.h"
#include <stdio.h>

/* @va 0x100111D0 @name AfoHudDigits_drawNumber @status verified @subsystem hud */
static uint32_t reimpl_AfoHudDigits_drawNumber(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t surf = cpu->r[1];
    int32_t  x    = (int32_t)cpu->r[2];
    uint32_t y    = cpu->r[3];
    int32_t  val  = (int32_t)arg_n(cpu, 4);

    char buf[32];
    snprintf(buf, sizeof(buf), "%d", val);
    int32_t step = rds32(cpu, self + 4u);
    int32_t dx = 0;
    for (int i = 0; buf[i] != '\0'; ++i) {
        uint32_t args[5] = { self, surf, (uint32_t)(x + dx), y, (uint32_t)(uint8_t)(buf[i] - '0') };
        call_n(cpu, 0x10011258u, args, 5);
        dx += step;
    }
    return 0u;
}

/* @va 0x10011258 @name AfoHudDigits_drawGlyph @status verified @subsystem hud */
static uint32_t reimpl_AfoHudDigits_drawGlyph(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t surf = cpu->r[1];
    uint32_t x    = cpu->r[2];
    uint32_t y    = cpu->r[3];
    int32_t  dig  = (int32_t)arg_n(cpu, 4);

    uint32_t rect_va = guest_alloca(cpu, 0x20u);
    call1(cpu, 0x1006CDD0u, rect_va);
    int32_t w = rds32(cpu, self + 4u);
    wr32(cpu, rect_va + 0x00u, (uint32_t)(w * dig));
    wr32(cpu, rect_va + 0x04u, 0u);
    wr32(cpu, rect_va + 0x08u, (uint32_t)w);
    wr32(cpu, rect_va + 0x0Cu, rd32(cpu, self + 8u));
    uint32_t args[5] = { surf, rd32(cpu, self), x, y, rect_va };
    call_n(cpu, 0x1006B7C8u, args, 5);
    guest_freea(cpu, 0x20u);
    return 0u;
}

/* @va 0x10011FD0 @name AfoSaveDir_ctor @status verified @subsystem io */
static uint32_t reimpl_AfoSaveDir_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t app_name = cpu->r[1];
    uint32_t str = call2(cpu, 0x10060CACu, rd32(cpu, 0x1001200Cu), app_name);
    wr32(cpu, self, str);
    call1(cpu, 0x10062BBCu, rd32(cpu, 0x10012010u));
    call1(cpu, 0x10062BBCu, rd32(cpu, 0x10012014u));
    call1(cpu, 0x10062BBCu, rd32(cpu, 0x10012018u));
    call1(cpu, 0x10062BBCu, rd32(cpu, self));
    return self;
}

/* @va 0x10012050 @name AfoSaveDir_getPath @status verified @subsystem io */
static uint32_t reimpl_AfoSaveDir_getPath(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0]);
}

/* @va 0x10022040 @name AfoParticlePool_resetCount @status verified @subsystem world */
static uint32_t reimpl_AfoParticlePool_resetCount(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x14u, 0u);
    return 0u;
}

/* @va 0x1002204C @name AfoParticlePool_releaseAll @status verified @subsystem world */
static uint32_t reimpl_AfoParticlePool_releaseAll(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    while (rd32(cpu, self + 0x14u) != 0u) {
        uint32_t cnt = rd32(cpu, self + 0x14u);
        uint32_t idx = rd32(cpu, rd32(cpu, self + 0x10u) + (cnt - 1u) * 4u);
        uint32_t scene = rd32(cpu, self + 0x08u);
        uint32_t obj = rd32(cpu, rd32(cpu, scene + 0x0Cu) + idx * 4u);
        if (obj != 0u) {
            call2(cpu, 0x1001F684u, rd32(cpu, self + 0x0Cu), obj);
        }
        if (rd32(cpu, self + 0x14u) != 0u) {
            wr32(cpu, self + 0x14u, rd32(cpu, self + 0x14u) - 1u);
        }
    }
    return 0u;
}

/* @va 0x100226E0 @name AfoRadar_drawBlip @status verified @subsystem hud */
static uint32_t reimpl_AfoRadar_drawBlip(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    int32_t x16 = (int32_t)cpu->r[1] << 16;
    int32_t y16 = (int32_t)cpu->r[2] << 16;
    uint32_t col = cpu->r[3];
    uint32_t gl = rd32(cpu, self);

    uint32_t surf1 = call1(cpu, 0x1005EDECu, gl);
    uint32_t args1[6] = {
        surf1,
        (uint32_t)(x16 + 0x980000), (uint32_t)(y16 + 0x290000),
        (uint32_t)(x16 + 0x9A0000), (uint32_t)(y16 + 0x290000),
        col
    };
    call_n(cpu, 0x1006C720u, args1, 6);

    uint32_t surf2 = call1(cpu, 0x1005EDECu, gl);
    uint32_t args2[6] = {
        surf2,
        (uint32_t)(x16 + 0x990000), (uint32_t)(y16 + 0x280000),
        (uint32_t)(x16 + 0x990000), (uint32_t)(y16 + 0x2A0000),
        col
    };
    call_n(cpu, 0x1006C720u, args2, 6);
    return 0u;
}

/* @va 0x10026350 @name AfoAudioMgr_setMusicVolume @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_setMusicVolume(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t vol = cpu->r[1];
    if (vol != rd32(cpu, self)) {
        wr32(cpu, self, vol);
        uint32_t ch = rd32(cpu, self + 0x1Cu);
        if (ch != 0xFFFFFFFFu) {
            uint32_t scaled = call2(cpu, 0x1006A364u, rd32(cpu, self + 0x14u), vol);
            call2(cpu, 0x1005F594u, ch, scaled);
        }
    }
    return 0u;
}

/* @va 0x10026390 @name AfoAudioMgr_setSfxVolume @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_setSfxVolume(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 4u, cpu->r[1]);
    return 0u;
}

/* @va 0x10026398 @name AfoAudioMgr_registerMusic @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_registerMusic(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t slot = cpu->r[1];
    uint32_t path = cpu->r[2];
    if (call3(cpu, 0x100262C8u, self, slot, 0u) != 0u) {
        wr32(cpu, rd32(cpu, self + 0x0Cu) + slot * 4u, path);
    }
    return 0u;
}

/* @va 0x100263C4 @name AfoAudioMgr_loadSfx @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_loadSfx(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t slot = cpu->r[1];
    uint32_t path = cpu->r[2];
    uint32_t loop = cpu->r[3];
    if (call3(cpu, 0x10026304u, self, slot, 0u) != 0u) {
        uint32_t arr = rd32(cpu, self + 0x24u);
        uint32_t old_sfx = rd32(cpu, arr + slot * 4u);
        if (old_sfx != 0u) {
            vcall2(cpu, old_sfx, 4u, 8u, 3u);
            wr32(cpu, arr + slot * 4u, 0u);
        }
        uint32_t sfx = (loop == 0u) ? call1(cpu, 0x10053334u, path)
                                    : call2(cpu, 0x10052F50u, path, 0x100u);
        wr32(cpu, rd32(cpu, self + 0x24u) + slot * 4u, sfx);
    }
    return 0u;
}

/* @va 0x10026540 @name AfoAudioMgr_stopMusic @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_stopMusic(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t ch = rd32(cpu, self + 0x1Cu);
    if (ch != 0xFFFFFFFFu) {
        call1(cpu, 0x1005F04Cu, ch);
        wr32(cpu, self + 0x1Cu, 0xFFFFFFFFu);
    }
    return 0u;
}

/* @va 0x10026634 @name AfoAudioMgr_isEnabled @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_isEnabled(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 0x28u);
}

/* @va 0x1002663C @name AfoAudioMgr_setEnabled @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_setEnabled(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t en = cpu->r[1];
    if (rd32(cpu, self + 0x28u) != en) {
        wr32(cpu, self + 0x28u, en);
        if (en == 0u) {
            call1(cpu, 0x10026540u, self);
            call1(cpu, 0x1005F0ACu, self);
        } else {
            call3(cpu, 0x10026448u, self, rd32(cpu, self + 0x10u), rd32(cpu, self + 0x14u));
        }
    }
    return 0u;
}

/* @va 0x1002A2BC @name AfoFontMgr_checkIndex @status verified @subsystem ui */
static uint32_t reimpl_AfoFontMgr_checkIndex(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    int32_t idx = (int32_t)cpu->r[1];
    uint32_t require_loaded = cpu->r[2];
    if (idx < 0 || idx >= rds32(cpu, self)) return 0u;
    if (require_loaded != 0u && rd32(cpu, rd32(cpu, self + 4u) + (uint32_t)idx * 4u) == 0u) return 0u;
    return 1u;
}

/* @va 0x1002A4B8 @name AfoFontMgr_getFont @status verified @subsystem ui */
static uint32_t reimpl_AfoFontMgr_getFont(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t idx = cpu->r[1];
    if (call3(cpu, 0x1002A2BCu, self, idx, 1u) != 0u) {
        return rd32(cpu, rd32(cpu, self + 4u) + idx * 4u);
    }
    return 0u;
}

void afo_reimpl_register_ui_audio_hud(void) {
    afo_ab_register(0x100111D0u, "AfoHudDigits_drawNumber",      reimpl_AfoHudDigits_drawNumber, true, true);
    afo_ab_register(0x10011258u, "AfoHudDigits_drawGlyph",       reimpl_AfoHudDigits_drawGlyph, true, true);
    afo_ab_register(0x10011FD0u, "AfoSaveDir_ctor",              reimpl_AfoSaveDir_ctor, false, false);
    afo_ab_register(0x10012050u, "AfoSaveDir_getPath",           reimpl_AfoSaveDir_getPath, true, false);
    afo_ab_register(0x10022040u, "AfoParticlePool_resetCount",   reimpl_AfoParticlePool_resetCount, true, true);
    afo_ab_register(0x1002204Cu, "AfoParticlePool_releaseAll",   reimpl_AfoParticlePool_releaseAll, false, true);
    afo_ab_register(0x100226E0u, "AfoRadar_drawBlip",            reimpl_AfoRadar_drawBlip, true, true);
    afo_ab_register(0x10026350u, "AfoAudioMgr_setMusicVolume",   reimpl_AfoAudioMgr_setMusicVolume, true, true);
    afo_ab_register(0x10026390u, "AfoAudioMgr_setSfxVolume",     reimpl_AfoAudioMgr_setSfxVolume, true, true);
    afo_ab_register(0x10026398u, "AfoAudioMgr_registerMusic",    reimpl_AfoAudioMgr_registerMusic, false, true);
    afo_ab_register(0x100263C4u, "AfoAudioMgr_loadSfx",          reimpl_AfoAudioMgr_loadSfx, false, true);
    afo_ab_register(0x10026540u, "AfoAudioMgr_stopMusic",        reimpl_AfoAudioMgr_stopMusic, true, true);
    afo_ab_register(0x10026634u, "AfoAudioMgr_isEnabled",        reimpl_AfoAudioMgr_isEnabled, true, false);
    afo_ab_register(0x1002663Cu, "AfoAudioMgr_setEnabled",       reimpl_AfoAudioMgr_setEnabled, true, true);
    afo_ab_register(0x1002A2BCu, "AfoFontMgr_checkIndex",        reimpl_AfoFontMgr_checkIndex, true, false);
    afo_ab_register(0x1002A4B8u, "AfoFontMgr_getFont",           reimpl_AfoFontMgr_getFont, true, false);
}
