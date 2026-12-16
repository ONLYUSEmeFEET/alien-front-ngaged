/*
 * reimpl_world_entities.c - Lifted C11 implementation of Lavastorm's terrain
 * heightmap sampler, 2D polygon-vs-circle wall collision solver, entity list
 * manager, vehicle faction/velocity/heading helpers, and pooled resource cache.
 */
#include "afo_reimpl.h"

/* @va 0x1000C6B0 @name AfoEntity_getHeading @status verified @subsystem world */
static uint32_t reimpl_AfoEntity_getHeading(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t sp = guest_alloca(cpu, 0x60u);
    /* Copy 3x4 rotation rows + w from self+0x70..0x9C, +0xAC into 4x4 matrix at sp+0x18 */
    uint32_t mat = sp + 0x18u;
    for (uint32_t i = 0; i < 12u; ++i) {
        wr32(cpu, mat + i * 4u, rd32(cpu, self + 0x70u + i * 4u));
    }
    wr32(cpu, mat + 0x30u, 0u);
    wr32(cpu, mat + 0x34u, 0u);
    wr32(cpu, mat + 0x38u, 0u);
    wr32(cpu, mat + 0x3Cu, rd32(cpu, self + 0xACu));

    uint32_t in_vec = sp + 0x0Cu;
    uint32_t out_vec = sp + 0x00u;
    wr32(cpu, in_vec + 0u, 0x10000u);
    wr32(cpu, in_vec + 4u, 0u);
    wr32(cpu, in_vec + 8u, 0u);
    wr32(cpu, out_vec + 0u, 0u);
    wr32(cpu, out_vec + 4u, 0u);
    wr32(cpu, out_vec + 8u, 0u);

    call3(cpu, 0x10066A68u, mat, in_vec, out_vec);
    uint32_t res = call2(cpu, 0x10069AA4u, rd32(cpu, out_vec + 8u), rd32(cpu, out_vec + 0u));
    guest_freea(cpu, 0x60u);
    return res;
}

/* @va 0x1000D4AC @name AfoEmptyStub_1000d4ac @status verified @subsystem world */
static uint32_t reimpl_AfoEmptyStub_1000d4ac(ArmCpu *cpu) {
    return cpu->r[0];
}

/* @va 0x1000DAE8 @name AfoVehicle_isPlayerOwned @status verified @subsystem world */
static uint32_t reimpl_AfoVehicle_isPlayerOwned(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t mgr = rd32(cpu, self + 0x1D8u);
    uint32_t player_id = rd32(cpu, mgr + 0x0Cu);
    uint32_t my_id = call1(cpu, 0x10032124u, self);
    return (player_id == my_id) ? 1u : 0u;
}

/* @va 0x1000DB0C @name AfoVehicle_isFriendly @status verified @subsystem world */
static uint32_t reimpl_AfoVehicle_isFriendly(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t cfg = rd32(cpu, self + 0x1E0u);
    uint32_t res = vcall1(cpu, self, 0x24u, 0x108u);
    if (rd32(cpu, cfg + 0x14u) == 0u) {
        return res;
    }
    return (res == 0u) ? 1u : 0u;
}

/* @va 0x1000E848 @name AfoVehicle_computeVelocity @status verified @subsystem world */
static uint32_t reimpl_AfoVehicle_computeVelocity(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t fwd = cpu->r[1];
    uint32_t strafe = cpu->r[2];
    uint32_t yaw = cpu->r[3];
    uint32_t out_xz = arg_n(cpu, 4);

    if (fwd == 0u && rd32(cpu, self + 0x208u) == 0u) {
        wr32(cpu, out_xz + 0u, 0u);
        wr32(cpu, out_xz + 4u, 0u);
        return 0u;
    }
    uint32_t sp = guest_alloca(cpu, 0x70u);
    uint32_t in_vec = sp + 0x00u;
    uint32_t mat = sp + 0x0Cu;
    uint32_t res_vec = sp + 0x4Cu;
    wr32(cpu, res_vec + 0u, rd32(cpu, out_xz + 0u));
    wr32(cpu, res_vec + 4u, 0u);
    wr32(cpu, res_vec + 8u, rd32(cpu, out_xz + 4u));
    call2(cpu, 0x10065F80u, mat, yaw);
    wr32(cpu, in_vec + 0u, strafe);
    wr32(cpu, in_vec + 4u, 0u);
    wr32(cpu, in_vec + 8u, fwd);
    call3(cpu, 0x10066A68u, mat, in_vec, res_vec);
    wr32(cpu, out_xz + 0u, rd32(cpu, res_vec + 0u));
    wr32(cpu, out_xz + 4u, rd32(cpu, res_vec + 8u));
    guest_freea(cpu, 0x70u);
    return 0u;
}

/* @va 0x10010310 @name AfoEntityList_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoEntityList_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x34u, 0x100EB678u);
    wr32(cpu, self + 0x00u, call0(cpu, 0x10001B10u));
    wr32(cpu, self + 0x04u, call0(cpu, 0x10001AA0u));
    wr32(cpu, self + 0x08u, call0(cpu, 0x10001B4Cu));
    call1(cpu, 0x100DA728u, self + 0x10u);
    call1(cpu, 0x100DA728u, self + 0x20u);
    wr8(cpu, self + 0x30u, 0u);
    return self;
}

/* @va 0x100103B0 @name AfoEntityList_addPrimary @status verified @subsystem world */
static uint32_t reimpl_AfoEntityList_addPrimary(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t ent = cpu->r[1];
    uint32_t is_player = cpu->r[2];
    uint32_t cnt = rd32(cpu, self + 0x14u);
    uint32_t cap = rd32(cpu, self + 0x18u);
    if (cnt == cap) {
        uint32_t old_arr = rd32(cpu, self + 0x10u);
        wr32(cpu, self + 0x18u, cnt << 1);
        uint32_t new_arr = call1(cpu, 0x1005E5C8u, cnt << 3);
        wr32(cpu, self + 0x10u, new_arr);
        if (cnt > 0u) {
            for (uint32_t i = 0; i < cnt; ++i) {
                wr32(cpu, new_arr + i * 4u, rd32(cpu, old_arr + i * 4u));
            }
        }
        if (old_arr != 0u) call1(cpu, 0x10072868u, old_arr);
    }
    cnt = rd32(cpu, self + 0x14u);
    wr32(cpu, rd32(cpu, self + 0x10u) + cnt * 4u, ent);
    wr32(cpu, self + 0x14u, cnt + 1u);
    if (is_player != 0u) wr32(cpu, self + 0x0Cu, ent);
    return 0u;
}

/* @va 0x10010424 @name AfoEntityList_addSecondary @status verified @subsystem world */
static uint32_t reimpl_AfoEntityList_addSecondary(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t ent = cpu->r[1];
    uint32_t is_player = cpu->r[2];
    uint32_t cnt = rd32(cpu, self + 0x24u);
    uint32_t cap = rd32(cpu, self + 0x28u);
    if (cnt == cap) {
        uint32_t old_arr = rd32(cpu, self + 0x20u);
        wr32(cpu, self + 0x28u, cnt << 1);
        uint32_t new_arr = call1(cpu, 0x1005E5C8u, cnt << 3);
        wr32(cpu, self + 0x20u, new_arr);
        if (cnt > 0u) {
            for (uint32_t i = 0; i < cnt; ++i) {
                wr32(cpu, new_arr + i * 4u, rd32(cpu, old_arr + i * 4u));
            }
        }
        if (old_arr != 0u) call1(cpu, 0x10072868u, old_arr);
    }
    cnt = rd32(cpu, self + 0x24u);
    wr32(cpu, rd32(cpu, self + 0x20u) + cnt * 4u, ent);
    wr32(cpu, self + 0x24u, cnt + 1u);
    if (is_player != 0u) wr32(cpu, self + 0x0Cu, ent);
    return 0u;
}

/* @va 0x10010498 @name AfoEntityList_clear @status verified @subsystem world */
static uint32_t reimpl_AfoEntityList_clear(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x14u, 0u);
    wr32(cpu, self + 0x24u, 0u);
    wr8(cpu, self + 0x30u, 0u);
    return 0u;
}

/* @va 0x10010508 @name AfoEntityList_getEntity @status verified @subsystem world */
static uint32_t reimpl_AfoEntityList_getEntity(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t idx = cpu->r[1];
    uint32_t sec_cnt = rd32(cpu, self + 0x24u);
    if (idx < sec_cnt) {
        return rd32(cpu, rd32(cpu, self + 0x20u) + idx * 4u);
    }
    return rd32(cpu, rd32(cpu, self + 0x10u) + (idx - sec_cnt) * 4u);
}

/* @va 0x100145DC @name AfoLevelMgr_getLoader @status verified @subsystem world */
static uint32_t reimpl_AfoLevelMgr_getLoader(ArmCpu *cpu) {
    return cpu->r[0] + 0x34u;
}

/* @va 0x100146B4 @name AfoTimer_getElapsedSeconds @status verified @subsystem world */
static uint32_t reimpl_AfoTimer_getElapsedSeconds(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t start = rd32(cpu, self + 0x08u);
    uint32_t delta;
    if (rd8(cpu, self + 0x10u) == 0u) {
        delta = rd32(cpu, self + 0x0Cu) - start;
    } else {
        uint32_t app = call0(cpu, 0x1005DAE4u);
        uint32_t now = call1(cpu, 0x10001CA0u, app);
        delta = now - start;
    }
    return (uint32_t)(((uint64_t)0x10624DD3ull * (uint64_t)delta) >> 38);
}

/* @va 0x10018258 @name AfoPathMgr_getCount @status verified @subsystem world */
static uint32_t reimpl_AfoPathMgr_getCount(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 0x98u);
}

/* @va 0x10018260 @name AfoPathMgr_clear @status verified @subsystem world */
static uint32_t reimpl_AfoPathMgr_clear(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    while (rd32(cpu, self + 0x98u) != 0u) {
        uint32_t n = rd32(cpu, self + 0x98u) - 1u;
        wr32(cpu, self + 0x98u, n);
        uint32_t ptr = rd32(cpu, rd32(cpu, self + 0x94u) + n * 4u);
        if (ptr != 0u) call1(cpu, 0x10072868u, ptr);
    }
    return 0u;
}

/* @va 0x100182A0 @name AfoPathMgr_registerAll @status verified @subsystem world */
static uint32_t reimpl_AfoPathMgr_registerAll(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t cnt = rd32(cpu, self + 0x98u);
    for (uint32_t i = 0; i < cnt; ++i) {
        uint32_t wmgr = call0(cpu, 0x10001B88u);
        call2(cpu, 0x1002B10Cu, wmgr, rd32(cpu, rd32(cpu, self + 0x94u) + i * 4u));
    }
    return 0u;
}

/* @va 0x100184B0 @name AfoRadar_setPlayer @status verified @subsystem world */
static uint32_t reimpl_AfoRadar_setPlayer(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x08u, cpu->r[1]);
    return 0u;
}

/* @va 0x1001970C @name AfoTerrain_sampleHeight @status verified @subsystem world */
static uint32_t reimpl_AfoTerrain_sampleHeight(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    int32_t x = (int32_t)cpu->r[1];
    int32_t z = (int32_t)cpu->r[2];
    int32_t tx = x >> 7;
    int32_t tz = z >> 7;
    if ((uint32_t)tx < 48u && (uint32_t)tz < 48u) {
        uint32_t off = (uint32_t)tx * 0xC0u + (uint32_t)tz * 4u;
        if (rd32(cpu, self + 0x0Cu + off) != 0u) {
            uint32_t tile = rd32(cpu, self + 0x240Cu + off);
            uint32_t stride = rd32(cpu, self + 0x480Cu);
            uint32_t idx = ((uint32_t)(z & 0x7F) * stride + (uint32_t)(x & 0x7F)) * 2u;
            return (uint32_t)rd16(cpu, tile + idx);
        }
    }
    return 0u;
}

/* @va 0x10019E90 @name AfoWaypoint_getX @status verified @subsystem world */
static uint32_t reimpl_AfoWaypoint_getX(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + cpu->r[1] * 0x10u);
}

/* @va 0x10019E98 @name AfoWaypoint_getY @status verified @subsystem world */
static uint32_t reimpl_AfoWaypoint_getY(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 4u + cpu->r[1] * 0x10u);
}

/* @va 0x10019EA4 @name AfoWaypoint_getZ @status verified @subsystem world */
static uint32_t reimpl_AfoWaypoint_getZ(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 8u + cpu->r[1] * 0x10u);
}

/* @va 0x10019EB0 @name AfoWaypoint_getFlags @status verified @subsystem world */
static uint32_t reimpl_AfoWaypoint_getFlags(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 0x0Cu + cpu->r[1] * 0x10u);
}

/* @va 0x10019EC0 @name AfoCollisionPoly_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x58u, 0x100ECD58u);
    call1(cpu, 0x100DA4A8u, self + 0x00u);
    call1(cpu, 0x100DA4A8u, self + 0x10u);
    call1(cpu, 0x100DA4A8u, self + 0x20u);
    call1(cpu, 0x100DA508u, self + 0x30u);
    wr32(cpu, self + 0x44u, 0x7FFFFFFFu);
    wr32(cpu, self + 0x40u, 0x7FFFFFFFu);
    wr32(cpu, self + 0x4Cu, 0x80000000u);
    wr32(cpu, self + 0x48u, 0x80000000u);
    wr32(cpu, self + 0x50u, 0u);
    wr32(cpu, self + 0x54u, 1u);
    return self;
}

/* @va 0x10019F98 @name AfoCollisionPoly_isEnabled @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_isEnabled(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 0x54u);
}

/* @va 0x10019FA0 @name AfoCollisionPoly_setEnabled @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_setEnabled(ArmCpu *cpu) {
    wr32(cpu, cpu->r[0] + 0x54u, cpu->r[1]);
    return 0u;
}

/* @va 0x10019FA8 @name AfoCollisionPoly_getName @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_getName(ArmCpu *cpu) {
    return rd32(cpu, cpu->r[0] + 0x50u);
}

/* @va 0x10019FB0 @name AfoCollisionPoly_setName @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_setName(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t name = cpu->r[1];
    uint32_t old_n = rd32(cpu, self + 0x50u);
    if (old_n != 0u) call1(cpu, 0x10072868u, old_n);
    if (name == 0u) {
        wr32(cpu, self + 0x50u, 0u);
    } else {
        wr32(cpu, self + 0x50u, call1(cpu, 0x10061628u, name));
    }
    return 0u;
}

/* @va 0x1001A468 @name AfoCollisionPoly_testCircle @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionPoly_testCircle(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t pos_va = cpu->r[1];
    int32_t radius = (int32_t)cpu->r[2];
    uint32_t push_va = cpu->r[3];

    int32_t px = rds32(cpu, pos_va + 0u);
    int32_t pz = rds32(cpu, pos_va + 4u);

    /* Fast AABB reject */
    if (px + radius < rds32(cpu, self + 0x40u) ||
        rds32(cpu, self + 0x48u) < px - radius ||
        pz + radius < rds32(cpu, self + 0x44u) ||
        rds32(cpu, self + 0x4Cu) < pz - radius) {
        return 0u;
    }

    uint32_t hit = 0u;
    int32_t num_verts = rds32(cpu, self + 0x04u);
    uint32_t verts = rd32(cpu, self + 0x00u);
    uint32_t edges = rd32(cpu, self + 0x10u);
    uint32_t norms = rd32(cpu, self + 0x20u);
    uint32_t lens  = rd32(cpu, self + 0x30u);

    uint32_t scratch = guest_alloca(cpu, 0x40u);

    /* Edge tests */
    for (int32_t i = 0; i < num_verts - 1; ++i) {
        uint32_t eoff = (uint32_t)i * 8u;
        wr32(cpu, scratch + 0u, (uint32_t)(px - rds32(cpu, verts + eoff)));
        wr32(cpu, scratch + 4u, (uint32_t)(pz - rds32(cpu, verts + eoff + 4u)));
        call1(cpu, 0x1002A880u, scratch);
        uint32_t dx = rd32(cpu, scratch + 0u);
        uint32_t dz = rd32(cpu, scratch + 4u);
        int32_t proj = (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, edges + eoff), dx)
                     + (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, edges + eoff + 4u), dz);
        if (proj > 0 && proj < rds32(cpu, lens + (uint32_t)i * 4u)) {
            int32_t dist = (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, norms + eoff), dx)
                         + (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, norms + eoff + 4u), dz);
            if (dist > -radius && dist < radius) {
                hit = 1u;
                if (push_va != 0u) {
                    int32_t pen = (dist < 1) ? (-dist - radius) : (radius - dist);
                    int32_t nx = (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, norms + eoff), (uint32_t)pen);
                    int32_t nz = (int32_t)call2(cpu, 0x1006A364u, rd32(cpu, norms + eoff + 4u), (uint32_t)pen);
                    wr32(cpu, push_va + 0u, (uint32_t)(rds32(cpu, push_va + 0u) + nx));
                    wr32(cpu, push_va + 4u, (uint32_t)(rds32(cpu, push_va + 4u) + nz));
                }
            }
        }
    }

    /* Vertex corner tests */
    for (int32_t i = 0; i < num_verts; ++i) {
        uint32_t voff = (uint32_t)i * 8u;
        wr32(cpu, scratch + 0u, (uint32_t)(px - rds32(cpu, verts + voff)));
        wr32(cpu, scratch + 4u, (uint32_t)(pz - rds32(cpu, verts + voff + 4u)));
        call1(cpu, 0x1002A880u, scratch);
        uint32_t vx = rd32(cpu, scratch + 0u);
        uint32_t vz = rd32(cpu, scratch + 4u);
        wr32(cpu, scratch + 8u, vx);
        wr32(cpu, scratch + 12u, vz);
        call1(cpu, 0x100DF0ACu, scratch + 8u);
        int32_t d = (int32_t)call2(cpu, 0x1006A364u, vx, rd32(cpu, scratch + 8u))
                  + (int32_t)call2(cpu, 0x1006A364u, vz, rd32(cpu, scratch + 12u));
        if (d < radius) {
            hit = 1u;
            if (push_va != 0u) {
                wr32(cpu, scratch + 16u, vx);
                wr32(cpu, scratch + 20u, vz);
                call1(cpu, 0x100DF0ACu, scratch + 16u);
                int32_t d2 = (int32_t)call2(cpu, 0x1006A364u, vx, rd32(cpu, scratch + 16u))
                           + (int32_t)call2(cpu, 0x1006A364u, vz, rd32(cpu, scratch + 20u));
                int32_t pen = radius - d2;
                call1(cpu, 0x100DF2C8u, scratch);
                int32_t nx = rds32(cpu, scratch + 0u);
                int32_t nz = rds32(cpu, scratch + 4u);
                int32_t step_x = nx, step_z = nz;
                for (int it = 0; it < 16; ++it) {
                    int32_t sq = (int32_t)call2(cpu, 0x1006A364u, (uint32_t)nx, (uint32_t)nx)
                               + (int32_t)call2(cpu, 0x1006A364u, (uint32_t)nz, (uint32_t)nz);
                    step_x >>= 1;
                    step_z >>= 1;
                    if (sq < 0x10001) {
                        if (sq < 0x10000) {
                            nx += step_x;
                            nz += step_z;
                        } else {
                            break;
                        }
                    } else {
                        nx -= step_x;
                        nz -= step_z;
                    }
                }
                int32_t px_out = (int32_t)call2(cpu, 0x1006A364u, (uint32_t)nx, (uint32_t)pen);
                int32_t pz_out = (int32_t)call2(cpu, 0x1006A364u, (uint32_t)nz, (uint32_t)pen);
                wr32(cpu, push_va + 0u, (uint32_t)(rds32(cpu, push_va + 0u) + px_out));
                wr32(cpu, push_va + 4u, (uint32_t)(rds32(cpu, push_va + 4u) + pz_out));
            }
        }
    }
    guest_freea(cpu, 0x40u);
    return hit;
}

/* @va 0x1001B114 @name AfoCollisionWorld_testCircle @status verified @subsystem world */
static uint32_t reimpl_AfoCollisionWorld_testCircle(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t pos = cpu->r[1];
    uint32_t rad = cpu->r[2];
    uint32_t push = cpu->r[3];
    uint32_t hit = 0u;
    uint32_t vec = rd32(cpu, self + 4u);
    uint32_t arr = rd32(cpu, vec + 0u);
    uint32_t cnt = rd32(cpu, vec + 4u);
    for (uint32_t i = 0; i < cnt; ++i) {
        if (call4(cpu, 0x1001A468u, rd32(cpu, arr + i * 4u), pos, rad, push) != 0u) {
            hit = 1u;
        }
    }
    return hit;
}

/* @va 0x1001F26C @name AfoPooledObject_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoPooledObject_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x1002DD5Cu, self);
    wr32(cpu, self + 0x24u, 0x100ECDA0u);
    wr32(cpu, self + 0x128u, 0u);
    return self;
}

/* @va 0x1001F2F4 @name AfoResourceMgr_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoResourceMgr_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    wr32(cpu, self + 0x10u, 0x100EA2A0u);
    wr32(cpu, self + 0x00u, cpu->r[1]);
    wr32(cpu, self + 0x04u, cpu->r[2]);
    wr32(cpu, self + 0x0Cu, cpu->r[3]);
    uint32_t ht = call1(cpu, 0x1005E5BCu, 0x14u);
    wr32(cpu, self + 0x08u, ht ? call1(cpu, 0x100D92DCu, ht) : 0u);
    return self;
}

/* @va 0x1001F510 @name AfoResourceMgr_findEntry @status verified @subsystem world */
static uint32_t reimpl_AfoResourceMgr_findEntry(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t key = cpu->r[1];
    uint32_t iter = guest_alloca(cpu, 0x18u);
    call3(cpu, 0x100DD4D4u, iter, rd32(cpu, self + 0x08u), key);
    uint32_t res = 0u;
    if (call1(cpu, 0x100DEF5Cu, iter) != 0u) {
        res = call1(cpu, 0x100DEDC8u, iter);
    }
    guest_freea(cpu, 0x18u);
    return res;
}

/* @va 0x1001F550 @name AfoResourceMgr_hasEntry @status verified @subsystem world */
static uint32_t reimpl_AfoResourceMgr_hasEntry(ArmCpu *cpu) {
    return (call2(cpu, 0x1001F510u, cpu->r[0], cpu->r[1]) != 0u) ? 1u : 0u;
}

/* @va 0x1001F568 @name AfoResourceMgr_cloneObject @status verified @subsystem world */
static uint32_t reimpl_AfoResourceMgr_cloneObject(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t key = cpu->r[1];
    uint32_t node = cpu->r[2];
    uint32_t entry = call2(cpu, 0x1001F510u, self, key);
    if (!entry) return 0u;
    uint32_t proto = rd32(cpu, entry);
    uint32_t obj = vcall1(cpu, proto, 0x24u, 0xD4u);
    uint32_t scene = rd32(cpu, self);
    if (call4(cpu, 0x1001F2ACu, obj, scene, node, key) == 0u) {
        if (obj != 0u) vcall2(cpu, obj, 0x24u, 0x08u, 3u);
        return 0u;
    }
    call2(cpu, 0x1002C294u, scene, obj);
    return obj;
}

/* @va 0x1001F684 @name AfoResourceMgr_releaseObject @status verified @subsystem world */
static uint32_t reimpl_AfoResourceMgr_releaseObject(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t obj = cpu->r[1];
    uint32_t key = call1(cpu, 0x1003212Cu, obj);
    uint32_t entry = call2(cpu, 0x1001F510u, self, key);
    if (entry != 0u) {
        vcall1(cpu, obj, 0x24u, 0xD0u);
        uint32_t oid = call1(cpu, 0x10032124u, obj);
        call2(cpu, 0x1002C484u, rd32(cpu, self), oid);
        call2(cpu, 0x100DB64Cu, entry + 0x24u, obj);
    }
    return 0u;
}

/* @va 0x1001F760 @name AfoPoolEntry_ctor @status verified @subsystem world */
static uint32_t reimpl_AfoPoolEntry_ctor(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    call1(cpu, 0x100D947Cu, self + 0x0Cu);
    call1(cpu, 0x100D947Cu, self + 0x24u);
    return self;
}

/* @va 0x1001F7C0 @name AfoPoolEntry_clear @status verified @subsystem world */
static uint32_t reimpl_AfoPoolEntry_clear(ArmCpu *cpu) {
    uint32_t self = cpu->r[0];
    uint32_t iter = guest_alloca(cpu, 0x10u);
    call1(cpu, 0x100DA014u, iter);
    wr32(cpu, iter, call1(cpu, 0x100DD794u, self + 0x24u));
    while (call1(cpu, 0x100DEF94u, iter) != 0u) {
        call3(cpu, 0x100E2234u, self + 0x24u, iter, 1u);
    }
    wr32(cpu, iter, call1(cpu, 0x100DD794u, self + 0x0Cu));
    while (call1(cpu, 0x100DEF94u, iter) != 0u) {
        call3(cpu, 0x100E2234u, self + 0x0Cu, iter, 1u);
    }
    guest_freea(cpu, 0x10u);
    return 0u;
}

void afo_reimpl_register_world(void) {
    afo_ab_register(0x1000C6B0u, "AfoEntity_getHeading",           reimpl_AfoEntity_getHeading, true, false);
    afo_ab_register(0x1000D4ACu, "AfoEmptyStub_1000d4ac",          reimpl_AfoEmptyStub_1000d4ac, true, true);
    afo_ab_register(0x1000DAE8u, "AfoVehicle_isPlayerOwned",       reimpl_AfoVehicle_isPlayerOwned, true, false);
    afo_ab_register(0x1000DB0Cu, "AfoVehicle_isFriendly",          reimpl_AfoVehicle_isFriendly, true, false);
    afo_ab_register(0x1000E848u, "AfoVehicle_computeVelocity",     reimpl_AfoVehicle_computeVelocity, true, true);
    afo_ab_register(0x10010310u, "AfoEntityList_ctor",             reimpl_AfoEntityList_ctor, false, false);
    afo_ab_register(0x100103B0u, "AfoEntityList_addPrimary",       reimpl_AfoEntityList_addPrimary, false, true);
    afo_ab_register(0x10010424u, "AfoEntityList_addSecondary",     reimpl_AfoEntityList_addSecondary, false, true);
    afo_ab_register(0x10010498u, "AfoEntityList_clear",            reimpl_AfoEntityList_clear, false, true);
    afo_ab_register(0x10010508u, "AfoEntityList_getEntity",        reimpl_AfoEntityList_getEntity, true, false);
    afo_ab_register(0x100145DCu, "AfoLevelMgr_getLoader",          reimpl_AfoLevelMgr_getLoader, true, false);
    afo_ab_register(0x100146B4u, "AfoTimer_getElapsedSeconds",     reimpl_AfoTimer_getElapsedSeconds, true, false);
    afo_ab_register(0x10018258u, "AfoPathMgr_getCount",            reimpl_AfoPathMgr_getCount, true, false);
    afo_ab_register(0x10018260u, "AfoPathMgr_clear",               reimpl_AfoPathMgr_clear, false, true);
    afo_ab_register(0x100182A0u, "AfoPathMgr_registerAll",         reimpl_AfoPathMgr_registerAll, false, true);
    afo_ab_register(0x100184B0u, "AfoRadar_setPlayer",             reimpl_AfoRadar_setPlayer, true, true);
    afo_ab_register(0x1001970Cu, "AfoTerrain_sampleHeight",        reimpl_AfoTerrain_sampleHeight, true, false);
    afo_ab_register(0x10019E90u, "AfoWaypoint_getX",               reimpl_AfoWaypoint_getX, true, false);
    afo_ab_register(0x10019E98u, "AfoWaypoint_getY",               reimpl_AfoWaypoint_getY, true, false);
    afo_ab_register(0x10019EA4u, "AfoWaypoint_getZ",               reimpl_AfoWaypoint_getZ, true, false);
    afo_ab_register(0x10019EB0u, "AfoWaypoint_getFlags",           reimpl_AfoWaypoint_getFlags, true, false);
    afo_ab_register(0x10019EC0u, "AfoCollisionPoly_ctor",          reimpl_AfoCollisionPoly_ctor, false, false);
    afo_ab_register(0x10019F98u, "AfoCollisionPoly_isEnabled",     reimpl_AfoCollisionPoly_isEnabled, true, false);
    afo_ab_register(0x10019FA0u, "AfoCollisionPoly_setEnabled",    reimpl_AfoCollisionPoly_setEnabled, true, true);
    afo_ab_register(0x10019FA8u, "AfoCollisionPoly_getName",       reimpl_AfoCollisionPoly_getName, true, false);
    afo_ab_register(0x10019FB0u, "AfoCollisionPoly_setName",       reimpl_AfoCollisionPoly_setName, false, true);
    afo_ab_register(0x1001A468u, "AfoCollisionPoly_testCircle",    reimpl_AfoCollisionPoly_testCircle, true, false);
    afo_ab_register(0x1001B114u, "AfoCollisionWorld_testCircle",   reimpl_AfoCollisionWorld_testCircle, true, false);
    afo_ab_register(0x1001F26Cu, "AfoPooledObject_ctor",           reimpl_AfoPooledObject_ctor, false, false);
    afo_ab_register(0x1001F2F4u, "AfoResourceMgr_ctor",            reimpl_AfoResourceMgr_ctor, false, false);
    afo_ab_register(0x1001F510u, "AfoResourceMgr_findEntry",       reimpl_AfoResourceMgr_findEntry, true, false);
    afo_ab_register(0x1001F550u, "AfoResourceMgr_hasEntry",        reimpl_AfoResourceMgr_hasEntry, true, false);
    afo_ab_register(0x1001F568u, "AfoResourceMgr_cloneObject",     reimpl_AfoResourceMgr_cloneObject, false, false);
    afo_ab_register(0x1001F684u, "AfoResourceMgr_releaseObject",   reimpl_AfoResourceMgr_releaseObject, false, true);
    afo_ab_register(0x1001F760u, "AfoPoolEntry_ctor",              reimpl_AfoPoolEntry_ctor, false, false);
    afo_ab_register(0x1001F7C0u, "AfoPoolEntry_clear",             reimpl_AfoPoolEntry_clear, false, true);
}
