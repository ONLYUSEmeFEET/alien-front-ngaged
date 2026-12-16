#include "reimpl/afo_reimpl.h"

/*
 * Phase 2 Batch 4: Combat, Entity Pools, Screens, Audio, and World Spawners
 * 63 runtime-exercised Lavastorm game-core functions lifted to C11 and
 * verified per-call against unmodified AF.APP ARMv4 execution via --ab-verify.
 */

/* @va 0x1002A82C @name AfoWorld_isPointInBounds @status verified @subsystem world */
static uint32_t reimpl_AfoWorld_isPointInBounds(ArmCpu *cpu) {
    uint32_t pt = cpu->r[0];
    int32_t x = rds32(cpu, pt);
    int32_t z = rds32(cpu, pt + 4u);
    if ((uint32_t)(x + 0x6882F5) <= 0x00D105EAu &&
        z <= 0x006882F5 &&
        z >= (int32_t)0xFF977D0Bu) {
        return 1u;
    }
    return 0u;
}

/* @va 0x1002A9DC @name AfoNode_setVisible @status verified @subsystem world */
static uint32_t reimpl_AfoNode_setVisible(ArmCpu *cpu) {
    uint32_t node = cpu->r[0];
    uint32_t vis  = cpu->r[1];
    if (node != 0u) {
        uint32_t cur = vcall1(cpu, node, 0x24u, 0x1Cu);
        uint32_t val;
        if (cur == 0u) {
            if (vis == 0u) return 0u;
            val = 1u;
        } else {
            if (vis != 0u) return 0u;
            val = 0u;
        }
        call3(cpu, 0x1002EC5Cu, node, 2u, val);
    }
    return 0u;
}

/* @va 0x1002A360 @name AfoFontMgr_drawText @status verified @subsystem ui */
static uint32_t reimpl_AfoFontMgr_drawText(ArmCpu *cpu) {
    uint32_t self   = arg_n(cpu, 0);
    uint32_t target = arg_n(cpu, 1);
    uint32_t idx    = arg_n(cpu, 2);
    uint32_t text   = arg_n(cpu, 3);
    int32_t  x      = (int32_t)arg_n(cpu, 4);
    int32_t  y      = (int32_t)arg_n(cpu, 5);
    uint32_t flags  = arg_n(cpu, 6);
    uint32_t a7     = arg_n(cpu, 7);
    uint32_t a8     = arg_n(cpu, 8);
    uint32_t a9     = arg_n(cpu, 9);

    if (call3(cpu, 0x1002A2BCu, self, idx, 1u) != 0u && text != 0u) {
        uint32_t font = rd32(cpu, rd32(cpu, self + 4u) + idx * 4u);
        uint32_t vtbl = rd32(cpu, font + 0x18u);
        uint32_t tmp  = guest_alloca(cpu, 8u);
        call4(cpu, rd32(cpu, vtbl + 0x0Cu), font, text, tmp, tmp + 4u);
        int32_t tw = rds32(cpu, tmp);
        int32_t th = rds32(cpu, tmp + 4u);
        guest_freea(cpu, 8u);

        if ((flags & 2u) == 0u) {
            if ((flags & 4u) != 0u) x -= tw / 2;
        } else {
            x -= tw;
        }
        if ((flags & 0x10u) == 0u) {
            if ((flags & 0x20u) != 0u) y -= th / 2;
        } else {
            y -= th;
        }

        uint32_t draw_args[8] = {
            font, target, (uint32_t)x, (uint32_t)y, text, a7, a8, a9
        };
        call_n(cpu, rd32(cpu, vtbl + 0x08u), draw_args, 8);
    }
    return 0u;
}

/* @va 0x100299A4 @name AfoEnemyTank_randomizeFireDelay @status verified @subsystem combat */
static uint32_t reimpl_AfoEnemyTank_randomizeFireDelay(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t rnd  = call0(cpu, 0x10001C8Cu);
    uint32_t q    = (uint32_t)(((uint64_t)0xCCCCCCCDu * (uint64_t)rnd) >> 35);
    uint32_t rem  = rnd - q * 10u;
    uint32_t t    = call2(cpu, 0x10069FACu, rem << 16, 0x000A0000u);
    t = call2(cpu, 0x1006A364u, t, 0x00001999u);
    t = call1(cpu, 0x100D4A6Cu, t);
    t = call2(cpu, 0x100D47BCu, t, 0x37800000u);
    wr32(cpu, self + 0x350u, t);
    return 0u;
}

/* @va 0x1002A44C @name AfoFontMgr_measureText @status verified @subsystem ui */
static uint32_t reimpl_AfoFontMgr_measureText(ArmCpu *cpu) {
    uint32_t self  = arg_n(cpu, 0);
    uint32_t idx   = arg_n(cpu, 1);
    uint32_t text  = arg_n(cpu, 2);
    uint32_t out_w = arg_n(cpu, 3);
    uint32_t out_h = arg_n(cpu, 4);

    if (call3(cpu, 0x1002A2BCu, self, idx, 1u) == 0u || text == 0u) {
        wr32(cpu, out_h, 0u);
        wr32(cpu, out_w, 0u);
    } else {
        uint32_t font = rd32(cpu, rd32(cpu, self + 4u) + idx * 4u);
        uint32_t vtbl = rd32(cpu, font + 0x18u);
        call4(cpu, rd32(cpu, vtbl + 0x0Cu), font, text, out_w, out_h);
    }
    return 0u;
}

/* @va 0x1002A654 @name AfoCountdownTimer_getElapsed @status verified @subsystem app */
static uint32_t reimpl_AfoCountdownTimer_getElapsed(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t now  = call0(cpu, 0x1005D788u);
    return now - rd32(cpu, self);
}

/* @va 0x10010290 @name AfoVehicle_swapTargetSlot @status verified @subsystem combat */
static uint32_t reimpl_AfoVehicle_swapTargetSlot(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t val  = cpu->r[1];
    uint32_t prev = rd32(cpu, self + 0x338u);
    wr32(cpu, self + 0x338u, val);
    return prev;
}

/* @va 0x1002AF88 @name AfoTriggerZoneMgr_pollHit @status verified @subsystem world */
static uint32_t reimpl_AfoTriggerZoneMgr_pollHit(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t x    = cpu->r[1];
    uint32_t z    = cpu->r[2];

    uint32_t vec = rd32(cpu, self + 4u);
    uint32_t cnt = rd32(cpu, vec + 4u);
    uint32_t arr = rd32(cpu, vec);
    uint32_t hit = 0u;

    for (uint32_t i = 0u; i < cnt; ++i) {
        uint32_t zone = rd32(cpu, arr + i * 4u);
        if (call1(cpu, 0x10019F98u, zone) != 0u &&
            call4(cpu, 0x1001A468u, zone, x, z, 0u) != 0u) {
            hit = zone;
            break;
        }
    }
    if (hit == 0u) return 0u;

    call2(cpu, 0x10019FA0u, hit, 0u);
    uint32_t mission = call0(cpu, 0x10001C28u);
    if (rd32(cpu, mission + 0xACu) == 0u) {
        uint32_t name = call1(cpu, 0x10019FA8u, hit);
        if (call2(cpu, 0x10061238u, 0x100E6E10u, name) != 0u) {
            name = call1(cpu, 0x10019FA8u, hit);
            call2(cpu, 0x100175E8u, mission, name);
        }
    }
    return call1(cpu, 0x10019FA8u, hit);
}

/* @va 0x10027A10 @name AfoHudScreen_isActive @status verified @subsystem ui */
static uint32_t reimpl_AfoHudScreen_isActive(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    return (rd32(cpu, self + 0x138u) != 0u) ? 1u : 0u;
}

/* @va 0x1002A604 @name AfoCountdownTimer_isExpired @status verified @subsystem app */
static uint32_t reimpl_AfoCountdownTimer_isExpired(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t now  = call0(cpu, 0x1005D788u);
    return (rd32(cpu, self + 8u) < now) ? 1u : 0u;
}

/* @va 0x1002A4E4 @name AfoMissionEndScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoMissionEndScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u, 0x100ED5DCu);
    wr32(cpu, self + 0x128u, call0(cpu, 0x10001A8Cu));
    wr32(cpu, self + 0x12Cu, call0(cpu, 0x10001B9Cu));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x00002710u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x1002A568 @name AfoMissionEndScreen_getNodeXZ @status verified @subsystem ui */
static uint32_t reimpl_AfoMissionEndScreen_getNodeXZ(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t out  = cpu->r[1];
    uint32_t node = call1(cpu, 0x1002FD48u, self);
    uint32_t tmp  = guest_alloca(cpu, 16u);
    call2(cpu, 0x10038A2Cu, rd32(cpu, node + 0x2Cu), tmp);
    wr32(cpu, out,      rd32(cpu, tmp));
    wr32(cpu, out + 4u, rd32(cpu, tmp + 8u));
    guest_freea(cpu, 16u);
    return 0u;
}

/* @va 0x1002A5A0 @name AfoMissionEndScreen_getMeshState @status verified @subsystem ui */
static uint32_t reimpl_AfoMissionEndScreen_getMeshState(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t n    = call1(cpu, 0x1002FD48u, self);
    uint32_t m    = call1(cpu, 0x10032614u, n);
    return rd32(cpu, rd32(cpu, m + 0x3Cu));
}

/* @va 0x10021300 @name AfoMainMenuScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoMainMenuScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u, 0x100E9130u);
    wr32(cpu, self + 0x128u, call0(cpu, 0x10001B74u));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x000007D2u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x10024F50 @name AfoMenuAnim_getStepIndex @status verified @subsystem ui */
static uint32_t reimpl_AfoMenuAnim_getStepIndex(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t el   = call1(cpu, 0x1002A654u, rd32(cpu, self + 0x44u));
    if (el < 400u) return 0u;
    el = call1(cpu, 0x1002A654u, rd32(cpu, self + 0x44u));
    return (uint32_t)(((uint64_t)(el - 400u) * (uint64_t)0x88888889u) >> 36) + 1u;
}

/* @va 0x1000D2E8 @name AfoProjectile_syncTransform @status verified @subsystem combat */
static uint32_t reimpl_AfoProjectile_syncTransform(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t mat  = guest_alloca(cpu, 64u);
    for (uint32_t i = 0u; i < 12u; ++i) {
        wr32(cpu, mat + i * 4u, rd32(cpu, self + 0x70u + i * 4u));
    }
    uint32_t px = rd32(cpu, self + 0xA0u);
    uint32_t py = rd32(cpu, self + 0xA4u);
    uint32_t pz = rd32(cpu, self + 0xA8u);
    wr32(cpu, self + 0x14Cu, px);
    wr32(cpu, self + 0x150u, pz);
    wr32(cpu, mat + 0x30u, px + rd32(cpu, self + 0x128u));
    wr32(cpu, mat + 0x34u, py + rd32(cpu, self + 0x12Cu));
    wr32(cpu, mat + 0x38u, pz + rd32(cpu, self + 0x130u));
    wr32(cpu, mat + 0x3Cu, rd32(cpu, self + 0xACu));
    call2(cpu, 0x1003166Cu, self, mat);
    guest_freea(cpu, 64u);
    return 0u;
}

/* @va 0x1001B22C @name AfoCollisionWorld_raycast @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionWorld_raycast(ArmCpu *cpu) {
    uint32_t self  = arg_n(cpu, 0);
    uint32_t a1    = arg_n(cpu, 1);
    uint32_t a2    = arg_n(cpu, 2);
    uint32_t a3    = arg_n(cpu, 3);
    uint32_t a4    = arg_n(cpu, 4);
    uint32_t out_t = arg_n(cpu, 5);

    wr32(cpu, out_t, 0x03E80000u);
    uint32_t vec = rd32(cpu, self + 4u);
    uint32_t cnt = rd32(cpu, vec + 4u);
    uint32_t arr = rd32(cpu, vec);
    uint32_t tmp = guest_alloca(cpu, 8u);

    for (uint32_t i = 0u; i < cnt; ++i) {
        uint32_t poly = rd32(cpu, arr + i * 4u);
        uint32_t args[6] = { poly, a1, a2, a3, a4, tmp };
        if (call_n(cpu, 0x1001A904u, args, 6) != 0u) {
            int32_t t = rds32(cpu, tmp);
            if (t < rds32(cpu, out_t)) {
                wr32(cpu, out_t, (uint32_t)t);
            }
        }
    }
    guest_freea(cpu, 8u);
    return (rds32(cpu, out_t) < 0x10001) ? 1u : 0u;
}

/* @va 0x10026304 @name AfoAudioMgr_checkSfxIndex @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_checkSfxIndex(ArmCpu *cpu) {
    uint32_t self   = cpu->r[0];
    int32_t  idx    = (int32_t)cpu->r[1];
    uint32_t loaded = cpu->r[2];
    if (idx < 0 || idx >= rds32(cpu, self + 0x20u)) return 0u;
    if (loaded != 0u && rd32(cpu, rd32(cpu, self + 0x24u) + (uint32_t)idx * 4u) == 0u) {
        return 0u;
    }
    return 1u;
}

/* @va 0x10027320 @name AfoBriefingScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoBriefingScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x128u, 0x100E9488u);
    wr32(cpu, self + 0x24u,  0x100E93BCu);
    wr32(cpu, self + 0x12Cu, call0(cpu, 0x10001AB4u));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x00001772u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    wr32(cpu, self + 0x130u, 0xFFFFFFFFu);
    wr32(cpu, self + 0x134u, 0xFFFFFFFFu);
    wr32(cpu, self + 0x138u, 0u);
    wr32(cpu, self + 0x148u, 0u);
    wr32(cpu, self + 0x144u, 0u);
    wr32(cpu, self + 0x140u, 0u);
    return self;
}

/* @va 0x1002BB44 @name AfoHudElement_setParam @status verified @subsystem hud */
static uint32_t reimpl_AfoHudElement_setParam(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x54u, cpu->r[1]);
    return 0u;
}

/* @va 0x10004320 @name AfoBaseActor_ctor @status verified @subsystem entities */
static uint32_t reimpl_AfoBaseActor_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x1001F26Cu, self);
    wr32(cpu, self + 0x24u,  0x100EA600u);
    wr32(cpu, self + 0x1ACu, 0u);
    return self;
}

/* @va 0x1000D3F0 @name AfoProjectile_deactivate @status verified @subsystem combat */
static uint32_t reimpl_AfoProjectile_deactivate(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x150u, 0xFC180000u);
    wr32(cpu, self + 0x14Cu, 0xFC180000u);
    vcall2(cpu, self, 0x24u, 0x18u, 0u);
    vcall2(cpu, self, 0x24u, 0x38u, 0u);
    call2(cpu, 0x1002EE58u, self, 0u);
    return 0u;
}

/* @va 0x10024070 @name AfoCombatActor_ctor @status verified @subsystem entities */
static uint32_t reimpl_AfoCombatActor_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x10004320u, self);
    wr32(cpu, self + 0x24u, 0x100E91FCu);
    return self;
}

/* @va 0x1001F48C @name AfoEntityPool_registerType @status verified @subsystem entities */
static uint32_t reimpl_AfoEntityPool_registerType(ArmCpu *cpu) {
    uint32_t self = arg_n(cpu, 0);
    uint32_t id   = arg_n(cpu, 1);
    uint32_t a2   = arg_n(cpu, 2);
    uint32_t a3   = arg_n(cpu, 3);
    uint32_t a4   = arg_n(cpu, 4);
    uint32_t a5   = arg_n(cpu, 5);

    if (call2(cpu, 0x1001F510u, self, id) != 0u) {
        return 0u;
    }
    uint32_t mem = call1(cpu, 0x1005E5BCu, 0x3Cu);
    uint32_t entry = 0u;
    if (mem != 0u) {
        entry = call1(cpu, 0x1001F760u, mem);
    }
    wr32(cpu, entry,      a2);
    wr32(cpu, entry + 4u, a3);
    wr32(cpu, entry + 8u, a5);
    call3(cpu, 0x100E0460u, rd32(cpu, self + 8u), id, entry);
    uint32_t factory = rd32(cpu, self + 0x0Cu);
    vcall3(cpu, factory, 0u, 0x1Cu, id & 0xFFFFu, a4);
    return 1u;
}

/* @va 0x1002A628 @name AfoCountdownTimer_reset @status verified @subsystem app */
static uint32_t reimpl_AfoCountdownTimer_reset(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t now  = call0(cpu, 0x1005D788u);
    wr32(cpu, self,      now);
    wr32(cpu, self + 8u, now + rd32(cpu, self + 4u));
    return 0u;
}

/* @va 0x1000D4C0 @name AfoVehicle_ctorWithStats @status verified @subsystem combat */
static uint32_t reimpl_AfoVehicle_ctorWithStats(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t s1   = cpu->r[1];
    uint32_t s2   = cpu->r[2];
    uint32_t s3   = cpu->r[3];
    call1(cpu, 0x10024070u, self);
    wr32(cpu, self + 0x1BCu, 0x100EC1E8u);
    wr32(cpu, self + 0x1B8u, 0xFFFFFFFFu);
    wr32(cpu, self + 0x1C0u, 0x100EB5E0u);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100EA8D8u);
    wr32(cpu, self + 0x24u,  0x100EA7C8u);
    wr32(cpu, self + 0x318u, s1);
    wr32(cpu, self + 0x31Cu, s2);
    wr32(cpu, self + 0x320u, s3);
    call1(cpu, 0x1000D638u, self);
    return self;
}

/* @va 0x1002B7C0 @name AfoHudSprite_create @status verified @subsystem hud */
static uint32_t reimpl_AfoHudSprite_create(ArmCpu *cpu) {
    uint32_t scene = cpu->r[0];
    uint32_t name  = cpu->r[1];
    uint32_t mem   = call1(cpu, 0x1005E5BCu, 0x58u);
    uint32_t obj   = 0u;
    if (mem != 0u) {
        obj = call1(cpu, 0x1002B85Cu, mem);
    }
    call4(cpu, 0x10032030u, obj, scene, name, 9u);
    wr32(cpu, obj + 0x30u, 0u);
    wr32(cpu, obj + 0x28u, 0u);
    wr32(cpu, obj + 0x2Cu, 0u);
    wr32(cpu, obj + 0x34u, 2u);
    wr32(cpu, obj + 0x40u, 0xFFFFFFFFu);
    wr32(cpu, obj + 0x38u, 2u);
    wr32(cpu, obj + 0x3Cu, 1u);
    wr32(cpu, obj + 0x54u, 0u);
    wr32(cpu, obj + 0x44u, 0u);
    wr32(cpu, obj + 0x48u, 0u);
    wr32(cpu, obj + 0x4Cu, 0x10000u);
    wr32(cpu, obj + 0x50u, 0x10000u);
    call2(cpu, 0x1002C294u, scene, obj);
    return obj;
}

/* @va 0x1002B85C @name AfoHudSprite_setVtable @status verified @subsystem hud */
static uint32_t reimpl_AfoHudSprite_setVtable(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x24u, 0x100ED870u);
    return self;
}

/* @va 0x1001B108 @name AfoCollisionWorld_markDirty @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionWorld_markDirty(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x0Cu, 1u);
    return 0u;
}

/* @va 0x1001F5F0 @name AfoEntityPool_acquire @status verified @subsystem entities */
static uint32_t reimpl_AfoEntityPool_acquire(ArmCpu *cpu) {
    uint32_t self  = cpu->r[0];
    uint32_t id    = cpu->r[1];
    uint32_t entry = call2(cpu, 0x1001F510u, self, id);
    if (entry == 0u) return 0u;

    uint32_t iter_va = guest_alloca(cpu, 8u);
    wr32(cpu, iter_va, call1(cpu, 0x100DD794u, entry + 0x24u));
    uint32_t ent;
    if (call1(cpu, 0x100DEF94u, iter_va) == 0u) {
        ent = call3(cpu, 0x1001F6E8u, self, id, 0u);
    } else {
        ent = call1(cpu, 0x100DE014u, iter_va);
        call3(cpu, 0x100E2234u, entry + 0x24u, iter_va, 1u);
    }
    guest_freea(cpu, 8u);
    vcall1(cpu, ent, 0x24u, 0xCCu);
    return ent;
}

/* @va 0x1001F6E8 @name AfoEntityPool_allocInstance @status verified @subsystem entities */
static uint32_t reimpl_AfoEntityPool_allocInstance(ArmCpu *cpu) {
    uint32_t self        = cpu->r[0];
    uint32_t id          = cpu->r[1];
    uint32_t add_to_free = cpu->r[2];

    uint32_t entry = call2(cpu, 0x1001F510u, self, id);
    if (entry == 0u) return 0u;

    uint32_t loader = rd32(cpu, self + 4u);
    int32_t  slot   = (int32_t)vcall2(cpu, loader, 4u, 0x64u, rd32(cpu, entry + 4u));
    if (slot == -1) return 0u;

    uint32_t scene = rd32(cpu, self);
    uint32_t ent   = rd32(cpu, rd32(cpu, scene + 0x0Cu) + (uint32_t)slot * 4u);
    wr32(cpu, ent + 0x128u, self);
    call2(cpu, 0x100DB64Cu, entry + 0x0Cu, ent);
    if (add_to_free != 0u) {
        call2(cpu, 0x100DB64Cu, entry + 0x24u, ent);
    }
    return ent;
}

/* @va 0x10027F8C @name AfoRaceSelectScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoRaceSelectScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u, 0x100E9948u);
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x000007D3u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x100213A4 @name AfoGarageScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoGarageScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u,  0x100EA2ACu);
    wr32(cpu, self + 0x128u, call0(cpu, 0x10001AFCu));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x000007D4u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x1002B26C @name AfoPtrArray_pushBack @status verified @subsystem entities */
static uint32_t reimpl_AfoPtrArray_pushBack(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t val  = cpu->r[1];
    uint32_t vec  = rd32(cpu, self);
    uint32_t cnt  = rd32(cpu, vec + 4u);
    uint32_t cap  = rd32(cpu, vec + 8u);
    if (cnt == cap) {
        uint32_t old_buf = rd32(cpu, vec);
        wr32(cpu, vec + 8u, cnt << 1);
        uint32_t new_buf = call1(cpu, 0x1005E5C8u, cnt << 3);
        wr32(cpu, vec, new_buf);
        call3(cpu, 0x100D476Cu, new_buf, old_buf, rd32(cpu, vec + 4u) << 2);
        if (old_buf != 0u) {
            call1(cpu, 0x1005E5DCu, old_buf);
        }
    }
    cnt = rd32(cpu, vec + 4u);
    wr32(cpu, rd32(cpu, vec) + cnt * 4u, val);
    wr32(cpu, vec + 4u, cnt + 1u);
    return 0u;
}

/* @va 0x100218D8 @name AfoSpawnTable_getCount @status verified @subsystem world */
static uint32_t reimpl_AfoSpawnTable_getCount(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t cat  = cpu->r[1];
    return rd32(cpu, rd32(cpu, self + cat * 4u) + 4u);
}

/* @va 0x10022EE0 @name AfoRankingList_isQualifyingScore @status verified @subsystem ui */
static uint32_t reimpl_AfoRankingList_isQualifyingScore(ArmCpu *cpu) {
    uint32_t self  = cpu->r[0];
    int32_t  score = (int32_t)cpu->r[1];
    if (call1(cpu, 0x100E3034u, self + 0x38u) < 7u) return 1u;
    if ((int32_t)call1(cpu, 0x100DEB3Cu, self + 0x38u) < score) return 1u;
    return 0u;
}

/* @va 0x10021848 @name AfoSpawnTable_nextPoint @status verified @subsystem world */
static uint32_t reimpl_AfoSpawnTable_nextPoint(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t cat  = cpu->r[1];
    uint32_t out  = cpu->r[2];

    uint32_t list = rd32(cpu, self + cat * 4u);
    uint32_t cnt  = rd32(cpu, list + 4u);
    if (cnt == 0u) {
        wr32(cpu, out,      0u);
        wr32(cpu, out + 4u, 0u);
    } else {
        uint32_t cursor_va = self + 0x18u + cat * 4u;
        uint32_t idx = rd32(cpu, cursor_va);
        if (cnt <= idx) {
            idx = 0u;
            wr32(cpu, cursor_va, 0u);
        }
        uint32_t pt = rd32(cpu, list) + idx * 8u;
        wr32(cpu, out,      rd32(cpu, pt));
        wr32(cpu, out + 4u, rd32(cpu, pt + 4u));
        wr32(cpu, cursor_va, idx + 1u);
    }
    return 0u;
}

/* @va 0x10026C84 @name AfoLoadingScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoLoadingScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x128u, 0x100E93ACu);
    wr32(cpu, self + 0x24u,  0x100E92E0u);
    wr32(cpu, self + 0x12Cu, call0(cpu, 0x10001AA0u));
    wr32(cpu, self + 0x130u, call0(cpu, 0x10001AB4u));
    wr32(cpu, self + 0x13Cu, 0u);
    wr32(cpu, self + 0x138u, 0u);
    for (uint32_t i = 0u; i < 8u; ++i) {
        wr32(cpu, self + 0x170u + i * 4u, 0u);
        wr32(cpu, self + 0x150u + i * 4u, 0u);
    }
    wr32(cpu, self + 0x144u, 0u);
    wr32(cpu, self + 0x140u, 0u);
    wr32(cpu, self + 0x14Cu, 0xFFFFFFFFu);
    wr32(cpu, self + 0x148u, 0xFFFFFFFFu);
    call4(cpu, 0x1002DB88u, self, rd32(cpu, self + 0x12Cu), arg, 0x00001771u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x12Cu), self);
    return self;
}

/* @va 0x10019A38 @name AfoAlienHover_ctor @status verified @subsystem combat */
static uint32_t reimpl_AfoAlienHover_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call4(cpu, 0x1000D4C0u, self, cpu->r[1], cpu->r[2], cpu->r[3]);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100EB27Cu);
    wr32(cpu, self + 0x24u,  0x100EB16Cu);
    return self;
}

/* @va 0x100220AC @name AfoWorldSpawner_spawnEntity @status verified @subsystem world */
static uint32_t reimpl_AfoWorldSpawner_spawnEntity(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t id   = cpu->r[1];
    uint32_t ent  = call2(cpu, 0x1001F5F0u, rd32(cpu, self + 0x0Cu), id);
    if (ent != 0u) {
        uint32_t node = call1(cpu, 0x10032124u, ent);
        uint32_t cnt  = rd32(cpu, self + 0x14u);
        uint32_t cap  = rd32(cpu, self + 0x18u);
        if (cnt == cap) {
            uint32_t old_buf = rd32(cpu, self + 0x10u);
            wr32(cpu, self + 0x18u, cnt << 1);
            uint32_t new_buf = call1(cpu, 0x1005E5C8u, cnt << 3);
            wr32(cpu, self + 0x10u, new_buf);
            call3(cpu, 0x100D476Cu, new_buf, old_buf, rd32(cpu, self + 0x14u) << 2);
            if (old_buf != 0u) {
                call1(cpu, 0x1005E5DCu, old_buf);
            }
        }
        cnt = rd32(cpu, self + 0x14u);
        wr32(cpu, rd32(cpu, self + 0x10u) + cnt * 4u, node);
        wr32(cpu, self + 0x14u, cnt + 1u);
        uint32_t root = call1(cpu, 0x1002CB20u, rd32(cpu, self + 8u));
        call3(cpu, 0x1002C30Cu, rd32(cpu, self + 8u), root, node);
    }
    return ent;
}

/* @va 0x100262C8 @name AfoAudioMgr_checkMusicIndex @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_checkMusicIndex(ArmCpu *cpu) {
    uint32_t self   = cpu->r[0];
    int32_t  idx    = (int32_t)cpu->r[1];
    uint32_t loaded = cpu->r[2];
    if (idx < 0 || idx >= rds32(cpu, self + 8u)) return 0u;
    if (loaded != 0u && rd32(cpu, rd32(cpu, self + 0x0Cu) + (uint32_t)idx * 4u) == 0u) {
        return 0u;
    }
    return 1u;
}

/* @va 0x10026568 @name AfoAudioMgr_playSfx @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_playSfx(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t idx  = cpu->r[1];
    uint32_t vol  = cpu->r[2];
    if (call1(cpu, 0x10026634u, self) == 0u ||
        call3(cpu, 0x10026304u, self, idx, 1u) == 0u) {
        return 0xFFFFFFFFu;
    }
    uint32_t arr    = rd32(cpu, self + 0x24u);
    uint32_t scaled = call2(cpu, 0x1006A364u, vol, rd32(cpu, self + 4u));
    call2(cpu, 0x1005F5CCu, rd32(cpu, arr + idx * 4u), scaled);
    return call1(cpu, 0x1005EEF0u, rd32(cpu, rd32(cpu, self + 0x24u) + idx * 4u));
}

/* @va 0x1000C75C @name AfoHumanTank_ctor @status verified @subsystem combat */
static uint32_t reimpl_AfoHumanTank_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call4(cpu, 0x1000D4C0u, self, cpu->r[1], cpu->r[2], cpu->r[3]);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100ED1DCu);
    wr32(cpu, self + 0x24u,  0x100ED0CCu);
    wr32(cpu, self + 0x378u, 0xFFFFFFFFu);
    return self;
}

/* @va 0x1000CD5C @name AfoPauseScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoPauseScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u,  0x100E96DCu);
    wr32(cpu, self + 0x13Cu, call0(cpu, 0x10001AB4u));
    wr32(cpu, self + 0x140u, call0(cpu, 0x10001B74u));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x00000FA1u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x10011E94 @name AfoExplosionFx_ctor @status verified @subsystem combat */
static uint32_t reimpl_AfoExplosionFx_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u,  0x100EA94Cu);
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    wr32(cpu, self + 0x128u, 0u);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x00000FA2u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x10021B28 @name AfoStaticProp_ctor @status verified @subsystem entities */
static uint32_t reimpl_AfoStaticProp_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x1001F26Cu, self);
    wr32(cpu, self + 0x24u,  0x100EBC90u);
    wr32(cpu, self + 0x12Cu, call0(cpu, 0x10001AB4u));
    return self;
}

/* @va 0x100292B4 @name AfoEnemyTank_ctor @status verified @subsystem combat */
static uint32_t reimpl_AfoEnemyTank_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call4(cpu, 0x1000D4C0u, self, cpu->r[1], cpu->r[2], cpu->r[3]);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100ED5C8u);
    wr32(cpu, self + 0x24u,  0x100ED4B8u);
    wr32(cpu, self + 0x350u, 0u);
    return self;
}

/* @va 0x1002B2E4 @name AfoOptionsScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoOptionsScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u,  0x100EBE8Cu);
    wr32(cpu, self + 0x128u, call0(cpu, 0x10001B88u));
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x000007D5u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x1000C644 @name AfoExplosionFx_loadFrames @status verified @subsystem combat */
static uint32_t reimpl_AfoExplosionFx_loadFrames(ArmCpu *cpu) {
    uint32_t self   = cpu->r[0];
    uint32_t prefix = cpu->r[1];
    uint32_t buf    = guest_alloca(cpu, 128u);
    for (uint32_t i = 0u; i < 17u; i += 2u) {
        call4(cpu, 0x100D522Cu, buf, 0x100E4234u, prefix, i);
        uint32_t tex = call3(cpu, 0x1006C940u, buf, 0x800u, 0xFFFF00FFu);
        wr32(cpu, self + 0x128u + i * 4u, tex);
        if (i != 16u) {
            wr32(cpu, self + 0x128u + (i + 1u) * 4u, tex);
        }
    }
    guest_freea(cpu, 128u);
    return 0u;
}

/* @va 0x10026448 @name AfoAudioMgr_playMusic @status verified @subsystem audio */
static uint32_t reimpl_AfoAudioMgr_playMusic(ArmCpu *cpu) {
    uint32_t self  = cpu->r[0];
    int32_t  track = (int32_t)cpu->r[1];
    uint32_t vol   = cpu->r[2];

    if (call3(cpu, 0x100262C8u, self, (uint32_t)track, 1u) != 0u || track == -1) {
        if ((uint32_t)track != rd32(cpu, self + 0x10u)) {
            call1(cpu, 0x10026540u, self);
            uint32_t cur = rd32(cpu, self + 0x18u);
            if (cur != 0u) {
                vcall2(cpu, cur, 4u, 8u, 3u);
                wr32(cpu, self + 0x18u, 0u);
            }
        }
        wr32(cpu, self + 0x10u, (uint32_t)track);
        wr32(cpu, self + 0x14u, vol);
        if (call1(cpu, 0x10026634u, self) != 0u) {
            if (track != -1 && rd32(cpu, self + 0x18u) == 0u) {
                uint32_t path = rd32(cpu, rd32(cpu, self + 0x0Cu) + (uint32_t)track * 4u);
                wr32(cpu, self + 0x18u, call2(cpu, 0x1005A0E0u, path, 0x45FA0000u));
            }
            uint32_t mus = rd32(cpu, self + 0x18u);
            if (mus != 0u) {
                if (rd32(cpu, self + 0x1Cu) == 0xFFFFFFFFu) {
                    call2(cpu, 0x1005610Cu, mus, 0u);
                    wr32(cpu, self + 0x1Cu, call1(cpu, 0x1005EEF0u, rd32(cpu, self + 0x18u)));
                }
                uint32_t scaled = call2(cpu, 0x1006A364u, rd32(cpu, self + 0x14u), rd32(cpu, self));
                call2(cpu, 0x1005F594u, rd32(cpu, self + 0x1Cu), scaled);
            }
        }
    }
    return 0u;
}

/* @va 0x1000D38C @name AfoProjectile_activate @status verified @subsystem combat */
static uint32_t reimpl_AfoProjectile_activate(ArmCpu *cpu) {
    uint32_t self  = cpu->r[0];
    uint16_t owner = (uint16_t)cpu->r[1];
    wr16(cpu, self + 0x138u, owner);
    wr32(cpu, self + 0x150u, 0xFC180000u);
    wr32(cpu, self + 0x14Cu, 0xFC180000u);
    vcall2(cpu, self, 0x24u, 0x18u, 1u);
    vcall2(cpu, self, 0x24u, 0x38u, 1u);
    call2(cpu, 0x1002EE58u, self, 1u);
    return 0u;
}

/* @va 0x10011F90 @name AfoExplosionFx_trigger @status verified @subsystem combat */
static uint32_t reimpl_AfoExplosionFx_trigger(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    vcall2(cpu, self, 0x24u, 0x18u, 1u);
    uint32_t n = call1(cpu, 0x1002FD48u, self);
    uint32_t m = call1(cpu, 0x10032614u, n);
    call1(cpu, 0x1003467Cu, m);
    wr32(cpu, self + 0x128u, 0x1Eu);
    return 0u;
}

/* @va 0x10002C38 @name AfoCameraRig_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoCameraRig_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 4u, 0x100E9E88u);
    wr32(cpu, self + 8u, call0(cpu, 0x10001AB4u));
    wr32(cpu, self,      call0(cpu, 0x10001AA0u));
    return self;
}

/* @va 0x1000C334 @name AfoTurretScreen_ctor @status verified @subsystem ui */
static uint32_t reimpl_AfoTurretScreen_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u, 0x100EA6D8u);
    uint32_t scene = call0(cpu, 0x10001AA0u);
    wr32(cpu, self + 0x1Cu, scene);
    call4(cpu, 0x1002DB88u, self, scene, arg, 0x000007D1u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    return self;
}

/* @va 0x100104B0 @name AfoWeaponMgr_spawnProjectile @status verified @subsystem combat */
static uint32_t reimpl_AfoWeaponMgr_spawnProjectile(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t id   = cpu->r[1];
    uint32_t proj = call2(cpu, 0x1001F5F0u, rd32(cpu, self + 8u), id);
    if (proj == 0u) return 0u;
    uint32_t node = call1(cpu, 0x10032124u, proj);
    vcall2(cpu, proj, 0x24u, 0xF0u, 0u);
    uint32_t root = call1(cpu, 0x1002CB20u, rd32(cpu, self + 4u));
    call3(cpu, 0x1002C30Cu, rd32(cpu, self + 4u), root, node);
    return proj;
}

/* @va 0x100201B8 @name AfoInputMap_pressKey @status verified @subsystem input */
static uint32_t reimpl_AfoInputMap_pressKey(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t key  = cpu->r[1];
    if (rd8(cpu, self + 0x1Cu + key) != 1u) {
        wr8(cpu, self + 0x1Cu + key,  1u);
        wr8(cpu, self + 0x11Cu + key, 1u);
    }
    return 0u;
}

/* @va 0x1002A2F8 @name AfoFontMgr_loadFont @status verified @subsystem ui */
static uint32_t reimpl_AfoFontMgr_loadFont(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t idx  = cpu->r[1];
    uint32_t path = cpu->r[2];
    if (call3(cpu, 0x1002A2BCu, self, idx, 0u) != 0u) {
        uint32_t slot_va = rd32(cpu, self + 4u) + idx * 4u;
        uint32_t old_f   = rd32(cpu, slot_va);
        if (old_f != 0u) {
            vcall2(cpu, old_f, 0x18u, 0x2Cu, 3u);
            wr32(cpu, slot_va, 0u);
        }
        uint32_t new_f = call1(cpu, 0x1005A1C4u, path);
        wr32(cpu, rd32(cpu, self + 4u) + idx * 4u, new_f);
    }
    return 0u;
}

/* @va 0x1002A5C0 @name AfoCountdownTimer_ctor @status verified @subsystem app */
static uint32_t reimpl_AfoCountdownTimer_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t dur  = cpu->r[1];
    wr32(cpu, self + 0x0Cu, 0x100ECD7Cu);
    wr32(cpu, self + 4u,    dur);
    call1(cpu, 0x1002A628u, self);
    return self;
}

/* @va 0x1002AF7C @name AfoTriggerZoneMgr_markDirty @status verified @subsystem world */
static uint32_t reimpl_AfoTriggerZoneMgr_markDirty(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x0Cu, 1u);
    return 0u;
}

/* @va 0x1000D450 @name AfoVehicle_isSpecialTypeId @status verified @subsystem combat */
static uint32_t reimpl_AfoVehicle_isSpecialTypeId(ArmCpu *cpu) {
    int32_t id = (int32_t)cpu->r[0];
    if (id < 0xBC1) {
        if (id >= 0xBBC || id == 0x7D7) return 0u;
    } else if (id <= 0x1B5B && id >= 0x1B59) {
        return 0u;
    }
    return 1u;
}

/* @va 0x1000D580 @name AfoVehicle_ctorDefault @status verified @subsystem combat */
static uint32_t reimpl_AfoVehicle_ctorDefault(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x10024070u, self);
    wr32(cpu, self + 0x1BCu, 0x100EC1E8u);
    wr32(cpu, self + 0x1B8u, 0xFFFFFFFFu);
    wr32(cpu, self + 0x1C0u, 0x100EB5E0u);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100EA8D8u);
    wr32(cpu, self + 0x24u,  0x100EA7C8u);
    wr32(cpu, self + 0x318u, 0u);
    wr32(cpu, self + 0x31Cu, 0u);
    wr32(cpu, self + 0x320u, 0u);
    call1(cpu, 0x1000D638u, self);
    return self;
}

/* @va 0x10011328 @name AfoPlayerVehicle_ctor @status verified @subsystem combat */
static uint32_t reimpl_AfoPlayerVehicle_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t arg  = cpu->r[1];
    call1(cpu, 0x1000D580u, self);
    wr32(cpu, self + 0x350u, 0x100EB460u);
    wr32(cpu, self + 0x1BCu, 0x100EA8ECu);
    wr32(cpu, self + 0x1C0u, 0x100ED490u);
    wr32(cpu, self + 0x350u, 0x100ED480u);
    wr32(cpu, self + 0x24u,  0x100ED370u);
    call4(cpu, 0x1002DB88u, self, rd32(cpu, self + 0x1Cu), arg, 0x00001389u);
    call2(cpu, 0x1002C294u, rd32(cpu, self + 0x1Cu), self);
    wr32(cpu, self + 0x354u, 0u);
    return self;
}

/* @va 0x10015FF4 @name AfoLevelLoader_spawnGroup @status verified @subsystem world */
static uint32_t reimpl_AfoLevelLoader_spawnGroup(ArmCpu *cpu) {
    uint32_t self     = cpu->r[0];
    uint32_t ent_id   = cpu->r[1];
    uint32_t cat      = cpu->r[2];
    uint32_t base_tag = cpu->r[3];

    uint32_t spawner = call0(cpu, 0x10001C64u);
    uint32_t tmp_xy  = guest_alloca(cpu, 8u);
    for (uint32_t i = 0u; i < call2(cpu, 0x100218D8u, rd32(cpu, self + 0x34u), cat); ++i) {
        uint32_t ent = call2(cpu, 0x100220ACu, spawner, ent_id);
        call3(cpu, 0x10021848u, rd32(cpu, self + 0x34u), cat, tmp_xy);
        uint32_t px = rd32(cpu, tmp_xy);
        uint32_t pz = rd32(cpu, tmp_xy + 4u);
        uint32_t vtbl = rd32(cpu, ent + 0x24u);
        uint32_t pos_args[8] = { ent, 0x10000u, px, 0u, pz, 0u, 0u, 0u };
        call_n(cpu, rd32(cpu, vtbl + 0x7Cu), pos_args, 8);
        if (rd32(cpu, rd32(cpu, self + 0x40u) + 0xACu) == 2u) {
            call4(cpu, 0x10014A88u, rd32(cpu, self + 0x6Cu), base_tag + i, ent, 0u);
        }
    }
    guest_freea(cpu, 8u);
    return 0u;
}

void afo_reimpl_register_combat_screens(void) {
    afo_ab_register(0x1002A82Cu, "AfoWorld_isPointInBounds",       reimpl_AfoWorld_isPointInBounds,       true,  false);
    afo_ab_register(0x1002A9DCu, "AfoNode_setVisible",             reimpl_AfoNode_setVisible,             false, true);
    afo_ab_register(0x1002A360u, "AfoFontMgr_drawText",            reimpl_AfoFontMgr_drawText,            false, true);
    afo_ab_register(0x100299A4u, "AfoEnemyTank_randomizeFireDelay",reimpl_AfoEnemyTank_randomizeFireDelay,false, true);
    afo_ab_register(0x1002A44Cu, "AfoFontMgr_measureText",         reimpl_AfoFontMgr_measureText,         false, true);
    afo_ab_register(0x1002A654u, "AfoCountdownTimer_getElapsed",   reimpl_AfoCountdownTimer_getElapsed,   false, false);
    afo_ab_register(0x10010290u, "AfoVehicle_swapTargetSlot",      reimpl_AfoVehicle_swapTargetSlot,      true,  false);
    afo_ab_register(0x1002AF88u, "AfoTriggerZoneMgr_pollHit",      reimpl_AfoTriggerZoneMgr_pollHit,      false, false);
    afo_ab_register(0x10027A10u, "AfoHudScreen_isActive",          reimpl_AfoHudScreen_isActive,          true,  false);
    afo_ab_register(0x1002A604u, "AfoCountdownTimer_isExpired",    reimpl_AfoCountdownTimer_isExpired,    false, false);
    afo_ab_register(0x1002A4E4u, "AfoMissionEndScreen_ctor",       reimpl_AfoMissionEndScreen_ctor,       false, false);
    afo_ab_register(0x1002A568u, "AfoMissionEndScreen_getNodeXZ",  reimpl_AfoMissionEndScreen_getNodeXZ,  false, true);
    afo_ab_register(0x1002A5A0u, "AfoMissionEndScreen_getMeshState",reimpl_AfoMissionEndScreen_getMeshState,false, false);
    afo_ab_register(0x10021300u, "AfoMainMenuScreen_ctor",         reimpl_AfoMainMenuScreen_ctor,         false, false);
    afo_ab_register(0x10024F50u, "AfoMenuAnim_getStepIndex",       reimpl_AfoMenuAnim_getStepIndex,       false, false);
    afo_ab_register(0x1000D2E8u, "AfoProjectile_syncTransform",    reimpl_AfoProjectile_syncTransform,    false, true);
    afo_ab_register(0x1001B22Cu, "AfoCollisionWorld_raycast",      reimpl_AfoCollisionWorld_raycast,      false, false);
    afo_ab_register(0x10026304u, "AfoAudioMgr_checkSfxIndex",      reimpl_AfoAudioMgr_checkSfxIndex,      true,  false);
    afo_ab_register(0x10027320u, "AfoBriefingScreen_ctor",         reimpl_AfoBriefingScreen_ctor,         false, false);
    afo_ab_register(0x1002BB44u, "AfoHudElement_setParam",         reimpl_AfoHudElement_setParam,         true,  true);
    afo_ab_register(0x10004320u, "AfoBaseActor_ctor",              reimpl_AfoBaseActor_ctor,              false, false);
    afo_ab_register(0x1000D3F0u, "AfoProjectile_deactivate",       reimpl_AfoProjectile_deactivate,       false, true);
    afo_ab_register(0x10024070u, "AfoCombatActor_ctor",            reimpl_AfoCombatActor_ctor,            false, false);
    afo_ab_register(0x1001F48Cu, "AfoEntityPool_registerType",     reimpl_AfoEntityPool_registerType,     false, false);
    afo_ab_register(0x1002A628u, "AfoCountdownTimer_reset",        reimpl_AfoCountdownTimer_reset,        false, true);
    afo_ab_register(0x1000D4C0u, "AfoVehicle_ctorWithStats",       reimpl_AfoVehicle_ctorWithStats,       false, false);
    afo_ab_register(0x1002B7C0u, "AfoHudSprite_create",            reimpl_AfoHudSprite_create,            false, false);
    afo_ab_register(0x1002B85Cu, "AfoHudSprite_setVtable",         reimpl_AfoHudSprite_setVtable,         true,  false);
    afo_ab_register(0x1001B108u, "AfoCollisionWorld_markDirty",    reimpl_AfoCollisionWorld_markDirty,    true,  true);
    afo_ab_register(0x1001F5F0u, "AfoEntityPool_acquire",          reimpl_AfoEntityPool_acquire,          false, false);
    afo_ab_register(0x1001F6E8u, "AfoEntityPool_allocInstance",    reimpl_AfoEntityPool_allocInstance,    false, false);
    afo_ab_register(0x10027F8Cu, "AfoRaceSelectScreen_ctor",       reimpl_AfoRaceSelectScreen_ctor,       false, false);
    afo_ab_register(0x100213A4u, "AfoGarageScreen_ctor",           reimpl_AfoGarageScreen_ctor,           false, false);
    afo_ab_register(0x1002B26Cu, "AfoPtrArray_pushBack",           reimpl_AfoPtrArray_pushBack,           false, true);
    afo_ab_register(0x100218D8u, "AfoSpawnTable_getCount",         reimpl_AfoSpawnTable_getCount,         true,  false);
    afo_ab_register(0x10022EE0u, "AfoRankingList_isQualifyingScore",reimpl_AfoRankingList_isQualifyingScore,false, false);
    afo_ab_register(0x10021848u, "AfoSpawnTable_nextPoint",        reimpl_AfoSpawnTable_nextPoint,        true,  true);
    afo_ab_register(0x10026C84u, "AfoLoadingScreen_ctor",          reimpl_AfoLoadingScreen_ctor,          false, false);
    afo_ab_register(0x10019A38u, "AfoAlienHover_ctor",             reimpl_AfoAlienHover_ctor,             false, false);
    afo_ab_register(0x100220ACu, "AfoWorldSpawner_spawnEntity",    reimpl_AfoWorldSpawner_spawnEntity,    false, false);
    afo_ab_register(0x100262C8u, "AfoAudioMgr_checkMusicIndex",    reimpl_AfoAudioMgr_checkMusicIndex,    true,  false);
    afo_ab_register(0x10026568u, "AfoAudioMgr_playSfx",            reimpl_AfoAudioMgr_playSfx,            false, false);
    afo_ab_register(0x1000C75Cu, "AfoHumanTank_ctor",              reimpl_AfoHumanTank_ctor,              false, false);
    afo_ab_register(0x1000CD5Cu, "AfoPauseScreen_ctor",            reimpl_AfoPauseScreen_ctor,            false, false);
    afo_ab_register(0x10011E94u, "AfoExplosionFx_ctor",            reimpl_AfoExplosionFx_ctor,            false, false);
    afo_ab_register(0x10021B28u, "AfoStaticProp_ctor",             reimpl_AfoStaticProp_ctor,             false, false);
    afo_ab_register(0x100292B4u, "AfoEnemyTank_ctor",              reimpl_AfoEnemyTank_ctor,              false, false);
    afo_ab_register(0x1002B2E4u, "AfoOptionsScreen_ctor",          reimpl_AfoOptionsScreen_ctor,          false, false);
    afo_ab_register(0x1000C644u, "AfoExplosionFx_loadFrames",      reimpl_AfoExplosionFx_loadFrames,      false, true);
    afo_ab_register(0x10026448u, "AfoAudioMgr_playMusic",          reimpl_AfoAudioMgr_playMusic,          false, true);
    afo_ab_register(0x1000D38Cu, "AfoProjectile_activate",         reimpl_AfoProjectile_activate,         false, true);
    afo_ab_register(0x10011F90u, "AfoExplosionFx_trigger",         reimpl_AfoExplosionFx_trigger,         false, true);
    afo_ab_register(0x10002C38u, "AfoCameraRig_ctor",              reimpl_AfoCameraRig_ctor,              false, false);
    afo_ab_register(0x1000C334u, "AfoTurretScreen_ctor",           reimpl_AfoTurretScreen_ctor,           false, false);
    afo_ab_register(0x100104B0u, "AfoWeaponMgr_spawnProjectile",   reimpl_AfoWeaponMgr_spawnProjectile,   false, false);
    afo_ab_register(0x100201B8u, "AfoInputMap_pressKey",           reimpl_AfoInputMap_pressKey,           true,  true);
    afo_ab_register(0x1002A2F8u, "AfoFontMgr_loadFont",            reimpl_AfoFontMgr_loadFont,            false, true);
    afo_ab_register(0x1002A5C0u, "AfoCountdownTimer_ctor",         reimpl_AfoCountdownTimer_ctor,         false, false);
    afo_ab_register(0x1002AF7Cu, "AfoTriggerZoneMgr_markDirty",    reimpl_AfoTriggerZoneMgr_markDirty,    true,  true);
    afo_ab_register(0x1000D450u, "AfoVehicle_isSpecialTypeId",     reimpl_AfoVehicle_isSpecialTypeId,     true,  false);
    afo_ab_register(0x1000D580u, "AfoVehicle_ctorDefault",         reimpl_AfoVehicle_ctorDefault,         false, false);
    afo_ab_register(0x10011328u, "AfoPlayerVehicle_ctor",          reimpl_AfoPlayerVehicle_ctor,          false, false);
    afo_ab_register(0x10015FF4u, "AfoLevelLoader_spawnGroup",      reimpl_AfoLevelLoader_spawnGroup,      false, true);
}
