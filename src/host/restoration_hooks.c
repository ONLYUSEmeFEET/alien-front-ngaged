#include "restoration_hooks.h"
#include "oracle.h"
#include "overlay_ui.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Guest scratch area inside AFO_SHIM_BASE for injected cut-asset path strings */
#define AFO_RESTORE_STR_BASE            (AFO_SHIM_BASE + 0x00034000u)

#define AFO_ARCADE_SCORE_MAGIC          0x32435241u /* 'ARC2' */
#define AFO_ARCADE_START_MS             180000
#define AFO_ARCADE_EXTEND_MS            30000
#define AFO_ARCADE_CONTINUE_REFILL_MS   180000
#define AFO_ARCADE_CONTINUE_COUNTDOWN   10000

static const char *const k_extra_voices[8] = {
    "audio/v05you.wav",      /* slot 0x19: Alien combat taunt */
    "audio/v26well.wav",     /* slot 0x1A: Human kill / well done */
    "audio/v27ournext.wav",  /* slot 0x1B: Human stage / next objective */
    "audio/v31the.wav",      /* slot 0x1C: Human boss / tactical alert */
    "audio/v56well.wav",     /* slot 0x1D: Alien / shared well done */
    "audio/v57our.wav",      /* slot 0x1E: Alien mission alert */
    "audio/v58look.wav",     /* slot 0x1F: Human combat alert */
    "audio/v58say.wav"       /* slot 0x20: Human kill taunt */
};

static uint32_t g_str_m109_destroyed    = 0;
static uint32_t g_str_merkava_destroyed = 0;
static uint32_t g_str_alien_spawn       = 0;
static uint32_t g_str_voices[8]         = {0};

static void seed_guest_strings(ArmCpu *cpu) {
    uint32_t va = AFO_RESTORE_STR_BASE;
    const char *s1 = "m109a2_destroyed.xff";
    const char *s2 = "merkava_destroyed.xff";
    const char *s3 = "alien_spawn.xff";

    g_str_m109_destroyed = va;
    arm_memcpy_to_guest(cpu, va, s1, (uint32_t)strlen(s1) + 1u);
    va += 32u;

    g_str_merkava_destroyed = va;
    arm_memcpy_to_guest(cpu, va, s2, (uint32_t)strlen(s2) + 1u);
    va += 32u;

    g_str_alien_spawn = va;
    arm_memcpy_to_guest(cpu, va, s3, (uint32_t)strlen(s3) + 1u);
    va += 32u;

    for (int i = 0; i < 8; ++i) {
        g_str_voices[i] = va;
        arm_memcpy_to_guest(cpu, va, k_extra_voices[i], (uint32_t)strlen(k_extra_voices[i]) + 1u);
        va += 32u;
    }
}

/* ============================================================================
 * Dreamcast-Style Arcade Mode Tables, Scoring & Versioned Top-10 Persistence
 * ========================================================================== */

static uint32_t arcade_stage_level_id(bool is_alien, int stage_idx) {
    /* Endless 4-map open-arena cycle per faction (using multiplayer_*.xff: zero locked rooms,
     * zero bosses, 8 army_spawn + 8 alien_spawn + health/missile pickups):
     *   Army  (Human):    multiplayer_cave (5)    -> beach (6) -> city (4) -> airport (7) -> loop
     *   Alien (Triclops): multiplayer_airport (7) -> beach (6) -> city (4) -> cave (5)    -> loop */
    static const uint32_t k_army_maps[AFO_ARCADE_STAGES]  = { 5u, 6u, 4u, 7u };
    static const uint32_t k_alien_maps[AFO_ARCADE_STAGES] = { 7u, 6u, 4u, 5u };
    int idx = stage_idx;
    if (idx < 0) idx = 0;
    idx %= AFO_ARCADE_STAGES;
    return is_alien ? k_alien_maps[idx] : k_army_maps[idx];
}

static uint32_t arcade_mission_idx_for_level(uint32_t level_id) {
    /* Maps both campaign (0..3) and open multiplayer (4..7) level IDs to valid 0..3 mission indices. */
    switch (level_id) {
        case 3u: case 7u: return 0u; /* airport / base */
        case 2u: case 6u: return 1u; /* beach          */
        case 0u: case 4u: return 2u; /* city           */
        case 1u: case 5u: return 3u; /* cave           */
        default: return 0u;
    }
}

static void arcade_sync_gstate_for_stage(ArmCpu *cpu, uint32_t gstate, bool is_alien, int stage_idx) {
    if (!gstate || !arm_is_mapped(cpu, gstate + 0x4BCu)) return;
    uint32_t lid = arcade_stage_level_id(is_alien, stage_idx);
    arm_w32(cpu, gstate + 0x04u,  lid);
    arm_w32(cpu, gstate + 0x4B8u, arcade_mission_idx_for_level(lid));
    arm_w32(cpu, gstate + 0xB0u,  1u);  /* Same ready flag set by AfoBriefingScreen (0x10024C74) */
    arm_w32(cpu, gstate + 0xA4u,  99u); /* Prevent Campaign 0-life mission fail */
}

typedef struct {
    char title[36];
    const char *line1;
    const char *line2;
    const char *line3;
} AfoMissionCard;

static AfoMissionCard arcade_mission_card(bool is_alien, int stage_idx) {
    static const char *const k_army_names[AFO_ARCADE_STAGES] = {
        "ALIEN CAVE", "BEACHHEAD", "CITY CENTER", "ARMY BASE"
    };
    static const char *const k_alien_names[AFO_ARCADE_STAGES] = {
        "ARMY BASE", "BEACHHEAD", "CITY CENTER", "ALIEN CAVE"
    };
    static const char *const k_army_l1[AFO_ARCADE_STAGES] = {
        "ASSAULT THE ALIEN BASE!", "HALT THE ALIEN ADVANCE!", "RETAKE THE CITY!", "DEFEND THE AIRBASE!"
    };
    static const char *const k_army_l3[AFO_ARCADE_STAGES] = {
        "TO CAPTURE THE BASE!", "TO STOP THE ADVANCE!", "TO RETAKE THE CITY!", "TO SECURE THE BASE!"
    };
    static const char *const k_alien_l1[AFO_ARCADE_STAGES] = {
        "THE ARMY IS ATTACKING!", "CAPTURE THE BEACHHEAD!", "COMPLETE THE INFESTATION!", "DEFEND THE HIVE!"
    };
    static const char *const k_alien_l3[AFO_ARCADE_STAGES] = {
        "TO WIN THE BATTLE!", "TO CRUSH DEFENDERS!", "TO TAKE THE CITY!", "TO PURGE INVADERS!"
    };
    int s = (stage_idx < 0) ? 0 : stage_idx;
    int slot = s % AFO_ARCADE_STAGES;
    int loop = (s / AFO_ARCADE_STAGES) + 1;
    AfoMissionCard mc;
    if (loop > 1) {
        snprintf(mc.title, sizeof(mc.title), "STG %d (L%d): %s",
                 s + 1, loop, is_alien ? k_alien_names[slot] : k_army_names[slot]);
    } else {
        snprintf(mc.title, sizeof(mc.title), "STAGE %d: %s",
                 s + 1, is_alien ? k_alien_names[slot] : k_army_names[slot]);
    }
    mc.line1 = is_alien ? k_alien_l1[slot] : k_army_l1[slot];
    mc.line2 = is_alien ? "DESTROY 15 EARTH TANKS" : "DESTROY 15 ALIEN UNITS";
    mc.line3 = is_alien ? k_alien_l3[slot] : k_army_l3[slot];
    return mc;
}

static void arcade_load_scores(AfoArcadeState *a) {
    a->high_score_count = 0;
    if (!a->score_path[0]) return;
    FILE *f = fopen(a->score_path, "rb");
    if (!f) return;
    uint32_t magic = 0, cnt = 0;
    if (fread(&magic, sizeof(magic), 1, f) == 1 &&
        magic == AFO_ARCADE_SCORE_MAGIC &&
        fread(&cnt, sizeof(cnt), 1, f) == 1 &&
        cnt <= AFO_ARCADE_MAX_SCORES) {
        if (cnt > 0 && fread(a->high_scores, sizeof(AfoArcadeEntry), cnt, f) == cnt) {
            a->high_score_count = cnt;
        }
    }
    fclose(f);
}

static void arcade_save_scores(const AfoArcadeState *a) {
    if (!a->score_path[0]) return;
    FILE *f = fopen(a->score_path, "wb");
    if (!f) return;
    uint32_t magic = AFO_ARCADE_SCORE_MAGIC;
    fwrite(&magic, sizeof(magic), 1, f);
    fwrite(&a->high_score_count, sizeof(a->high_score_count), 1, f);
    if (a->high_score_count > 0) {
        fwrite(a->high_scores, sizeof(AfoArcadeEntry), a->high_score_count, f);
    }
    fclose(f);
}

static char arcade_compute_rank(uint32_t score, int stages_cleared) {
    if (stages_cleared >= 3 && score >= 20000u) return 'S';
    if (stages_cleared >= 2 || score >= 12000u) return 'A';
    if (stages_cleared >= 1 || score >= 4000u) return 'B';
    return 'C';
}

static void arcade_compute_results(AfoArcadeState *a) {
    a->stage_bonus   = (uint32_t)a->stages_cleared * 2000u;
    a->death_penalty = a->deaths * 250u;

    uint32_t raw = a->combat_score + a->stage_bonus;
    a->gross_score = (raw > a->death_penalty) ? (raw - a->death_penalty) : 0u;
    uint32_t div = (uint32_t)(a->continues_used + 1);
    a->final_score = a->gross_score / div;
    a->final_rank  = arcade_compute_rank(a->final_score, a->stages_cleared);
}

static bool arcade_qualifies_top10(const AfoArcadeState *a) {
    if (a->final_score == 0u) return false;
    if (a->high_score_count < AFO_ARCADE_MAX_SCORES) return true;
    return a->final_score > a->high_scores[AFO_ARCADE_MAX_SCORES - 1].score;
}

static void arcade_insert_score(AfoArcadeState *a) {
    if (a->score_recorded || a->final_score == 0u) return;
    a->score_recorded = true;
    a->saved_row_idx = -1;

    AfoArcadeEntry e;
    memset(&e, 0, sizeof(e));
    e.score          = a->final_score;
    e.kills          = (uint16_t)(a->kills > 65535u ? 65535u : a->kills);
    e.stages_cleared = (uint8_t)a->stages_cleared;
    e.faction        = a->is_alien ? 1u : 0u;
    e.deaths         = (uint8_t)(a->deaths > 255u ? 255u : a->deaths);
    e.continues      = (uint8_t)(a->continues_used > 255 ? 255 : a->continues_used);
    e.rank           = a->final_rank;
    memcpy(e.initials, a->entry_initials, 4);
    e.initials[3] = '\0';

    uint32_t pos = a->high_score_count;
    for (uint32_t i = 0; i < a->high_score_count; ++i) {
        if (e.score > a->high_scores[i].score) { pos = i; break; }
    }
    if (pos < AFO_ARCADE_MAX_SCORES) {
        uint32_t end = (a->high_score_count < AFO_ARCADE_MAX_SCORES)
                           ? a->high_score_count
                           : (AFO_ARCADE_MAX_SCORES - 1u);
        for (uint32_t j = end; j > pos; --j) {
            a->high_scores[j] = a->high_scores[j - 1u];
        }
        a->high_scores[pos] = e;
        if (a->high_score_count < AFO_ARCADE_MAX_SCORES) a->high_score_count++;
        a->saved_row_idx = (int)pos;
        arcade_save_scores(a);
    }
}

static void arcade_set_banner(AfoArcadeState *a, const char *txt, uint32_t ms) {
    snprintf(a->banner_text, sizeof(a->banner_text), "%s", txt);
    a->banner_ms = ms;
}

static void arcade_enter_modal(AfoRestoration *r, AfoArcadePhase next_phase) {
    if (!r) return;
    r->arcade.phase = next_phase;
    if (!r->modal_bg_valid && r->sh) {
        int pixels = r->sh->fb_w * r->sh->fb_h;
        if (pixels > 0 && pixels <= AFO_FB_MAX_PIXELS) {
            memcpy(r->modal_bg, r->sh->fb_rgb565, (size_t)pixels * sizeof(uint16_t));
            r->modal_bg_w = r->sh->fb_w;
            r->modal_bg_h = r->sh->fb_h;
            r->modal_bg_valid = true;
        }
    }
}

static void arcade_trigger_stage_clear(AfoRestoration *r) {
    if (!r) return;
    AfoArcadeState *a = &r->arcade;
    if (!a->active || a->phase != ARCADE_PHASE_PLAYING) return;
    a->stages_cleared++;
    if (!r->is_p2 && r->apack && r->cfg->audio_pack) {
        afo_audio_pack_play_win(r->apack, a->is_alien);
    }
    /* Endless 4-stage loop: +30s Time Extended (uncapped, can exceed 180s) */
    a->timer_ms += AFO_ARCADE_EXTEND_MS;
    a->phase = ARCADE_PHASE_STAGE_CLEAR;
    a->stage_clear_ms = 2200u;
    int next_loop = ((a->stage_idx + 1) / AFO_ARCADE_STAGES) + 1;
    if (((a->stage_idx + 1) % AFO_ARCADE_STAGES) == 0) {
        char msg[48];
        snprintf(msg, sizeof(msg), "LOOP %d CLEAR! +30S -> LOOP %d", next_loop - 1, next_loop);
        arcade_set_banner(a, msg, 2200u);
    } else {
        arcade_set_banner(a, "STAGE COMPLETE! +30S TIME EXTENDED", 2200u);
    }
    printf("[arcade] Stage %d cleared! (+30s -> %ds remaining, score=%u, next=Stage %d Loop %d)\n",
           a->stage_idx + 1, a->timer_ms / 1000, a->combat_score, a->stage_idx + 2, next_loop);
}

static void arcade_free_arena_ai(AfoRestoration *r) {
    if (!r || !r->cpu) return;
    ArmCpu *cpu = r->cpu;
    AfoArcadeState *a = &r->arcade;
    for (int i = 0; i < a->ai_count && i < AFO_ARCADE_MAX_AI; ++i) {
        uint32_t veh  = a->ai_vehs[i];
        uint32_t ctrl = a->ai_ctrls[i];
        if (veh && arm_is_mapped(cpu, veh + 0x200u)) {
            arm_call(cpu, 0x1002F934u, veh, 0u, 0u, 0u);
        }
        if (ctrl && arm_is_mapped(cpu, ctrl + 0x08u)) {
            uint32_t vt = arm_r32(cpu, ctrl + 0x04u);
            if (vt && arm_is_mapped(cpu, vt + 0x0Cu)) {
                uint32_t dtor = arm_r32(cpu, vt + 0x08u);
                if (dtor) arm_call(cpu, dtor, ctrl, 3u, 0u, 0u);
            }
        }
        a->ai_vehs[i] = 0u;
        a->ai_ctrls[i] = 0u;
        a->ai_anchor_x[i] = 0;
        a->ai_anchor_z[i] = 0;
        a->ai_stuck_ms[i] = 0u;
    }
    a->ai_count = 0;
    a->ai_last_check_ms = 0u;
    a->enemies_spawned = false;
}

/* ============================================================================
 * Collision-Map Seam Welding, Anti-Wall-Tunneling & Stuck-AI Recovery
 * ========================================================================== */

static inline int64_t cmap_cross2d(int32_t ox, int32_t oz,
                                   int32_t ax, int32_t az,
                                   int32_t bx, int32_t bz) {
    return (int64_t)(ax - ox) * (int64_t)(bz - oz) -
           (int64_t)(az - oz) * (int64_t)(bx - ox);
}

static bool cmap_seg_crosses_wall(ArmCpu *cpu, uint32_t cmap,
                                  int32_t p0x, int32_t p0z,
                                  int32_t p1x, int32_t p1z) {
    if (!cmap || (p0x == p1x && p0z == p1z)) return false;
    if (!arm_is_mapped(cpu, cmap + 0x08u)) return false;
    uint32_t plist = arm_r32(cpu, cmap + 0x04u);
    if (!plist || !arm_is_mapped(cpu, plist + 0x08u)) return false;
    uint32_t pdata  = arm_r32(cpu, plist + 0x00u);
    uint32_t pcount = arm_r32(cpu, plist + 0x04u);
    if (!pdata || pcount == 0u || pcount > 128u || !arm_is_mapped(cpu, pdata + pcount * 4u - 1u)) {
        return false;
    }

    int32_t mnx = (p0x < p1x) ? p0x : p1x;
    int32_t mxx = (p0x > p1x) ? p0x : p1x;
    int32_t mnz = (p0z < p1z) ? p0z : p1z;
    int32_t mxz = (p0z > p1z) ? p0z : p1z;

    for (uint32_t p = 0; p < pcount; ++p) {
        uint32_t poly = arm_r32(cpu, pdata + (p << 2u));
        if (!poly || !arm_is_mapped(cpu, poly + 0x50u)) continue;
        int32_t bminx = (int32_t)arm_r32(cpu, poly + 0x40u);
        int32_t bminz = (int32_t)arm_r32(cpu, poly + 0x44u);
        int32_t bmaxx = (int32_t)arm_r32(cpu, poly + 0x48u);
        int32_t bmaxz = (int32_t)arm_r32(cpu, poly + 0x4Cu);
        if (mxx < bminx || mnx > bmaxx || mxz < bminz || mnz > bmaxz) continue;

        uint32_t vdata  = arm_r32(cpu, poly + 0x00u);
        uint32_t vcount = arm_r32(cpu, poly + 0x04u);
        if (!vdata || vcount < 2u || vcount > 512u || !arm_is_mapped(cpu, vdata + vcount * 8u - 1u)) {
            continue;
        }
        int32_t ax = (int32_t)arm_r32(cpu, vdata + 0x0u);
        int32_t az = (int32_t)arm_r32(cpu, vdata + 0x4u);
        for (uint32_t i = 1; i < vcount; ++i) {
            int32_t bx = (int32_t)arm_r32(cpu, vdata + (i << 3u) + 0x0u);
            int32_t bz = (int32_t)arm_r32(cpu, vdata + (i << 3u) + 0x4u);
            int32_t enx = (ax < bx) ? ax : bx;
            int32_t exx = (ax > bx) ? ax : bx;
            int32_t enz = (az < bz) ? az : bz;
            int32_t exz = (az > bz) ? az : bz;
            if (!(mxx < enx || mnx > exx || mxz < enz || mnz > exz)) {
                int64_t d1 = cmap_cross2d(ax, az, bx, bz, p0x, p0z);
                int64_t d2 = cmap_cross2d(ax, az, bx, bz, p1x, p1z);
                if (!((d1 > 0 && d2 > 0) || (d1 < 0 && d2 < 0))) {
                    int64_t d3 = cmap_cross2d(p0x, p0z, p1x, p1z, ax, az);
                    int64_t d4 = cmap_cross2d(p0x, p0z, p1x, p1z, bx, bz);
                    if (!((d3 > 0 && d4 > 0) || (d3 < 0 && d4 < 0))) {
                        if (d1 != 0 || d2 == 0) {
                            return true;
                        }
                    }
                }
            }
            ax = bx;
            az = bz;
        }
    }
    return false;
}

static void cmap_push_bridge_poly(ArmCpu *cpu, uint32_t cmap,
                                  int32_t x1, int32_t z1, int32_t x2, int32_t z2) {
    uint32_t plist = arm_r32(cpu, cmap + 0x04u);
    if (!plist || !arm_is_mapped(cpu, plist + 0x0Cu)) return;
    uint32_t poly = arm_call(cpu, 0x1005E5BCu, 0x5Cu, 0u, 0u, 0u);
    if (!poly || cpu->faulted) return;
    arm_call(cpu, 0x10019EC0u, poly, 0u, 0u, 0u);
    arm_call(cpu, 0x10019FE8u, poly, (uint32_t)x1, (uint32_t)z1, 0u);
    arm_call(cpu, 0x10019FE8u, poly, (uint32_t)x2, (uint32_t)z2, 0u);
    if (cpu->faulted) return;

    uint32_t data  = arm_r32(cpu, plist + 0x00u);
    uint32_t count = arm_r32(cpu, plist + 0x04u);
    uint32_t cap   = arm_r32(cpu, plist + 0x08u);
    if (count >= cap) {
        uint32_t new_cap = (cap > 0u) ? (cap << 1u) : 8u;
        uint32_t new_buf = arm_call(cpu, 0x1005E5C8u, new_cap << 2u, 0u, 0u, 0u);
        if (!new_buf || cpu->faulted) return;
        if (data && count > 0u) {
            arm_call(cpu, 0x100D476Cu, new_buf, data, count << 2u, 0u);
        }
        if (data) {
            arm_call(cpu, 0x1005E5DCu, data, 0u, 0u, 0u);
        }
        arm_w32(cpu, plist + 0x00u, new_buf);
        arm_w32(cpu, plist + 0x08u, new_cap);
        data = new_buf;
    }
    arm_w32(cpu, data + (count << 2u), poly);
    arm_w32(cpu, plist + 0x04u, count + 1u);
}

/* Seal unintended pillar gaps (<4u) and open perimeter seams (including Beach's 12.5u hole)
 * so all 4 multiplayer_*.xff arenas are 100% watertight without touching 16u doorways. */
static void cmap_weld_arena_walls(AfoRestoration *r, uint32_t cmap) {
    if (!r || !r->cpu || !cmap || cmap == r->cmap_welded_va) return;
    ArmCpu *cpu = r->cpu;
    if (!arm_is_mapped(cpu, cmap + 0x08u)) return;
    uint32_t plist = arm_r32(cpu, cmap + 0x04u);
    if (!plist || !arm_is_mapped(cpu, plist + 0x0Cu)) return;
    uint32_t pdata  = arm_r32(cpu, plist + 0x00u);
    uint32_t pcount = arm_r32(cpu, plist + 0x04u);
    if (!pdata || pcount == 0u || pcount > 64u || !arm_is_mapped(cpu, pdata + pcount * 4u - 1u)) {
        return;
    }

    r->cmap_welded_va = cmap;
    int32_t gminx = 0x7FFFFFFF, gminz = 0x7FFFFFFF;
    int32_t gmaxx = -0x7FFFFFFF, gmaxz = -0x7FFFFFFF;

    uint32_t orig_polys[64];
    bool     closed[64];
    int      self_closed = 0, seams_welded = 0;

    const int64_t eps2   = (int64_t)(0x1999) * (int64_t)(0x1999);      /* (0.1u)^2 */
    const int64_t self2  = (int64_t)(4 << 16) * (int64_t)(4 << 16);    /* (4.0u)^2 */
    const int64_t seam2a = (int64_t)(4 << 16) * (int64_t)(4 << 16);    /* (4.0u)^2 */
    const int64_t seam2b = (int64_t)(135 * 65536 / 10) * (int64_t)(135 * 65536 / 10); /* (13.5u)^2 */

    for (uint32_t p = 0; p < pcount; ++p) {
        orig_polys[p] = arm_r32(cpu, pdata + (p << 2u));
        closed[p] = false;
        uint32_t poly = orig_polys[p];
        if (!poly || !arm_is_mapped(cpu, poly + 0x50u)) continue;
        uint32_t vdata  = arm_r32(cpu, poly + 0x00u);
        uint32_t vcount = arm_r32(cpu, poly + 0x04u);
        if (!vdata || vcount < 2u || vcount > 512u || !arm_is_mapped(cpu, vdata + vcount * 8u - 1u)) {
            continue;
        }
        int32_t bminx = (int32_t)arm_r32(cpu, poly + 0x40u);
        int32_t bminz = (int32_t)arm_r32(cpu, poly + 0x44u);
        int32_t bmaxx = (int32_t)arm_r32(cpu, poly + 0x48u);
        int32_t bmaxz = (int32_t)arm_r32(cpu, poly + 0x4Cu);
        if (bminx < gminx) gminx = bminx;
        if (bminz < gminz) gminz = bminz;
        if (bmaxx > gmaxx) gmaxx = bmaxx;
        if (bmaxz > gmaxz) gmaxz = bmaxz;

        if (vcount >= 3u) {
            int32_t x0 = (int32_t)arm_r32(cpu, vdata + 0x0u);
            int32_t z0 = (int32_t)arm_r32(cpu, vdata + 0x4u);
            int32_t x1 = (int32_t)arm_r32(cpu, vdata + ((vcount - 1u) << 3u) + 0x0u);
            int32_t z1 = (int32_t)arm_r32(cpu, vdata + ((vcount - 1u) << 3u) + 0x4u);
            int64_t dx = (int64_t)x0 - (int64_t)x1;
            int64_t dz = (int64_t)z0 - (int64_t)z1;
            int64_t d2 = dx * dx + dz * dz;
            if (d2 <= eps2) {
                closed[p] = true;
            } else if (d2 < self2) {
                arm_call(cpu, 0x10019FE8u, poly, (uint32_t)x0, (uint32_t)z0, 0u);
                closed[p] = true;
                self_closed++;
            }
        }
    }

    r->cmap_min_x = gminx;
    r->cmap_min_z = gminz;
    r->cmap_max_x = gmaxx;
    r->cmap_max_z = gmaxz;

    /* Collect open endpoints of chains with >= 3 vertices */
    struct { uint32_t poly_idx; int32_t x; int32_t z; bool used; } ends[128];
    int end_cnt = 0;
    for (uint32_t p = 0; p < pcount && end_cnt + 2 <= 128; ++p) {
        if (closed[p]) continue;
        uint32_t poly = orig_polys[p];
        if (!poly || !arm_is_mapped(cpu, poly + 0x50u)) continue;
        uint32_t vdata  = arm_r32(cpu, poly + 0x00u);
        uint32_t vcount = arm_r32(cpu, poly + 0x04u);
        if (!vdata || vcount < 3u || vcount > 512u) continue;
        ends[end_cnt].poly_idx = p;
        ends[end_cnt].x = (int32_t)arm_r32(cpu, vdata + 0x0u);
        ends[end_cnt].z = (int32_t)arm_r32(cpu, vdata + 0x4u);
        ends[end_cnt].used = false;
        end_cnt++;
        ends[end_cnt].poly_idx = p;
        ends[end_cnt].x = (int32_t)arm_r32(cpu, vdata + ((vcount - 1u) << 3u) + 0x0u);
        ends[end_cnt].z = (int32_t)arm_r32(cpu, vdata + ((vcount - 1u) << 3u) + 0x4u);
        ends[end_cnt].used = false;
        end_cnt++;
    }

    const int64_t passes[2] = { seam2a, seam2b };
    for (int pass = 0; pass < 2; ++pass) {
        int64_t lim2 = passes[pass];
        for (int iter = 0; iter < end_cnt; ++iter) {
            int bi = -1, bj = -1;
            int64_t bd2 = lim2;
            for (int i = 0; i < end_cnt; ++i) {
                if (ends[i].used) continue;
                int nj = -1;
                int64_t nd2 = lim2;
                for (int j = 0; j < end_cnt; ++j) {
                    if (i == j || ends[j].used || ends[i].poly_idx == ends[j].poly_idx) continue;
                    int64_t dx = (int64_t)ends[i].x - (int64_t)ends[j].x;
                    int64_t dz = (int64_t)ends[i].z - (int64_t)ends[j].z;
                    int64_t d2 = dx * dx + dz * dz;
                    if (d2 < nd2) { nd2 = d2; nj = j; }
                }
                if (nj < 0) continue;
                /* Check mutual nearest */
                int rk = -1;
                int64_t rd2 = lim2;
                for (int k = 0; k < end_cnt; ++k) {
                    if (k == nj || ends[k].used || ends[k].poly_idx == ends[nj].poly_idx) continue;
                    int64_t dx = (int64_t)ends[nj].x - (int64_t)ends[k].x;
                    int64_t dz = (int64_t)ends[nj].z - (int64_t)ends[k].z;
                    int64_t d2 = dx * dx + dz * dz;
                    if (d2 < rd2) { rd2 = d2; rk = k; }
                }
                if (rk == i && nd2 < bd2) {
                    bd2 = nd2; bi = i; bj = nj;
                }
            }
            if (bi < 0) break;
            ends[bi].used = true;
            ends[bj].used = true;
            if (bd2 > eps2) {
                cmap_push_bridge_poly(cpu, cmap, ends[bi].x, ends[bi].z, ends[bj].x, ends[bj].z);
                seams_welded++;
            }
        }
    }

    if (self_closed > 0 || seams_welded > 0) {
        printf("[restore] welded %d pillar loops + %d perimeter seams on level %u\n",
               self_closed, seams_welded, r->current_level_id);
    }
}

static void arcade_relocate_ai(AfoRestoration *r, int ai_idx, uint32_t spawn_tbl) {
    ArmCpu *cpu = r->cpu;
    AfoArcadeState *a = &r->arcade;
    uint32_t veh  = a->ai_vehs[ai_idx];
    uint32_t ctrl = a->ai_ctrls[ai_idx];
    if (!veh || !spawn_tbl || !arm_is_mapped(cpu, veh + 0x210u)) return;

    uint32_t kind = a->is_alien ? 1u : 0u;
    if (!arm_is_mapped(cpu, spawn_tbl + kind * 4u + 4u)) return;
    uint32_t list_hdr = arm_r32(cpu, spawn_tbl + (kind << 2u));
    if (!list_hdr || !arm_is_mapped(cpu, list_hdr + 8u)) return;
    uint32_t coords_va = arm_r32(cpu, list_hdr + 0x0u);
    uint32_t count     = arm_r32(cpu, list_hdr + 0x4u);
    if (!coords_va || count == 0u || count > 64u || !arm_is_mapped(cpu, coords_va + count * 8u - 1u)) return;

    int32_t cur_x = (int32_t)arm_r32(cpu, veh + 0x1B0u);
    int32_t cur_z = (int32_t)arm_r32(cpu, veh + 0x1B4u);
    int32_t px = cur_x, pz = cur_z;
    if (r->player_veh_va && arm_is_mapped(cpu, r->player_veh_va + 0x1B8u)) {
        px = (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B0u);
        pz = (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B4u);
    }

    const int64_t occ2  = (int64_t)(4 << 16) * (int64_t)(4 << 16);
    const int64_t same2 = (int64_t)(10 << 16) * (int64_t)(10 << 16);
    int best_free = -1, best_any = 0;
    int64_t best_free_d2 = -1, best_any_d2 = -1;

    for (uint32_t i = 0; i < count; ++i) {
        int32_t sx = (int32_t)arm_r32(cpu, coords_va + (i << 3u) + 0x0u);
        int32_t sz = (int32_t)arm_r32(cpu, coords_va + (i << 3u) + 0x4u);
        int64_t pdx = (int64_t)sx - (int64_t)px;
        int64_t pdz = (int64_t)sz - (int64_t)pz;
        int64_t pd2 = pdx * pdx + pdz * pdz;
        int64_t cdx = (int64_t)sx - (int64_t)cur_x;
        int64_t cdz = (int64_t)sz - (int64_t)cur_z;
        bool away_from_stuck = (cdx * cdx + cdz * cdz >= same2);

        if (pd2 > best_any_d2) { best_any_d2 = pd2; best_any = (int)i; }

        bool occupied = !away_from_stuck;
        for (int k = 0; !occupied && k < a->ai_count && k < AFO_ARCADE_MAX_AI; ++k) {
            if (k == ai_idx) continue;
            uint32_t av = a->ai_vehs[k];
            if (!av || !arm_is_mapped(cpu, av + 0x200u) || arm_r32(cpu, av + 0x1F8u) == 0u) continue;
            int64_t adx = (int64_t)sx - (int64_t)(int32_t)arm_r32(cpu, av + 0x1B0u);
            int64_t adz = (int64_t)sz - (int64_t)(int32_t)arm_r32(cpu, av + 0x1B4u);
            if (adx * adx + adz * adz < occ2) occupied = true;
        }
        if (!occupied && pd2 > best_free_d2) {
            best_free_d2 = pd2;
            best_free = (int)i;
        }
    }

    int pick = (best_free >= 0) ? best_free : best_any;
    int32_t bx = (int32_t)arm_r32(cpu, coords_va + ((uint32_t)pick << 3u) + 0x0u);
    int32_t bz = (int32_t)arm_r32(cpu, coords_va + ((uint32_t)pick << 3u) + 0x4u);
    arm_w32(cpu, veh + 0x1B0u, (uint32_t)bx);
    arm_w32(cpu, veh + 0x1B4u, (uint32_t)bz);
    arm_w32(cpu, veh + 0x204u, 0u);
    arm_w32(cpu, veh + 0x208u, 0u);
    arm_w32(cpu, veh + 0x20Cu, 0u);
    if (ctrl && arm_is_mapped(cpu, ctrl + 0x14u)) {
        arm_w32(cpu, ctrl + 0x0Cu, (uint32_t)bx);
        arm_w32(cpu, ctrl + 0x10u, (uint32_t)bz);
    }
    a->ai_anchor_x[ai_idx] = bx;
    a->ai_anchor_z[ai_idx] = bz;
    a->ai_stuck_ms[ai_idx] = 0u;
    r->stuck_recoveries++;
    printf("[arcade] recovered stuck/OOB AI #%d -> spawn[%d/%u] (total=%u)\n",
           ai_idx, pick, count, r->stuck_recoveries);
}

static void arcade_monitor_stuck_ai(AfoRestoration *r, uint32_t gs) {
    if (!r || !r->cpu || !r->sh) return;
    AfoArcadeState *a = &r->arcade;
    if (a->phase != ARCADE_PHASE_PLAYING || !a->enemies_spawned || a->ai_count <= 0) return;

    uint32_t now = r->sh->vclock_ms;
    if (a->ai_last_check_ms == 0u) {
        a->ai_last_check_ms = now;
        return;
    }
    uint32_t dt = now - a->ai_last_check_ms;
    if (dt < 500u) return;
    if (dt > 2000u) dt = 500u;
    a->ai_last_check_ms = now;

    ArmCpu *cpu = r->cpu;
    uint32_t spawn_tbl = arm_r32(cpu, gs + 0x34u);
    if (!spawn_tbl) return;

    bool have_player = (r->player_veh_va && arm_is_mapped(cpu, r->player_veh_va + 0x1B8u));
    int32_t px = have_player ? (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B0u) : 0;
    int32_t pz = have_player ? (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B4u) : 0;

    for (int i = 0; i < a->ai_count && i < AFO_ARCADE_MAX_AI; ++i) {
        uint32_t veh = a->ai_vehs[i];
        if (!veh || !arm_is_mapped(cpu, veh + 0x200u)) continue;
        if (arm_r32(cpu, veh + 0x1F8u) == 0u) {
            a->ai_anchor_x[i] = 0;
            a->ai_anchor_z[i] = 0;
            a->ai_stuck_ms[i] = 0u;
            continue;
        }
        uint32_t cmap = arm_r32(cpu, veh + 0x1D0u);
        if (cmap) cmap_weld_arena_walls(r, cmap);

        int32_t ax = (int32_t)arm_r32(cpu, veh + 0x1B0u);
        int32_t az = (int32_t)arm_r32(cpu, veh + 0x1B4u);

        /* 1. Hard out-of-bounds recovery */
        if (r->cmap_welded_va &&
            (ax < r->cmap_min_x || ax > r->cmap_max_x ||
             az < r->cmap_min_z || az > r->cmap_max_z)) {
            arcade_relocate_ai(r, i, spawn_tbl);
            continue;
        }

        /* 2. Stuck-against-wall recovery (immobile < 2u for >= 6.5s with wall blocking LOS to player) */
        if (a->ai_anchor_x[i] == 0 && a->ai_anchor_z[i] == 0) {
            a->ai_anchor_x[i] = ax;
            a->ai_anchor_z[i] = az;
            a->ai_stuck_ms[i] = 0u;
            continue;
        }
        int32_t dx = ax - a->ai_anchor_x[i]; if (dx < 0) dx = -dx;
        int32_t dz = az - a->ai_anchor_z[i]; if (dz < 0) dz = -dz;
        if (dx > (2 << 16) || dz > (2 << 16)) {
            a->ai_anchor_x[i] = ax;
            a->ai_anchor_z[i] = az;
            a->ai_stuck_ms[i] = 0u;
        } else {
            a->ai_stuck_ms[i] += dt;
            if (a->ai_stuck_ms[i] >= 6500u) {
                if (have_player && cmap && cmap_seg_crosses_wall(cpu, cmap, ax, az, px, pz)) {
                    arcade_relocate_ai(r, i, spawn_tbl);
                } else {
                    a->ai_stuck_ms[i] = 3000u;
                }
            }
        }
    }
}

/* Prevent vehicle-to-vehicle separation (0x1000E8F4) or high-speed movement (0x1000FC28)
 * from ever pushing a vehicle across a zero-thickness wall polyline to the trapped back side. */
static bool hook_vehicle_collide(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->in_collide_guard || !r->in_3d_gameplay) return false;
    uint32_t veh = cpu->r[0];
    if (!veh || !arm_is_mapped(cpu, veh + 0x1D8u)) return false;
    uint32_t cmap = arm_r32(cpu, veh + 0x1D0u);
    if (!cmap) return false;

    if (cmap != r->cmap_welded_va) {
        cmap_weld_arena_walls(r, cmap);
    }

    int32_t old_x = (int32_t)arm_r32(cpu, veh + 0x1B0u);
    int32_t old_z = (int32_t)arm_r32(cpu, veh + 0x1B4u);

    r->in_collide_guard = true;
    arm_call(cpu, 0x1000E8F4u, veh, 0u, 0u, 0u);
    r->in_collide_guard = false;

    int32_t new_x = (int32_t)arm_r32(cpu, veh + 0x1B0u);
    int32_t new_z = (int32_t)arm_r32(cpu, veh + 0x1B4u);
    if (cmap_seg_crosses_wall(cpu, cmap, old_x, old_z, new_x, new_z)) {
        arm_w32(cpu, veh + 0x1B0u, (uint32_t)old_x);
        arm_w32(cpu, veh + 0x1B4u, (uint32_t)old_z);
        /* Re-run clean wall pushback from old_pos (strictly if it stays on the same side) */
        uint32_t push_va = AFO_RESTORE_STR_BASE + 0x240u;
        arm_w32(cpu, push_va + 0x0u, 0u);
        arm_w32(cpu, push_va + 0x4u, 0u);
        uint32_t vt = arm_r32(cpu, veh + 0x24u);
        uint32_t rad = 0x00030000u;
        if (vt && arm_is_mapped(cpu, vt + 0x108u)) {
            uint32_t rad_fn = arm_r32(cpu, vt + 0x104u);
            if (rad_fn) rad = arm_call(cpu, rad_fn, veh, 0u, 0u, 0u);
        }
        if (arm_call(cpu, 0x1001B114u, cmap, veh + 0x1B0u, rad, push_va) != 0u) {
            int32_t px = old_x + (int32_t)arm_r32(cpu, push_va + 0x0u);
            int32_t pz = old_z + (int32_t)arm_r32(cpu, push_va + 0x4u);
            if (!cmap_seg_crosses_wall(cpu, cmap, old_x, old_z, px, pz)) {
                arm_w32(cpu, veh + 0x1B0u, (uint32_t)px);
                arm_w32(cpu, veh + 0x1B4u, (uint32_t)pz);
            }
        }
        r->wall_blocks++;
    }
    return true;
}

static bool hook_vehicle_move(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->in_move_guard || !r->in_3d_gameplay) return false;
    uint32_t veh = cpu->r[0];
    if (!veh || !arm_is_mapped(cpu, veh + 0x210u)) return false;
    uint32_t cmap = arm_r32(cpu, veh + 0x1D0u);
    if (!cmap) return false;

    int32_t old_x = (int32_t)arm_r32(cpu, veh + 0x1B0u);
    int32_t old_z = (int32_t)arm_r32(cpu, veh + 0x1B4u);

    r->in_move_guard = true;
    arm_call(cpu, 0x1000FC28u, veh, 0u, 0u, 0u);
    r->in_move_guard = false;

    int32_t new_x = (int32_t)arm_r32(cpu, veh + 0x1B0u);
    int32_t new_z = (int32_t)arm_r32(cpu, veh + 0x1B4u);
    if (cmap_seg_crosses_wall(cpu, cmap, old_x, old_z, new_x, new_z)) {
        if (!cmap_seg_crosses_wall(cpu, cmap, old_x, old_z, new_x, old_z)) {
            arm_w32(cpu, veh + 0x1B0u, (uint32_t)new_x);
            arm_w32(cpu, veh + 0x1B4u, (uint32_t)old_z);
        } else if (!cmap_seg_crosses_wall(cpu, cmap, old_x, old_z, old_x, new_z)) {
            arm_w32(cpu, veh + 0x1B0u, (uint32_t)old_x);
            arm_w32(cpu, veh + 0x1B4u, (uint32_t)new_z);
        } else {
            arm_w32(cpu, veh + 0x1B0u, (uint32_t)old_x);
            arm_w32(cpu, veh + 0x1B4u, (uint32_t)old_z);
            arm_w32(cpu, veh + 0x204u, 0u);
            arm_w32(cpu, veh + 0x208u, 0u);
        }
        r->wall_blocks++;
    }
    return true;
}

static void arcade_spawn_arena_enemies(AfoRestoration *r, uint32_t game_scr) {
    if (!r || !r->cpu || !game_scr || !arm_is_mapped(r->cpu, game_scr + 0x78u)) return;
    ArmCpu *cpu = r->cpu;
    AfoArcadeState *a = &r->arcade;
    if (a->enemies_spawned) return;
    a->enemies_spawned = true;
    a->ai_count = 0;

    uint32_t scene     = arm_r32(cpu, game_scr + 0x14u);
    uint32_t lmgr      = arm_r32(cpu, game_scr + 0x24u);
    uint32_t spawn_tbl = arm_r32(cpu, game_scr + 0x34u);
    if (!scene || !lmgr || !spawn_tbl) return;

    /* Place player at their own faction's spawn point (kind 0 = alien_spawn, kind 1 = army_spawn) */
    uint32_t p_nid = arm_r32(cpu, game_scr + 0x70u);
    uint32_t cap   = arm_r32(cpu, scene + 0x08u);
    uint32_t nodes = arm_r32(cpu, scene + 0x0Cu);
    if (nodes && p_nid < cap && arm_is_mapped(cpu, nodes + p_nid * 4u)) {
        uint32_t pveh = arm_r32(cpu, nodes + p_nid * 4u);
        if (pveh && arm_is_mapped(cpu, pveh + 0x200u)) {
            r->player_veh_va = pveh;
            arm_call(cpu, 0x10021848u, spawn_tbl, a->is_alien ? 0u : 1u, pveh + 0x1B0u, 0u);
        }
    }

    /* Always spawn full 6 active opposing units from Stage 1 onward (2s auto-respawn -> >15 total) */
    int loop_num = (a->stage_idx / AFO_ARCADE_STAGES) + 1;
    int target_count = AFO_ARCADE_MAX_AI;

    /* Exact preloaded opposing soldier resource IDs (recomp_06.c:1173-1306) */
    static const uint32_t k_alien_enemies[6] = { 0x0BBCu, 0x0BBDu, 0x0BBEu, 0x0BBCu, 0x0BBDu, 0x0BBEu };
    static const uint32_t k_human_enemies[6] = { 0x0BC3u, 0x0BC4u, 0x0BC5u, 0x0BC3u, 0x0BC4u, 0x0BC5u };
    uint32_t enemy_spawn_kind = a->is_alien ? 1u : 0u; /* Army spawns=1, Alien spawns=0 */

    int spawned = 0;
    for (int i = 0; i < target_count; ++i) {
        uint32_t res_id = a->is_alien ? k_human_enemies[i] : k_alien_enemies[i];
        uint32_t veh = arm_call(cpu, 0x100104B0u, lmgr, res_id, 0u, 0u);
        if (!veh || cpu->faulted || !arm_is_mapped(cpu, veh + 0x230u)) continue;

        uint32_t nid = arm_call(cpu, 0x10032124u, veh, 0u, 0u, 0u);
        if (a->is_alien) {
            arm_call(cpu, 0x100103B0u, lmgr, nid, 0u, 0u); /* Add Human enemy to team 0 */
        } else {
            arm_call(cpu, 0x10010424u, lmgr, nid, 0u, 0u); /* Add Alien enemy to team 1 */
        }

        /* Reset vehicle (vtable[0xF0]) */
        uint32_t vt = arm_r32(cpu, veh + 0x24u);
        if (vt && arm_is_mapped(cpu, vt + 0xF4u)) {
            uint32_t reset_fn = arm_r32(cpu, vt + 0xF0u);
            if (reset_fn) arm_call(cpu, reset_fn, veh, 0u, 0u, 0u);
        }

        /* Place at opposing faction open-arena spawn point */
        arm_call(cpu, 0x10021848u, spawn_tbl, enemy_spawn_kind, veh + 0x1B0u, 0u);
        arm_w32(cpu, veh + 0x228u, 0x00400000u); /* Open-arena engagement awareness range */

        /* Allocate native AI controller (exact match to fn_100277FC, recomp_04.c:2865-2923) */
        uint32_t ctrl = 0u;
        int ai_kind = i % 4;
        if (ai_kind == 0) {
            ctrl = arm_call(cpu, 0x1005E5BCu, 0x14u, 0u, 0u, 0u);
            if (ctrl) ctrl = arm_call(cpu, 0x100037C8u, ctrl, 0u, 0u, 0u); /* default chase/fire */
        } else if (ai_kind == 1) {
            ctrl = arm_call(cpu, 0x1005E5BCu, 0x2Cu, 0u, 0u, 0u);
            if (ctrl) ctrl = arm_call(cpu, 0x10003638u, ctrl, 0u, 0u, 0u); /* dodge */
        } else if (ai_kind == 2) {
            uint32_t sub = arm_call(cpu, 0x1005E5BCu, 0x14u, 0u, 0u, 0u);
            if (sub) sub = arm_call(cpu, 0x100037C8u, sub, 0u, 0u, 0u);
            ctrl = arm_call(cpu, 0x1005E5BCu, 0x2Cu, 0u, 0u, 0u);
            if (ctrl) ctrl = arm_call(cpu, 0x10003638u, ctrl, sub, 0u, 0u); /* dodgeranged */
        } else {
            ctrl = arm_call(cpu, 0x1005E5BCu, 0x14u, 0u, 0u, 0u);
            if (ctrl) ctrl = arm_call(cpu, 0x10002C38u, ctrl, 0u, 0u, 0u); /* ranged */
        }
        if (ctrl && arm_is_mapped(cpu, ctrl + 0x14u)) {
            arm_w32(cpu, ctrl + 0x0Cu, arm_r32(cpu, veh + 0x1B0u));
            arm_w32(cpu, ctrl + 0x10u, arm_r32(cpu, veh + 0x1B4u));
            arm_call(cpu, 0x1002F934u, veh, ctrl, 0u, 0u);
        }

        a->ai_vehs[spawned]  = veh;
        a->ai_ctrls[spawned] = ctrl;
        spawned++;
    }
    a->ai_count = spawned;
    printf("[arcade] spawned %d open-arena AI enemies (loop=%d, target=%d)\n",
           spawned, loop_num, target_count);
}

/* ============================================================================
 * Cut Content & Restoration ARM Hooks
 * ========================================================================== */

/* 1. Resource load hook (0x1001F5F0):
 *    - Fixes Hovercraft 3D preloader bug in fn_10010688 (lr=0x1001072C: 0x0BBC -> 0x0BC1)
 *    - When 3D Campaign Enemies is enabled, remaps all 6 billboard enemy IDs to 3D pools
 *    - Sanitizes stale AfoResourceManager pool free-list heads after XFcScene::clear */
static bool hook_res_load(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->cut_models_fix && cpu->r[1] == 0x0BBCu && cpu->hook_caller_lr == 0x1001072Cu) {
        cpu->r[1] = 0x0BC1u; /* hovercraft3d.xff */
        r->hovercraft_fixes++;
    } else if (r->cfg->enemies_3d) {
        switch (cpu->r[1]) {
            case 0x0BBCu: cpu->r[1] = 0x0BC1u; r->enemy_3d_swaps++; break;
            case 0x0BBDu: cpu->r[1] = 0x0BBFu; r->enemy_3d_swaps++; break;
            case 0x0BBEu: cpu->r[1] = 0x0BC0u; r->enemy_3d_swaps++; break;
            case 0x0BC3u: cpu->r[1] = 0x0BB9u; r->enemy_3d_swaps++; break;
            case 0x0BC4u: cpu->r[1] = 0x0BBAu; r->enemy_3d_swaps++; break;
            case 0x0BC5u: cpu->r[1] = 0x0BBBu; r->enemy_3d_swaps++; break;
            default: break;
        }
    }

    uint32_t self = cpu->r[0];
    uint32_t id   = cpu->r[1];
    if (self && arm_is_mapped(cpu, self + 0x08u)) {
        uint32_t scene = arm_r32(cpu, self);
        if (scene && arm_is_mapped(cpu, scene + 0x10u)) {
            uint32_t cap   = arm_r32(cpu, scene + 0x08u);
            uint32_t nodes = arm_r32(cpu, scene + 0x0Cu);
            uint32_t entry = arm_call(cpu, 0x1001F510u, self, id, 0u, 0u);
            if (entry && nodes && cap > 0u && arm_is_mapped(cpu, entry + 0x34u)) {
                uint32_t list    = entry + 0x24u;
                uint32_t iter_va = AFO_RESTORE_STR_BASE + 0x200u;
                for (int guard = 0; guard < 64; ++guard) {
                    uint32_t iter = arm_call(cpu, 0x100DD794u, list, 0u, 0u, 0u);
                    if (!iter) break;
                    arm_w32(cpu, iter_va, iter);
                    if (arm_call(cpu, 0x100DEF94u, iter_va, 0u, 0u, 0u) == 0u) break;
                    uint32_t ent = arm_call(cpu, 0x100DE014u, iter_va, 0u, 0u, 0u);
                    bool valid = false;
                    if (ent && arm_is_mapped(cpu, ent + 0x28u)) {
                        uint32_t nid = arm_r32(cpu, ent + 0x04u);
                        if (nid < cap && arm_is_mapped(cpu, nodes + nid * 4u) &&
                            arm_r32(cpu, nodes + nid * 4u) == ent) {
                            valid = true;
                        }
                    }
                    if (valid) break;
                    arm_call(cpu, 0x100E2234u, list, iter_va, 1u, 0u);
                }
            }
        }
    }
    return false;
}

/* 1b. Guard XFcScene::attachNode (0x1002C30C) against out-of-range scene node IDs */
static bool hook_scene_attach_node(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va; (void)user;
    uint32_t scene = cpu->r[0];
    uint32_t root  = cpu->r[1];
    uint32_t node  = cpu->r[2];
    if (!scene || !arm_is_mapped(cpu, scene + 0x10u)) {
        cpu->r[0] = 0u;
        return true;
    }
    uint32_t cap   = arm_r32(cpu, scene + 0x08u);
    uint32_t nodes = arm_r32(cpu, scene + 0x0Cu);
    if (!nodes || node >= cap || !arm_is_mapped(cpu, nodes + node * 4u)) {
        fprintf(stderr, "[restore] blocked invalid XFcScene::attachNode(root=0x%X, node=0x%X, cap=%u)\n",
                root, node, cap);
        cpu->r[0] = 0u;
        return true;
    }
    if (root != 0xFFFFFFFFu &&
        (root >= cap || !arm_is_mapped(cpu, nodes + root * 4u))) {
        fprintf(stderr, "[restore] blocked invalid XFcScene::attachNode parent(root=0x%X, cap=%u)\n",
                root, cap);
        cpu->r[0] = 0u;
        return true;
    }
    return false;
}

/* 1c. Fix Continue (autosave.dat) crash in AfoGame::deserializeState (0x100112C8) */
static bool hook_vehicle_dummy_ctor(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va; (void)user;
    uint32_t obj = cpu->r[0];
    if (obj && arm_is_mapped(cpu, obj) && arm_is_mapped(cpu, obj + 0x354u)) {
        arm_memset_guest(cpu, obj, 0, 0x358u);
    }
    return false;
}

/* 2. Human tank destroyed 3D models (m109a2_destroyed.xff & merkava_destroyed.xff) */
static bool hook_human_tank_ctor(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->cut_models_fix && cpu->r[1] == 0x100E31A4u) {
        uint32_t lr = cpu->hook_caller_lr;
        if (lr == 0x100011DCu || lr == 0x1000148Cu) {
            cpu->r[1] = g_str_m109_destroyed;
            r->wreck_fixes++;
        } else if (lr == 0x1000123Cu || lr == 0x100014ECu) {
            cpu->r[1] = g_str_merkava_destroyed;
            r->wreck_fixes++;
        }
    }
    return false;
}

/* 3. Alien enemy destroyed 3D models when 3D Campaign Enemies is enabled */
static bool hook_alien_veh_ctor(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->enemies_3d && cpu->r[1] == 0x100E31A4u) {
        uint32_t lr = cpu->hook_caller_lr;
        if (lr == 0x100012FCu) {
            cpu->r[1] = 0x100E3360u;
            r->wreck_fixes++;
        } else if (lr == 0x10001358u) {
            cpu->r[1] = 0x100E3388u;
            r->wreck_fixes++;
        }
    }
    return false;
}

/* 3b. Track gameplay XFcCamera* on XFcCamera::init (0x10033784) */
static bool hook_camera_init(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->sh && (r->sh->fb_w != AFO_FB_WIDTH || r->sh->fb_h != AFO_FB_HEIGHT)) {
        uint32_t sp = cpu->r[13];
        uint32_t vw = arm_r32(cpu, sp + 0u);
        uint32_t vh = arm_r32(cpu, sp + 4u);
        if (cpu->hook_caller_lr == 0x1001642Cu || (vw == 0xA6u && vh == 0xB2u)) {
            r->active_camera_va = cpu->r[0];
            r->camera_expanded  = false;
        }
    }
    return false;
}

/* 3c. Hook XFcScene::render (0x1002CE54): expand camera viewport & stretch sky/ground */
static bool hook_scene_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->sh) r->scene_render_stamp = r->sh->vclock_ms;
    if (!r->sh || (r->sh->fb_w == AFO_FB_WIDTH && r->sh->fb_h == AFO_FB_HEIGHT)) {
        return false;
    }
    int bw = r->sh->fb_w;
    int bh = r->sh->fb_h;
    int hud_h = (bw >= 340 && bh >= 360) ? 50 : 25;

    if (!r->camera_expanded && r->active_camera_va && arm_is_mapped(cpu, r->active_camera_va + 0xB0u)) {
        r->camera_expanded = true;
        uint32_t cam = r->active_camera_va;
        uint32_t vp_y = (uint32_t)hud_h;
        uint32_t vp_h = (bh > hud_h) ? (uint32_t)(bh - hud_h) : (uint32_t)bh;
        uint32_t args[8] = {
            cam,
            arm_r32(cpu, cam + 0x64u),
            0u,
            vp_y,
            (uint32_t)bw,
            vp_h,
            arm_r32(cpu, cam + 0xA8u),
            arm_r32(cpu, cam + 0xACu)
        };
        arm_call_n(cpu, 0x10033784u, args, 8);
    }

    uint32_t core = r->sh->tls_va;
    if (core && arm_is_mapped(cpu, core + 0x54u)) {
        uint32_t surf = arm_r32(cpu, core + 0x54u);
        uint32_t isurf = (surf && arm_is_mapped(cpu, surf)) ? arm_r32(cpu, surf) : 0u;
        if (isurf && arm_is_mapped(cpu, isurf + 0x20u)) {
            uint32_t px_va = arm_r32(cpu, isurf + 0x04u);
            uint32_t sw    = arm_r32(cpu, isurf + 0x1Cu);
            uint32_t sh_px = arm_r32(cpu, isurf + 0x20u);
            if (px_va && sw == (uint32_t)bw && sh_px == (uint32_t)bh && arm_is_mapped(cpu, px_va)) {
                static uint16_t patch[166 * 178];
                for (int sy = 0; sy < 178; ++sy) {
                    uint32_t row_va = px_va + (uint32_t)(((25 + sy) * bw + 5) * 2);
                    arm_memcpy_from_guest(cpu, &patch[sy * 166], row_va, 166u * 2u);
                }
                static uint16_t line[AFO_FB_MAX_W];
                int dst_h = (bh > hud_h) ? (bh - hud_h) : bh;
                for (int dy = 0; dy < dst_h; ++dy) {
                    int sy = (dy * 178) / dst_h;
                    const uint16_t *srow = &patch[sy * 166];
                    for (int dx = 0; dx < bw; ++dx) {
                        int sx = (dx * 166) / bw;
                        line[dx] = srow[sx];
                    }
                    arm_memcpy_to_guest(cpu, px_va + (uint32_t)((hud_h + dy) * bw * 2), line, (size_t)bw * 2u);
                }
            }
        }
    }
    return false;
}

/* 3d. Fix Army Base (multiplayer_airport.xff) ground-plane holes & out-of-bounds black void:
 *     AfoGroundPlane::render (0x100184B8) samples a 48x48 tile grid via fn_1001970C.
 *     Missing cells (grid_id == 0) or out-of-bounds (tx, tz) normally return 0x0000 (pitch black).
 *     Once per level, flood-fill empty cells from nearest populated neighbor tiles and clamp
 *     out-of-bounds sampling in fn_1001970C to the border tiles so zero black voids appear. */
static bool hook_ground_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t ground = cpu->r[0];
    if (!ground || ground == r->ground_patched_va) return false;
    if (!arm_is_mapped(cpu, ground + 0x4810u)) return false;

    uint32_t ids[48 * 48];
    uint32_t pxs[48 * 48];
    int empty_cnt = 0;
    uint32_t fallback_id = 0u;
    uint32_t fallback_px = 0u;

    for (int i = 0; i < 48 * 48; ++i) {
        ids[i] = arm_r32(cpu, ground + 0x000Cu + (uint32_t)i * 4u);
        pxs[i] = arm_r32(cpu, ground + 0x240Cu + (uint32_t)i * 4u);
        if (ids[i] == 0u || pxs[i] == 0u) {
            ids[i] = 0u;
            pxs[i] = 0u;
            empty_cnt++;
        } else if (!fallback_px) {
            fallback_id = ids[i];
            fallback_px = pxs[i];
        }
    }

    if (!fallback_px) {
        r->ground_patched_va = ground;
        r->ground_fallback_px = 0u;
        return false;
    }

    /* Multi-pass nearest-neighbor flood-fill so holes around bunker doorways inherit exact adjacent tiles */
    if (empty_cnt > 0) {
        uint32_t next_ids[48 * 48];
        uint32_t next_pxs[48 * 48];
        for (int pass = 0; pass < 48 && empty_cnt > 0; ++pass) {
            memcpy(next_ids, ids, sizeof(ids));
            memcpy(next_pxs, pxs, sizeof(pxs));
            int filled = 0;
            for (int tx = 0; tx < 48; ++tx) {
                for (int tz = 0; tz < 48; ++tz) {
                    int idx = tx * 48 + tz;
                    if (ids[idx] != 0u) continue;
                    static const int k_dx[4] = { -1, 1, 0, 0 };
                    static const int k_dz[4] = { 0, 0, -1, 1 };
                    for (int d = 0; d < 4; ++d) {
                        int nx = tx + k_dx[d];
                        int nz = tz + k_dz[d];
                        if (nx >= 0 && nx < 48 && nz >= 0 && nz < 48) {
                            int nidx = nx * 48 + nz;
                            if (ids[nidx] != 0u && pxs[nidx] != 0u) {
                                next_ids[idx] = ids[nidx];
                                next_pxs[idx] = pxs[nidx];
                                filled++;
                                break;
                            }
                        }
                    }
                }
            }
            memcpy(ids, next_ids, sizeof(ids));
            memcpy(pxs, next_pxs, sizeof(pxs));
            empty_cnt -= filled;
            if (filled == 0) break;
        }

        int patched = 0;
        for (int i = 0; i < 48 * 48; ++i) {
            uint32_t orig_id = arm_r32(cpu, ground + 0x000Cu + (uint32_t)i * 4u);
            if (orig_id == 0u) {
                uint32_t fid = ids[i] ? ids[i] : fallback_id;
                uint32_t fpx = pxs[i] ? pxs[i] : fallback_px;
                arm_w32(cpu, ground + 0x000Cu + (uint32_t)i * 4u, fid);
                arm_w32(cpu, ground + 0x240Cu + (uint32_t)i * 4u, fpx);
                patched++;
            }
        }
        if (patched > 0) {
            printf("[restore] patched %d missing AfoGroundPlane tile cells on level %u\n",
                   patched, r->current_level_id);
        }
    }

    r->ground_patched_va      = ground;
    r->ground_fallback_px     = fallback_px;
    r->ground_fallback_stride = arm_r32(cpu, ground + 0x480Cu);
    return false;
}

static bool hook_ground_sample(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t ground = cpu->r[0];
    if (!ground || ground != r->ground_patched_va || !r->ground_fallback_px) {
        return false;
    }
    int32_t x = (int32_t)cpu->r[1];
    int32_t z = (int32_t)cpu->r[2];
    int32_t tx = x >> 7;
    int32_t tz = z >> 7;
    if (tx >= 0 && tx <= 47 && tz >= 0 && tz <= 47) {
        return false; /* Fast path: in-bounds cells are already 100% populated */
    }
    if (tx < 0) tx = 0;
    else if (tx > 47) tx = 47;
    if (tz < 0) tz = 0;
    else if (tz > 47) tz = 47;

    uint32_t idx_bytes = (uint32_t)(tx * 48 + tz) * 4u;
    uint32_t px_ptr = arm_r32(cpu, ground + 0x240Cu + idx_bytes);
    if (!px_ptr) px_ptr = r->ground_fallback_px;
    uint32_t stride = r->ground_fallback_stride;
    if (!px_ptr || !stride) return false;

    uint32_t lx = (uint32_t)x & 0x7Fu;
    uint32_t lz = (uint32_t)z & 0x7Fu;
    uint32_t addr = px_ptr + ((lz * stride + lx) << 1u);
    if (!arm_is_mapped(cpu, addr + 1u)) return false;

    cpu->r[0] = (uint32_t)arm_r16(cpu, addr);
    return true;
}

/* 4. Legacy register hook */
static bool hook_res_register(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va; (void)user;
    return false;
}

/* 5. Expand AfoSoundManager WAV array from 25 (0x19) -> 33 (0x21) slots for all 8 unused voices */
static bool hook_sound_mgr_ctor(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->sound_mgr_va = cpu->r[0];
    if (r->cfg->unused_voices && cpu->r[2] == 0x19u) {
        cpu->r[2] = 0x21u;
    }
    return false;
}

static void ensure_extra_voices_registered(AfoRestoration *r) {
    if (r->extra_voices_loaded || !r->cfg->unused_voices || !r->sound_mgr_va) return;
    r->extra_voices_loaded = true;
    ArmCpu *cpu = r->cpu;
    for (int i = 0; i < 8; ++i) {
        arm_call(cpu, 0x100263C4u, r->sound_mgr_va, (uint32_t)(0x19 + i), g_str_voices[i], 0u);
        if (cpu->faulted) break;
    }
    printf("[restore] registered 8 unused voice clips into native AfoSoundManager slots 0x19..0x20\n");
}

/* 5b. AfoSoundManager::playMusic hook (0x10026448):
 *     Whenever Dreamcast BGM WAVs are detected and DC Audio Pack is enabled, automatically
 *     disable Nokia BGM while leaving Nokia SFX and voices untouched. */
static bool hook_music_play(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->sound_mgr_va = cpu->r[0];
    int32_t  track = (int32_t)cpu->r[1];
    uint32_t vol   = cpu->r[2];
    if (!r->bgm_sync_internal) {
        r->last_bgm_track = track;
        r->last_bgm_vol   = vol;
    }
    if (r->apack && r->cfg->audio_pack && afo_audio_pack_has_bgm(r->apack)) {
        if (track >= 0) {
            cpu->r[1] = 0xFFFFFFFFu;
            cpu->r[2] = 0u;
        }
    }
    return false;
}

/* 6. Sound play hook (0x10026568): wires all 8 unused voices + Arcade pickup bonuses */
static bool hook_sound_play(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t sid = cpu->r[1];

    if (r->cfg->unused_voices && r->sound_mgr_va) {
        ensure_extra_voices_registered(r);
        if (sid >= 0x0Bu && sid <= 0x0Du) {
            static const uint32_t k_hpool[8] = { 0x0Bu, 0x1Au, 0x0Cu, 0x20u, 0x0Du, 0x1Fu, 0x1Bu, 0x1Cu };
            uint32_t pick = k_hpool[r->human_voice_rr++ % 8u];
            cpu->r[1] = pick;
            if (pick >= 0x19u) r->extra_voice_plays++;
        } else if (sid == 0x0Eu || sid == 0x0Fu) {
            static const uint32_t k_apool[5] = { 0x0Eu, 0x19u, 0x0Fu, 0x1Du, 0x1Eu };
            uint32_t pick = k_apool[r->alien_voice_rr++ % 5u];
            cpu->r[1] = pick;
            if (pick >= 0x19u) r->extra_voice_plays++;
        } else if (sid == 0x06u && r->arcade.active && r->arcade.stage_idx > 0) {
            cpu->r[1] = 0x1Bu;
            r->extra_voice_plays++;
        } else if (sid == 0x05u && r->arcade.active && r->arcade.stage_idx > 0) {
            cpu->r[1] = 0x1Eu;
            r->extra_voice_plays++;
        }
    }

    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
        r->arcade.active && r->arcade.in_gameplay &&
        r->arcade.phase == ARCADE_PHASE_PLAYING) {
        if (sid >= 0x11u && sid <= 0x17u) {
            uint32_t pts = 250u * (uint32_t)(r->arcade.combo > 0 ? r->arcade.combo : 1);
            r->arcade.combat_score += pts;
        }
    }
    return false;
}

/* 6b. Exact enemy kill (lr=0x1000E1E4) & campaign HUD text suppression during Arcade Mode */
static bool hook_hud_message(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t lr = cpu->hook_caller_lr;

    if (lr == 0x1000E1E4u) {
        if (r->cfg->unused_voices && r->sound_mgr_va) {
            ensure_extra_voices_registered(r);
            if (r->arcade.is_alien) {
                static const uint32_t k_acut[3] = { 0x19u, 0x1Du, 0x1Eu };
                uint32_t pick = k_acut[r->alien_voice_rr++ % 3u];
                arm_call(cpu, 0x10026568u, r->sound_mgr_va, pick, 0x8000u, 0u);
                r->extra_voice_plays++;
            } else {
                static const uint32_t k_hcut[5] = { 0x1Au, 0x20u, 0x1Fu, 0x1Bu, 0x1Cu };
                uint32_t pick = k_hcut[r->human_voice_rr++ % 5u];
                arm_call(cpu, 0x10026568u, r->sound_mgr_va, pick, 0x8000u, 0u);
                r->extra_voice_plays++;
            }
        }
        if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
            r->arcade.active && r->arcade.in_gameplay &&
            r->arcade.phase == ARCADE_PHASE_PLAYING) {
            AfoArcadeState *a = &r->arcade;
            a->kills++;
            a->stage_kills++;
            a->combo = (a->combo < 8) ? (a->combo + 1) : 8;
            if (a->combo > a->max_combo) a->max_combo = a->combo;
            a->combo_decay_ms = 5500u;

            uint32_t pts = 500u + (uint32_t)(a->combo > 1 ? (a->combo - 1) * 250 : 0);
            a->combat_score += pts;

            /* Dreamcast Med-Bot drop (~30% chance on kill: restores +34% HP) */
            a->medbot_rng = a->medbot_rng * 1664525u + 1013904223u;
            bool got_medbot = false;
            if (((a->medbot_rng >> 16) % 100u) < 30u &&
                r->player_veh_va && arm_is_mapped(cpu, r->player_veh_va + 0x1FCu)) {
                uint32_t hp = arm_r32(cpu, r->player_veh_va + 0x1F8u);
                if (hp < 100u) {
                    hp += 34u;
                    if (hp > 100u) hp = 100u;
                    arm_w32(cpu, r->player_veh_va + 0x1F8u, hp);
                    got_medbot = true;
                }
            }

            if (a->stage_kills >= a->stage_quota) {
                arcade_trigger_stage_clear(r);
            } else {
                char msg[48];
                if (got_medbot) {
                    snprintf(msg, sizeof(msg), "KILL X%d +%u  MED-BOT +34%% HP", a->combo, pts);
                } else if (a->combo > 1) {
                    snprintf(msg, sizeof(msg), "KILL X%d  +%u PTS", a->combo, pts);
                } else {
                    int rem = a->stage_quota - a->stage_kills;
                    snprintf(msg, sizeof(msg), "%d %s LEFT", rem, rem == 1 ? "ENEMY" : "ENEMIES");
                }
                arcade_set_banner(a, msg, 1500u);
            }
        }
    }

    /* Suppress N-Gage campaign objective/kill text spam on the left during Arcade Mode */
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF && r->arcade.active && r->arcade.in_gameplay) {
        return true;
    }
    return false;
}

/* 6c. Block Campaign WIN_LEVEL trigger (0x10014954) from fading/locking out Arcade Mode.
 *     Each campaign map has 26-31 enemies across Rooms 1-4 (enough for our 15-kill quota).
 *     If the player somehow clears all rooms & boss before 15 kills, award Arcade stage clear. */
static bool hook_mission_win_trigger(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
        r->arcade.active && r->arcade.in_gameplay) {
        if (r->arcade.phase == ARCADE_PHASE_PLAYING) {
            r->arcade.stage_kills = r->arcade.stage_quota;
            arcade_trigger_stage_clear(r);
        }
        return true; /* Never set mission_ended=1 or lock player controls */
    }
    return false;
}

/* 6c2. Keep AfoGameScreen::update (0x100169D0) in active gameplay during Arcade Mode,
 *      spawn open-arena AI soldiers, and protect 1v1 Multiplayer end-of-match win/lose state
 *      against the 200ms kill-packet throttle & loser-exits-first disconnect race. */
static bool hook_game_screen_update(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t gs = cpu->r[0];
    if (!gs || !arm_is_mapped(cpu, gs + 0x7Cu)) return false;

    /* 1v1 Multiplayer authoritative end-of-match guard */
    uint32_t gstate = arm_r32(cpu, gs + 0x40u);
    if (gstate && arm_is_mapped(cpu, gstate + 0xB0u) && arm_r32(cpu, gstate + 0xACu) == 2u) {
        uint32_t scene      = arm_r32(cpu, gs + 0x14u);
        uint32_t p_nid      = arm_r32(cpu, gs + 0x70u);
        uint32_t local_ctrl = arm_r32(cpu, gs + 0x58u);
        uint32_t mstate     = arm_r32(cpu, gs + 0x6Cu);
        uint32_t gs_state   = arm_r32(cpu, gs + 0x08u);

        uint32_t local_veh = 0u, remote_veh = 0u;
        if (scene && arm_is_mapped(cpu, scene + 0x10u)) {
            uint32_t cap   = arm_r32(cpu, scene + 0x08u);
            uint32_t nodes = arm_r32(cpu, scene + 0x0Cu);
            if (nodes && p_nid < cap && arm_is_mapped(cpu, nodes + p_nid * 4u)) {
                local_veh = arm_r32(cpu, nodes + p_nid * 4u);
            }
        }
        if (local_ctrl && arm_is_mapped(cpu, local_ctrl + 0x2B8u)) {
            remote_veh = arm_r32(cpu, local_ctrl + 0x2B4u);
        }
        if (local_veh && remote_veh && mstate &&
            arm_is_mapped(cpu, local_veh + 0x214u) &&
            arm_is_mapped(cpu, remote_veh + 0x214u) &&
            arm_is_mapped(cpu, mstate + 0x38u)) {
            uint32_t lk = arm_r32(cpu, local_veh + 0x210u);
            uint32_t rk = arm_r32(cpu, remote_veh + 0x210u);
            uint32_t klim = arm_r32(cpu, mstate + 0x34u);
            r->mp_last_local_kills  = lk;
            r->mp_last_remote_kills = rk;

            /* Flush final 0x3E8 kill packet immediately (bypass 200ms throttle) once kill limit is hit */
            if (klim > 0u && (lk >= klim || rk >= klim)) {
                arm_w32(cpu, local_ctrl + 0x2B0u, 0u);
                r->mp_match_ending = true;
            }
            if (gs_state == 4u || gs_state == 5u || gs_state == 6u) {
                r->mp_match_ending = true;
                if (lk > rk) {
                    r->mp_end_won = 1u;
                    if (gs_state == 5u) arm_w32(cpu, gs + 0x08u, 4u);
                } else if (lk < rk) {
                    r->mp_end_won = 0u;
                    if (gs_state == 4u) arm_w32(cpu, gs + 0x08u, 5u);
                }
            }
        }
    }

    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
        r->arcade.active && r->arcade.in_gameplay &&
        (r->arcade.phase == ARCADE_PHASE_PLAYING || r->arcade.phase == ARCADE_PHASE_STAGE_CLEAR)) {
        uint32_t mstate = arm_r32(cpu, gs + 0x6Cu);
        if (mstate && arm_is_mapped(cpu, mstate + 0x30u)) {
            arm_w32(cpu, mstate + 0x24u, 0u); /* mission_ended = 0 */
            arm_w32(cpu, mstate + 0x18u, 0u); /* mission_won   = 0 */
            arm_w32(cpu, mstate + 0x28u, 0u); /* mission_lost  = 0 */
        }
        if (!r->arcade.enemies_spawned && arm_r32(cpu, gs + 0x74u) != 0u) {
            arcade_spawn_arena_enemies(r, gs);
        } else if (r->arcade.phase == ARCADE_PHASE_PLAYING) {
            arcade_monitor_stuck_ai(r, gs);
        }
    }
    return false;
}

/* 6c2b. Ignore peer disconnect during 1v1 MP end-of-match fade (0x1001EC00 AfoNetManager::onDisconnect)
 *       so the losing peer entering AfoEndScreen ~200ms early cannot abort or invert the winner. */
static bool hook_net_disconnect(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->mp_match_ending) {
        printf("[mp-end:%s] ignored peer disconnect during end-of-match fade\n",
               r->is_p2 ? "P2" : "P1");
        return true;
    }
    return false;
}

/* 6c2c. Enforce authoritative win/lose on 1v1 MP AfoEndScreen::init (0x10015208) from final kills */
static bool hook_end_screen_init(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t end_scr = cpu->r[0];
    if (!end_scr || !arm_is_mapped(cpu, end_scr + 0x24u)) return false;

    uint32_t gstate = arm_call(cpu, 0x10001C28u, 0u, 0u, 0u, 0u);
    if (gstate && arm_is_mapped(cpu, gstate + 0xB0u) && arm_r32(cpu, gstate + 0xACu) == 2u) {
        uint32_t mstate = arm_r32(cpu, end_scr + 0x20u);
        if (mstate && arm_is_mapped(cpu, mstate + 0x20u)) {
            uint32_t faction  = arm_r32(cpu, mstate + 0x14u);
            uint32_t orig_won = arm_r32(cpu, mstate + 0x18u);
            uint32_t lk = r->mp_last_local_kills;
            uint32_t rk = r->mp_last_remote_kills;
            uint32_t new_won = orig_won;
            if (lk > rk) new_won = 1u;
            else if (lk < rk) new_won = 0u;
            arm_w32(cpu, mstate + 0x18u, new_won);
            printf("[mp-end:%s] faction=%u local_kills=%u remote_kills=%u orig_won=%u -> won=%u\n",
                   r->is_p2 ? "P2" : "P1", faction, lk, rk, orig_won, new_won);
        }
        r->mp_match_ending = false;
    }
    return false;
}

/* 6c2d. Furthest-from-player enemy respawn in Arcade Mode (0x10021848 AfoSpawnTable::nextPoint):
 *       When a destroyed AI unit respawns (lr == 0x1000DE78u), choose the opposing spawn point
 *       furthest from the live player vehicle (preferring points clear of other alive enemies). */
static bool hook_spawn_next_point(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode == AFO_ARCADE_OFF ||
        !r->arcade.active || !r->arcade.in_gameplay ||
        cpu->hook_caller_lr != 0x1000DE78u) {
        return false;
    }
    uint32_t tbl     = cpu->r[0];
    uint32_t kind    = cpu->r[1];
    uint32_t out_pos = cpu->r[2];
    if (!tbl || !out_pos || kind > 5u ||
        !r->player_veh_va || !arm_is_mapped(cpu, r->player_veh_va + 0x1B8u) ||
        !arm_is_mapped(cpu, tbl + kind * 4u + 4u) ||
        !arm_is_mapped(cpu, out_pos + 8u)) {
        return false;
    }
    uint32_t list_hdr = arm_r32(cpu, tbl + (kind << 2u));
    if (!list_hdr || !arm_is_mapped(cpu, list_hdr + 8u)) return false;
    uint32_t coords_va = arm_r32(cpu, list_hdr + 0x0u);
    uint32_t count     = arm_r32(cpu, list_hdr + 0x4u);
    if (!coords_va || count == 0u || count > 64u ||
        !arm_is_mapped(cpu, coords_va + count * 8u - 1u)) {
        return false;
    }

    int32_t px = (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B0u);
    int32_t pz = (int32_t)arm_r32(cpu, r->player_veh_va + 0x1B4u);

    int best_free_idx = -1;
    int64_t best_free_d2 = -1;
    int best_any_idx = 0;
    int64_t best_any_d2 = -1;
    const int64_t occ_thresh2 = (int64_t)(4 << 16) * (int64_t)(4 << 16);

    for (uint32_t i = 0; i < count; ++i) {
        int32_t sx = (int32_t)arm_r32(cpu, coords_va + (i << 3u) + 0x0u);
        int32_t sz = (int32_t)arm_r32(cpu, coords_va + (i << 3u) + 0x4u);
        int64_t dx = (int64_t)sx - (int64_t)px;
        int64_t dz = (int64_t)sz - (int64_t)pz;
        int64_t d2 = dx * dx + dz * dz;

        if (d2 > best_any_d2) {
            best_any_d2 = d2;
            best_any_idx = (int)i;
        }

        bool occupied = false;
        for (int a = 0; a < r->arcade.ai_count && a < AFO_ARCADE_MAX_AI; ++a) {
            uint32_t av = r->arcade.ai_vehs[a];
            if (!av || !arm_is_mapped(cpu, av + 0x200u)) continue;
            uint32_t hp = arm_r32(cpu, av + 0x1F8u);
            if (hp == 0u) continue;
            int32_t ax = (int32_t)arm_r32(cpu, av + 0x1B0u);
            int32_t az = (int32_t)arm_r32(cpu, av + 0x1B4u);
            int64_t adx = (int64_t)sx - (int64_t)ax;
            int64_t adz = (int64_t)sz - (int64_t)az;
            if (adx * adx + adz * adz < occ_thresh2) {
                occupied = true;
                break;
            }
        }
        if (!occupied && d2 > best_free_d2) {
            best_free_d2 = d2;
            best_free_idx = (int)i;
        }
    }

    int pick = (best_free_idx >= 0) ? best_free_idx : best_any_idx;
    uint32_t bx = arm_r32(cpu, coords_va + ((uint32_t)pick << 3u) + 0x0u);
    uint32_t bz = arm_r32(cpu, coords_va + ((uint32_t)pick << 3u) + 0x4u);
    arm_w32(cpu, out_pos + 0x0u, bx);
    arm_w32(cpu, out_pos + 0x4u, bz);
    r->furthest_respawns++;
    if (r->furthest_respawns <= 8u) {
        int64_t picked_d2 = (best_free_idx >= 0) ? best_free_d2 : best_any_d2;
        printf("[arcade] enemy respawn #%u -> spawn[%d/%u] furthest from player (free=%d, d2=%lld)\n",
               r->furthest_respawns, pick, count, best_free_idx >= 0 ? 1 : 0, (long long)picked_d2);
    }
    return true;
}

/* 6c3. Open-arena enemy auto-respawn (0x1000DB0C at lr=0x1000DE30):
 *      On multiplayer_*.xff open arenas (8 army_spawn + 8 alien_spawn, zero locked barriers),
 *      returning 1 makes destroyed enemy soldiers cleanly reset & respawn 2s later at a fresh
 *      opposing spawn point so the 15-kill arena stays continuously active. */
static bool hook_vehicle_is_friendly(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
        r->arcade.active && r->arcade.in_gameplay &&
        r->arcade.phase == ARCADE_PHASE_PLAYING &&
        cpu->hook_caller_lr == 0x1000DE30u) {
        r->arcade.enemy_respawns++;
        cpu->r[0] = 1u;
        return true;
    }
    return false;
}

/* 6d. Arcade player respawn on lethal damage while timer > 0 (0x1000E098 AfoVehicle::takeDamage):
 *     - While invulnerable (2.5s after respawn/stage start), swallow incoming damage cleanly.
 *     - For non-lethal hits (HP stays > 0), let AF.APP process normal damage, health bar & SFX!
 *     - Only when a hit actually reduces player HP to 0: increment DEATHS, play explosion SFX,
 *       restore 100% HP + 2.5s invulnerability, and relocate to a fresh friendly open-arena spawn
 *       (kind 0=alien_spawn, 1=army_spawn) without triggering Campaign Game Over. */
static bool hook_vehicle_destroy(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode == AFO_ARCADE_OFF ||
        !r->arcade.active || !r->arcade.in_gameplay ||
        r->arcade.phase != ARCADE_PHASE_PLAYING ||
        r->arcade.timer_ms <= 0) {
        return false;
    }
    uint32_t veh = cpu->r[0];
    if (!veh || !arm_is_mapped(cpu, veh + 0x200u)) return false;

    bool is_player = (veh == r->player_veh_va);
    if (!is_player) {
        is_player = (arm_call(cpu, 0x1000DAE8u, veh, 0u, 0u, 0u) != 0u);
    }
    if (!is_player) return false;

    AfoArcadeState *a = &r->arcade;
    r->player_veh_va = veh;
    if (a->invuln_ms > 0u) {
        return true; /* Invulnerable from recent respawn / stage start */
    }

    /* Dry-run AF.APP's native damage calculator (0x1000FB98) to test whether this hit is lethal */
    uint32_t cur_hp = arm_r32(cpu, veh + 0x1F8u);
    uint32_t dmg    = cpu->r[2];
    arm_call(cpu, 0x1000FB98u, veh, dmg, 0u, 0u);
    uint32_t new_hp = arm_r32(cpu, veh + 0x1F8u);
    if (new_hp > 0u) {
        /* Non-lethal hit: restore pre-hit HP and let native fn_1000E098 apply damage & SFX normally */
        arm_w32(cpu, veh + 0x1F8u, cur_hp);
        return false;
    }

    /* Lethal hit (HP reached 0): respawn player in open arena */
    arm_w32(cpu, veh + 0x1F8u, 100u); /* Full HP */
    a->deaths++;
    a->combo = 0;
    a->invuln_ms = 2500u;

    /* Play native vehicle explosion SFX (0x10) */
    if (r->sound_mgr_va) {
        arm_call(cpu, 0x10026568u, r->sound_mgr_va, 0x10u, 0x8000u, 0u);
    }

    /* Relocate to fresh friendly open-arena spawn point (kind 0=alien_spawn01..08, kind 1=army_spawn01..08) */
    uint32_t spawn_tbl = arm_r32(cpu, veh + 0x1ECu);
    if (spawn_tbl && arm_is_mapped(cpu, spawn_tbl)) {
        arm_call(cpu, 0x10021848u, spawn_tbl, a->is_alien ? 0u : 1u, veh + 0x1B0u, 0u);
    }
    arcade_set_banner(a, "VEHICLE DESTROYED! RESPAWNING", 1800u);
    printf("[arcade] Player destroyed (deaths=%u), respawned at friendly spawn (timer=%ds)\n",
           a->deaths, a->timer_ms / 1000);
    return true;
}

/* 6e. Capture live player vehicle & clamp HP during post-respawn invulnerability (0x100242EC) */
static bool hook_hud_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t hud = cpu->r[0];
    if (hud && arm_is_mapped(cpu, hud + 0x10u)) {
        uint32_t scene = arm_r32(cpu, hud + 0x04u);
        uint32_t lmgr  = arm_r32(cpu, hud + 0x08u);
        if (scene && lmgr && arm_is_mapped(cpu, scene + 0x10u) && arm_is_mapped(cpu, lmgr + 0x10u)) {
            uint32_t pid   = arm_r32(cpu, lmgr + 0x0Cu);
            uint32_t cap   = arm_r32(cpu, scene + 0x08u);
            uint32_t nodes = arm_r32(cpu, scene + 0x0Cu);
            if (nodes && pid < cap && arm_is_mapped(cpu, nodes + pid * 4u)) {
                uint32_t player = arm_r32(cpu, nodes + pid * 4u);
                if (player && arm_is_mapped(cpu, player + 0x200u)) {
                    r->player_veh_va = player;
                    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
                        r->arcade.active && r->arcade.invuln_ms > 0u) {
                        arm_w32(cpu, player + 0x1F8u, 100u);
                    }
                }
            }
        }
    }
    return false;
}

/* 6f. Feed Dreamcast ENEMIES LEFT (15 -> 0) directly into native top-left KILLS box (0x100111D0) */
static bool hook_hud_digits(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF &&
        r->arcade.active && r->arcade.in_gameplay &&
        cpu->hook_caller_lr == 0x10024348u) {
        int rem = r->arcade.stage_quota - r->arcade.stage_kills;
        if (rem < 0) rem = 0;
        arm_w32(cpu, cpu->r[13], (uint32_t)rem);
    }
    return false;
}

/* 6g. AfoScreenMgr::onEvent hook (0x10012D60):
 *     - Capture screen_mgr_va
 *     - Skip Campaign Mission Briefing (ev=0x09 -> ev=0x0A AfoLoadLevelScreen) in Arcade Mode
 *     - Suppress Campaign Mission Win/Fail/Vehicle-Destroyed events (0x14,0x15,0x16,0x26) in Arcade */
static bool hook_screen_mgr_event(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->screen_mgr_va = cpu->r[0];

    if (r->cfg->arcade_mode == AFO_ARCADE_OFF) return false;

    uint32_t ev = cpu->r[2];
    if (ev == 0x09u) {
        /* Skip Campaign briefing straight into AfoLoadLevelScreen, initializing the same gstate
         * fields (level_id, mission_idx +0x4B8, ready +0xB0) that AfoBriefingScreen normally sets. */
        uint32_t gstate = arm_call(cpu, 0x10001C28u, 0u, 0u, 0u, 0u);
        if (gstate && arm_is_mapped(cpu, gstate + 0x4BCu)) {
            uint32_t mode_val = arm_r32(cpu, gstate + 0xACu);
            if (mode_val == 0u) {
                bool is_alien = (arm_r32(cpu, gstate + 0x08u) != 0u);
                int sidx = (r->arcade.active && r->arcade.phase == ARCADE_PHASE_STAGE_CLEAR)
                               ? r->arcade.stage_idx : 0;
                arcade_sync_gstate_for_stage(cpu, gstate, is_alien, sidx);
            }
        }
        cpu->r[2] = 0x0Au;
        return false;
    }
    if (r->arcade.active && r->arcade.in_gameplay &&
        (r->arcade.phase == ARCADE_PHASE_PLAYING || r->arcade.phase == ARCADE_PHASE_STAGE_CLEAR)) {
        if (ev == 0x14u || ev == 0x15u || ev == 0x16u || ev == 0x26u) {
            return true; /* Swallow native campaign end/death screen transitions */
        }
    }
    return false;
}

/* 7. Vehicle Select render hooks (0x10025E24 Tank Select, 0x100247A8 Alien Select) */
static bool hook_tank_select_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t obj = cpu->r[0];
    if (obj && arm_is_mapped(cpu, obj + 0x20u)) {
        r->in_tank_select = true;
        r->in_alien_select = false;
        r->selected_vehicle_idx = (int)arm_r32(cpu, obj + 0x20u);
        r->select_frame_stamp = r->sh->vclock_ms;
    }
    return false;
}

static bool hook_alien_select_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t obj = cpu->r[0];
    if (obj && arm_is_mapped(cpu, obj + 0x14u)) {
        r->in_alien_select = true;
        r->in_tank_select = false;
        r->selected_vehicle_idx = (int)arm_r32(cpu, obj + 0x14u);
        r->select_frame_stamp = r->sh->vclock_ms;
    }
    return false;
}

/* 7b. Sync Arcade Mode stage level_id & infinite campaign lives before AfoLoadLevelScreen loads .xff */
static bool hook_load_level_init(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode == AFO_ARCADE_OFF) return false;
    uint32_t scr = cpu->r[0];
    if (scr && arm_is_mapped(cpu, scr + 0x40u)) {
        uint32_t gstate = arm_r32(cpu, scr + 0x3Cu);
        if (gstate && arm_is_mapped(cpu, gstate + 0x4BCu)) {
            uint32_t mode_val = arm_r32(cpu, gstate + 0xACu);
            if (mode_val == 0u) {
                bool is_alien = (arm_r32(cpu, gstate + 0x08u) != 0u);
                int sidx = (r->arcade.active && r->arcade.phase != ARCADE_PHASE_NONE)
                               ? r->arcade.stage_idx : 0;
                arcade_sync_gstate_for_stage(cpu, gstate, is_alien, sidx);
            }
        }
    }
    return false;
}

/* 8. AfoGame::startLevel hook (0x100160C4) & finishLevel hook (0x10014080) */
static bool hook_game_start_level(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    uint32_t game_va = cpu->r[0];
    if (!game_va || !arm_is_mapped(cpu, game_va + 0x40u)) return false;
    uint32_t gstate = arm_r32(cpu, game_va + 0x40u);
    if (!gstate || !arm_is_mapped(cpu, gstate + 0xB0u)) return false;

    r->game_screen_va = game_va;
    r->in_3d_gameplay = true;
    r->player_veh_va  = 0u;
    r->modal_bg_valid = false;
    r->ground_patched_va = 0u;
    r->ground_fallback_px = 0u;
    r->cmap_welded_va = 0u;
    r->in_collide_guard = false;
    r->in_move_guard = false;
    r->mp_last_local_kills = 0u;
    r->mp_last_remote_kills = 0u;
    r->mp_match_ending = false;
    r->mp_end_won = 0u;
    uint32_t mode_val = arm_r32(cpu, gstate + 0xACu); /* 0=Campaign, 1=Training, 2=MP */
    uint32_t faction  = arm_r32(cpu, gstate + 0x08u); /* 0=Army, 1=Alien */
    r->arcade.is_alien = (faction != 0u);
    r->current_level_id = arm_r32(cpu, gstate + 0x04u);

    if (r->cfg->arcade_mode != AFO_ARCADE_OFF && mode_val == 0u) {
        AfoArcadeState *a = &r->arcade;
        bool fresh_run = (!a->active || a->phase == ARCADE_PHASE_NONE ||
                          a->phase == ARCADE_PHASE_TOP10 || a->phase == ARCADE_PHASE_RESULTS ||
                          a->phase == ARCADE_PHASE_INITIALS);
        if (fresh_run) {
            a->active                = true;
            a->all_clear             = false;
            a->score_recorded        = false;
            a->stage_idx             = 0;
            a->stages_cleared        = 0;
            a->timer_ms              = AFO_ARCADE_START_MS;
            a->continues_used        = 0;
            a->kills                 = 0;
            a->deaths                = 0;
            a->combat_score          = 0;
            a->stage_bonus           = 0;
            a->death_penalty         = 0;
            a->gross_score           = 0;
            a->final_score           = 0;
            a->final_rank            = 'C';
            a->combo                 = 0;
            a->max_combo             = 0;
            a->combo_decay_ms        = 0;
            a->medbot_rng            = 0xA510BEEFu ^ (r->sh ? r->sh->vclock_ms : 1u);
            memcpy(a->entry_initials, "AAA", 4);
            a->entry_slot            = 0;
            a->saved_row_idx         = -1;
        }
        a->in_gameplay           = true;
        a->is_alien              = (faction != 0u);
        a->phase                 = ARCADE_PHASE_PLAYING;
        a->stage_kills           = 0;
        a->stage_quota           = (a->quota_override > 0) ? a->quota_override : AFO_ARCADE_QUOTA;
        a->mission_card_ms       = 3200u;
        a->stage_clear_ms        = 0u;
        a->invuln_ms             = 1500u;
        a->pending_stage_advance = false;
        a->pending_return_menu   = false;
        a->enemies_spawned       = false;
        a->ai_count              = 0;
        a->last_game_va          = game_va;

        uint32_t lid = arcade_stage_level_id(a->is_alien, a->stage_idx);
        r->current_level_id = lid;
        arcade_sync_gstate_for_stage(cpu, gstate, a->is_alien, a->stage_idx);

        if (!r->is_p2 && r->apack && r->cfg->audio_pack) {
            afo_audio_pack_play_start(r->apack, a->is_alien);
        }
        AfoMissionCard mc = arcade_mission_card(a->is_alien, a->stage_idx);
        printf("[arcade] started %s (%s, map=%u, quota=%d, timer=%ds, cont_used=%d)\n",
               mc.title, a->is_alien ? "Alien" : "Army",
               lid, a->stage_quota, a->timer_ms / 1000, a->continues_used);
    } else {
        r->arcade.in_gameplay = false;
        r->arcade.active = false;
        r->arcade.phase = ARCADE_PHASE_NONE;
    }
    return false;
}

static bool hook_game_finish_level(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    arcade_free_arena_ai(r);
    r->in_3d_gameplay = false;
    r->active_camera_va = 0u;
    r->camera_expanded = false;
    r->player_veh_va = 0u;
    r->ground_patched_va = 0u;
    r->ground_fallback_px = 0u;
    r->cmap_welded_va = 0u;
    r->in_collide_guard = false;
    r->in_move_guard = false;
    /* Keep Arcade run state alive during our own endless Stage advance;
     * otherwise (e.g. Pause -> Exit to Main Menu) reset cleanly. */
    if (r->arcade.active && r->arcade.phase != ARCADE_PHASE_STAGE_CLEAR) {
        r->arcade.active = false;
        r->arcade.in_gameplay = false;
        r->arcade.phase = ARCADE_PHASE_NONE;
    }
    return false;
}

/* ============================================================================
 * Public Lifecycle, Hooks & Modal Input / Stage-Advance Execution
 * ========================================================================== */

static void img_blit_sub(AfoRgb565Img *dst, int dx, int dy,
                         const AfoRgb565Img *src, int sx, int sy, int gw, int gh) {
    if (!dst || !dst->pixels || !src || !src->pixels) return;
    for (int y = 0; y < gh; ++y) {
        int ty = dy + y, fy = sy + y;
        if (ty < 0 || ty >= dst->h || fy < 0 || fy >= src->h) continue;
        for (int x = 0; x < gw; ++x) {
            int tx = dx + x, fx = sx + x;
            if (tx < 0 || tx >= dst->w || fx < 0 || fx >= src->w) continue;
            dst->pixels[ty * dst->w + tx] = src->pixels[fy * src->w + fx];
        }
    }
}

static bool load_cfl_pcx(const char *cfl_path, const char *entry, AfoRgb565Img *out) {
    memset(out, 0, sizeof(*out));
    uint32_t len = 0;
    uint8_t *buf = afo_cfl_extract_entry(cfl_path, entry, &len);
    if (!buf) return false;
    bool ok = afo_pcx_decode_rgb565(buf, len, out);
    free(buf);
    return ok;
}

/* Compose genuine-asset ARCADE main menu button patches (selected + unselected) at runtime
 * directly from the user's own AFO.cfl PCX stencil font glyphs (A, R, C, A, D, E). */
static void build_main_menu_arcade_patches(AfoRestoration *r, const char *cfl_path) {
    if (!r || !cfl_path) return;
    AfoRgb565Img sel_camp, sel_hard, sel_easy, bg_main, bg_diff;
    bool ok_sc = load_cfl_pcx(cfl_path, "main_menu_arcade_selected.pcx", &sel_camp);
    bool ok_sh = load_cfl_pcx(cfl_path, "layout/difficulty/Hard_hilite.pcx", &sel_hard);
    bool ok_se = load_cfl_pcx(cfl_path, "layout/difficulty/Easy_hilite.pcx", &sel_easy);
    bool ok_bm = load_cfl_pcx(cfl_path, "main_menu_background.pcx", &bg_main);
    bool ok_bd = load_cfl_pcx(cfl_path, "layout/difficulty/background.pcx", &bg_diff);

    /* Selected bright-green pill interior patch: 54x10 covering (8..61, 5..14) of 70x20 pill */
    if (ok_sc && ok_sh && ok_se && sel_camp.w >= 70 && sel_camp.h >= 20 &&
        sel_hard.w >= 48 && sel_hard.h >= 16 && sel_easy.w >= 28 && sel_easy.h >= 16) {
        r->menu_arcade_sel.w = 54;
        r->menu_arcade_sel.h = 10;
        r->menu_arcade_sel.pixels = (uint16_t *)malloc(54u * 10u * sizeof(uint16_t));
        if (r->menu_arcade_sel.pixels) {
            uint16_t fill = sel_camp.pixels[4 * sel_camp.w + 35];
            for (int i = 0; i < 54 * 10; ++i) r->menu_arcade_sel.pixels[i] = fill;
            /* Centered 6 x 7px = 42px inside 54px -> local x = 6 (global x = 14 in 70x20 pill) */
            img_blit_sub(&r->menu_arcade_sel,  6, 1, &sel_hard, 26, 6, 7, 8); /* A */
            img_blit_sub(&r->menu_arcade_sel, 13, 1, &sel_hard, 33, 6, 7, 8); /* R */
            img_blit_sub(&r->menu_arcade_sel, 20, 1, &sel_camp,  9, 6, 7, 8); /* C */
            img_blit_sub(&r->menu_arcade_sel, 27, 1, &sel_hard, 26, 6, 7, 8); /* A */
            img_blit_sub(&r->menu_arcade_sel, 34, 1, &sel_hard, 40, 6, 7, 8); /* D */
            img_blit_sub(&r->menu_arcade_sel, 41, 1, &sel_easy, 19, 7, 7, 8); /* E */
        }
    }

    /* Unselected dark-green pill interior patch: 55x10 covering (113..167, 98..107) of 176x208 bg */
    if (ok_bm && ok_bd && bg_main.w >= 176 && bg_main.h >= 208 &&
        bg_diff.w >= 176 && bg_diff.h >= 208) {
        r->menu_arcade_unsel.w = 55;
        r->menu_arcade_unsel.h = 10;
        r->menu_arcade_unsel.pixels = (uint16_t *)malloc(55u * 10u * sizeof(uint16_t));
        if (r->menu_arcade_unsel.pixels) {
            uint16_t fill = bg_main.pixels[97 * bg_main.w + 135];
            for (int i = 0; i < 55 * 10; ++i) r->menu_arcade_unsel.pixels[i] = fill;
            /* Centered 42px inside 55px -> local x = 6 (global x = 119 on 176x208 screen) */
            img_blit_sub(&r->menu_arcade_unsel,  6, 1, &bg_diff,  83, 157, 7, 8); /* A */
            img_blit_sub(&r->menu_arcade_unsel, 13, 1, &bg_diff,  90, 157, 7, 8); /* R */
            img_blit_sub(&r->menu_arcade_unsel, 20, 1, &bg_main, 115,  99, 7, 8); /* C */
            img_blit_sub(&r->menu_arcade_unsel, 27, 1, &bg_diff,  83, 157, 7, 8); /* A */
            img_blit_sub(&r->menu_arcade_unsel, 34, 1, &bg_diff,  97, 157, 7, 8); /* D */
            img_blit_sub(&r->menu_arcade_unsel, 41, 1, &bg_diff,  76, 118, 7, 8); /* E */
        }
    }

    free(sel_camp.pixels);
    free(sel_hard.pixels);
    free(sel_easy.pixels);
    free(bg_main.pixels);
    free(bg_diff.pixels);
}

void afo_restoration_init(AfoRestoration *r, ArmCpu *cpu, SymbianHost *sh,
                          const AfoSettings *cfg, AfoAudioPack *apack,
                          const char *cfl_path, const char *save_dir,
                          bool deterministic) {
    memset(r, 0, sizeof(*r));
    r->cpu   = cpu;
    r->sh    = sh;
    r->cfg   = cfg;
    r->apack = apack;
    r->arcade.saved_row_idx = -1;
    r->last_bgm_track = -1;
    r->last_audio_pack_on = (cfg && cfg->audio_pack);
    memcpy(r->arcade.entry_initials, "AAA", 4);
    if (deterministic) return;

    seed_guest_strings(cpu);
    r->hangar = afo_hangar3d_create(cfl_path);
    afo_arcade_gfx_init(&r->gfx, cfl_path);
    build_main_menu_arcade_patches(r, cfl_path);

    uint32_t dlen = 0;
    uint8_t *dh = afo_cfl_extract_entry(cfl_path, "layout/game_screen/hud_time_digits.pcx", &dlen);
    if (dh) { afo_pcx_decode_rgb565(dh, dlen, &r->arcade.digits_human); free(dh); }
    uint8_t *da = afo_cfl_extract_entry(cfl_path, "layout/game_screen/hud_time_digits_Alien.pcx", &dlen);
    if (da) { afo_pcx_decode_rgb565(da, dlen, &r->arcade.digits_alien); free(da); }

    if (save_dir && save_dir[0]) {
        snprintf(r->arcade.score_path, sizeof(r->arcade.score_path), "%s/arcade_scores.dat", save_dir);
        arcade_load_scores(&r->arcade);
    }
}

void afo_restoration_shutdown(AfoRestoration *r) {
    if (!r) return;
    if (r->hovercraft_fixes || r->wreck_fixes || r->enemy_3d_swaps || r->extra_voice_plays ||
        r->arcade.enemy_respawns || r->furthest_respawns) {
        printf("[restore] summary: hovercraft_fix=%u wreck_fixes=%u enemy_3d_swaps=%u cut_voices_played=%u enemy_respawns=%u furthest_respawns=%u\n",
               r->hovercraft_fixes, r->wreck_fixes, r->enemy_3d_swaps, r->extra_voice_plays,
               r->arcade.enemy_respawns, r->furthest_respawns);
    }
    if (r->hangar) { afo_hangar3d_destroy(r->hangar); r->hangar = NULL; }
    afo_arcade_gfx_shutdown(&r->gfx);
    free(r->arcade.digits_human.pixels); r->arcade.digits_human.pixels = NULL;
    free(r->arcade.digits_alien.pixels); r->arcade.digits_alien.pixels = NULL;
    free(r->menu_arcade_sel.pixels);     r->menu_arcade_sel.pixels = NULL;
    free(r->menu_arcade_unsel.pixels);   r->menu_arcade_unsel.pixels = NULL;
}

static bool hook_gl_set_state_i(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->in_3d_gameplay && cpu->r[1] == 0u && cpu->r[2] == 0u &&
        (r->cfg->enemies_3d || r->sh->fb_w != AFO_FB_WIDTH || r->sh->fb_h != AFO_FB_HEIGHT)) {
        cpu->r[2] = 1u;
    }
    return false;
}

static bool hook_radar_bg_blit(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (cpu->hook_caller_lr == 0x100224D8u && r->sh && r->sh->fb_w > AFO_FB_WIDTH) {
        if (r->sh->fb_w >= 340 && r->sh->fb_h >= 360) {
            /* 2x Hi-Res: render native 35x31 radar at (fb_w - 80, 50) so post_frame 2x-scales it to 70x62 */
            cpu->r[2] += (uint32_t)(r->sh->fb_w - 80 - 136);
            cpu->r[3] += 25u;
        } else {
            cpu->r[2] += (uint32_t)(r->sh->fb_w - AFO_FB_WIDTH);
        }
    }
    return false;
}

static bool hook_radar_dot(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->sh && r->sh->fb_w > AFO_FB_WIDTH) {
        if (r->sh->fb_w >= 340 && r->sh->fb_h >= 360) {
            cpu->r[1] += (uint32_t)(r->sh->fb_w - 80 - 136);
            cpu->r[2] += 25u;
        } else {
            cpu->r[1] += (uint32_t)(r->sh->fb_w - AFO_FB_WIDTH);
        }
    }
    return false;
}

/* Isolate Arcade Mode completely from Campaign rankings.dat and autosave.dat */
static bool hook_rankings_save(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF) {
        return true;
    }
    return false;
}

static bool hook_save_autosave(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF && r->arcade.active) {
        cpu->r[0] = 0u;
        return true;
    }
    return false;
}

static bool hook_splash_init(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->in_splash = true;
    return false;
}

static bool hook_splash_deinit(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->in_splash = false;
    return false;
}

static bool hook_main_menu_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    r->in_splash = false;
    uint32_t scr = cpu->r[0];
    if (scr && arm_is_mapped(cpu, scr + 0x3Cu)) {
        r->in_main_menu    = true;
        r->main_menu_sel   = (int)arm_r32(cpu, scr + 0x38u);
        r->main_menu_stamp = r->sh->vclock_ms;
    }
    return false;
}

static bool hook_rankings_render(ArmCpu *cpu, uint32_t va, void *user) {
    (void)cpu; (void)va;
    AfoRestoration *r = (AfoRestoration *)user;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF) {
        r->in_arcade_rankings = true;
        r->arcade_rankings_stamp = r->sh->vclock_ms;
    }
    return false;
}

void afo_restoration_install_hooks(AfoRestoration *r) {
    if (!r || !r->cpu) return;
    ArmCpu *cpu = r->cpu;
    arm_set_hook(cpu, 0x1001F5F0u, hook_res_load,            r);
    arm_set_hook(cpu, 0x1002C30Cu, hook_scene_attach_node,   r);
    arm_set_hook(cpu, 0x100112C8u, hook_vehicle_dummy_ctor,  r);
    arm_set_hook(cpu, 0x100292B4u, hook_human_tank_ctor,     r);
    arm_set_hook(cpu, 0x10019A38u, hook_alien_veh_ctor,      r);
    arm_set_hook(cpu, 0x1001F48Cu, hook_res_register,        r);
    arm_set_hook(cpu, 0x100260DCu, hook_sound_mgr_ctor,      r);
    arm_set_hook(cpu, 0x10026448u, hook_music_play,          r);
    arm_set_hook(cpu, 0x10026568u, hook_sound_play,          r);
    arm_set_hook(cpu, 0x10003F54u, hook_hud_message,         r);
    arm_set_hook(cpu, 0x10014954u, hook_mission_win_trigger, r);
    arm_set_hook(cpu, 0x100169D0u, hook_game_screen_update,  r);
    arm_set_hook(cpu, 0x1001EC00u, hook_net_disconnect,      r);
    arm_set_hook(cpu, 0x10015208u, hook_end_screen_init,     r);
    arm_set_hook(cpu, 0x10021848u, hook_spawn_next_point,    r);
    arm_set_hook(cpu, 0x100184B8u, hook_ground_render,       r);
    arm_set_hook(cpu, 0x1001970Cu, hook_ground_sample,       r);
    arm_set_hook(cpu, 0x1000DB0Cu, hook_vehicle_is_friendly, r);
    arm_set_hook(cpu, 0x1000E098u, hook_vehicle_destroy,     r);
    arm_set_hook(cpu, 0x1000E8F4u, hook_vehicle_collide,     r);
    arm_set_hook(cpu, 0x1000FC28u, hook_vehicle_move,        r);
    arm_set_hook(cpu, 0x100242ECu, hook_hud_render,          r);
    arm_set_hook(cpu, 0x100111D0u, hook_hud_digits,          r);
    arm_set_hook(cpu, 0x10012D60u, hook_screen_mgr_event,    r);
    arm_set_hook(cpu, 0x10025E24u, hook_tank_select_render,  r);
    arm_set_hook(cpu, 0x100247A8u, hook_alien_select_render, r);
    arm_set_hook(cpu, 0x1001B3F4u, hook_load_level_init,     r);
    arm_set_hook(cpu, 0x100160C4u, hook_game_start_level,    r);
    arm_set_hook(cpu, 0x10016780u, hook_game_finish_level,   r);
    arm_set_hook(cpu, 0x10033784u, hook_camera_init,         r);
    arm_set_hook(cpu, 0x1002CE54u, hook_scene_render,        r);
    arm_set_hook(cpu, 0x1005EC64u, hook_gl_set_state_i,      r);
    arm_set_hook(cpu, 0x1006B56Cu, hook_radar_bg_blit,       r);
    arm_set_hook(cpu, 0x100226E0u, hook_radar_dot,           r);
    arm_set_hook(cpu, 0x1002321Cu, hook_rankings_save,       r);
    arm_set_hook(cpu, 0x10022A94u, hook_rankings_render,     r);
    arm_set_hook(cpu, 0x10023A14u, hook_rankings_render,     r);
    arm_set_hook(cpu, 0x100173DCu, hook_save_autosave,       r);
    arm_set_hook(cpu, 0x1002A760u, hook_splash_init,         r);
    arm_set_hook(cpu, 0x1002A788u, hook_splash_deinit,       r);
    arm_set_hook(cpu, 0x1001BCCCu, hook_main_menu_render,    r);
}

bool afo_restoration_modal_active(const AfoRestoration *r) {
    if (!r || !r->cfg || r->cfg->arcade_mode == AFO_ARCADE_OFF || !r->arcade.active) return false;
    AfoArcadePhase p = r->arcade.phase;
    return (p == ARCADE_PHASE_CONTINUE || p == ARCADE_PHASE_RESULTS ||
            p == ARCADE_PHASE_INITIALS || p == ARCADE_PHASE_TOP10);
}

static void execute_pending_stage_advance(AfoRestoration *r) {
    ArmCpu *cpu = r->cpu;
    AfoArcadeState *a = &r->arcade;
    a->pending_stage_advance = false;
    a->stage_idx++;

    uint32_t gstate = arm_call(cpu, 0x10001C28u, 0u, 0u, 0u, 0u);
    uint32_t next_lid = arcade_stage_level_id(a->is_alien, a->stage_idx);
    arcade_sync_gstate_for_stage(cpu, gstate, a->is_alien, a->stage_idx);

    uint32_t game_scr = r->game_screen_va;
    if (r->screen_mgr_va && arm_is_mapped(cpu, r->screen_mgr_va + 0x48u)) {
        uint32_t gs = arm_r32(cpu, r->screen_mgr_va + 0x44u);
        if (gs) game_scr = gs;
    }
    if (game_scr && arm_is_mapped(cpu, game_scr)) {
        arm_call(cpu, 0x10016780u, game_scr, 0u, 0u, 0u);
    }
    uint32_t scene = (r->screen_mgr_va && arm_is_mapped(cpu, r->screen_mgr_va))
                         ? arm_r32(cpu, r->screen_mgr_va)
                         : arm_call(cpu, 0x10001AA0u, 0u, 0u, 0u, 0u);
    if (scene && arm_is_mapped(cpu, scene)) {
        arm_call(cpu, 0x1002CD3Cu, scene, 0u, 0u, 0u);
    }

    r->in_3d_gameplay   = false;
    r->active_camera_va = 0u;
    r->camera_expanded  = false;
    r->player_veh_va    = 0u;
    r->modal_bg_valid   = false;

    if (r->screen_mgr_va && arm_is_mapped(cpu, r->screen_mgr_va)) {
        arm_call(cpu, 0x10012D60u, r->screen_mgr_va, 0u, 0x0Au, 0u); /* -> AfoLoadLevelScreen */
    }
    printf("[arcade] advancing to Stage %d (map=%u)\n", a->stage_idx + 1, next_lid);
}

static void execute_pending_return_menu(AfoRestoration *r) {
    ArmCpu *cpu = r->cpu;
    AfoArcadeState *a = &r->arcade;
    a->pending_return_menu = false;
    a->active         = false;
    a->in_gameplay    = false;
    a->phase          = ARCADE_PHASE_NONE;
    r->modal_bg_valid = false;
    r->in_3d_gameplay = false;
    r->player_veh_va  = 0u;
    if (r->screen_mgr_va && arm_is_mapped(cpu, r->screen_mgr_va)) {
        arm_call(cpu, 0x10012D60u, r->screen_mgr_va, 0u, 0x12u, 0u); /* Cleanup level -> Main Menu */
    }
    printf("[arcade] returned cleanly to Main Menu\n");
}

static char step_initial_char(char c, int dir) {
    static const char k_alpha[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    const int n = 36;
    int idx = 0;
    for (int i = 0; i < n; ++i) {
        if (k_alpha[i] == c) { idx = i; break; }
    }
    idx = (idx + dir + n) % n;
    return k_alpha[idx];
}

bool afo_restoration_tick_modal(AfoRestoration *r, uint32_t key_mask, uint32_t dt_ms) {
    if (!r || !r->cfg || r->cfg->arcade_mode == AFO_ARCADE_OFF) return false;
    AfoArcadeState *a = &r->arcade;

    /* Execute deferred clean guest transitions outside any mid-frame hook */
    if (a->pending_stage_advance) {
        execute_pending_stage_advance(r);
        r->prev_modal_keys = key_mask;
        return false;
    }
    if (a->pending_return_menu) {
        execute_pending_return_menu(r);
        r->prev_modal_keys = key_mask;
        return false;
    }

    if (!afo_restoration_modal_active(r)) {
        r->prev_modal_keys = key_mask;
        return false;
    }

    uint32_t pressed = key_mask & ~r->prev_modal_keys;
    r->prev_modal_keys = key_mask;

    bool confirm = (pressed & (AFO_KEY_OK | AFO_KEY_LSK | AFO_KEY_5)) != 0u;
    bool back    = (pressed & (AFO_KEY_RSK | AFO_KEY_7)) != 0u;

    if (a->phase == ARCADE_PHASE_CONTINUE) {
        if (confirm) {
            a->continues_used++;
            a->timer_ms = AFO_ARCADE_CONTINUE_REFILL_MS;
            a->invuln_ms = 2500u;
            a->combo = 0;
            a->phase = ARCADE_PHASE_PLAYING;
            r->modal_bg_valid = false;
            if (r->player_veh_va && arm_is_mapped(r->cpu, r->player_veh_va + 0x1FCu)) {
                arm_w32(r->cpu, r->player_veh_va + 0x1F8u, 100u);
            }
            if (!r->is_p2 && r->apack && r->cfg->audio_pack) {
                afo_audio_pack_play_start(r->apack, a->is_alien);
            }
            char cmsg[48];
            snprintf(cmsg, sizeof(cmsg), "CONTINUE! +180S (SCORE /%d)", a->continues_used + 1);
            arcade_set_banner(a, cmsg, 2200u);
            printf("[arcade] Continued! (continues_used=%d, score_div=/%d, timer=180s)\n",
                   a->continues_used, a->continues_used + 1);
            return false;
        }
        if (back) {
            a->continue_ms = 0;
        } else {
            a->continue_ms -= (int32_t)dt_ms;
        }
        if (a->continue_ms <= 0) {
            a->continue_ms = 0;
            a->all_clear = false;
            arcade_compute_results(a);
            a->phase = ARCADE_PHASE_RESULTS;
            printf("[arcade] GAME OVER -> Results (final_score=%u rank=%c)\n",
                   a->final_score, a->final_rank);
        }
        return true;
    }

    if (a->phase == ARCADE_PHASE_RESULTS) {
        if (confirm || back) {
            if (arcade_qualifies_top10(a)) {
                a->entry_slot = 0;
                a->phase = ARCADE_PHASE_INITIALS;
            } else {
                a->saved_row_idx = -1;
                a->phase = ARCADE_PHASE_TOP10;
            }
        }
        return true;
    }

    if (a->phase == ARCADE_PHASE_INITIALS) {
        if (pressed & AFO_KEY_UP) {
            a->entry_initials[a->entry_slot] = step_initial_char(a->entry_initials[a->entry_slot], 1);
        } else if (pressed & AFO_KEY_DOWN) {
            a->entry_initials[a->entry_slot] = step_initial_char(a->entry_initials[a->entry_slot], -1);
        } else if (pressed & AFO_KEY_LEFT) {
            if (a->entry_slot > 0) a->entry_slot--;
        } else if (pressed & AFO_KEY_RIGHT) {
            if (a->entry_slot < 2) a->entry_slot++;
        } else if (back) {
            if (a->entry_slot > 0) a->entry_slot--;
        } else if (confirm) {
            if (a->entry_slot < 2) {
                a->entry_slot++;
            } else {
                arcade_insert_score(a);
                a->phase = ARCADE_PHASE_TOP10;
                printf("[arcade] Saved Top-10 score: %s %u (rank %d)\n",
                       a->entry_initials, a->final_score, a->saved_row_idx + 1);
            }
        }
        return true;
    }

    if (a->phase == ARCADE_PHASE_TOP10) {
        if (confirm || back) {
            a->pending_return_menu = true;
        }
        return true;
    }

    return false;
}

/* ============================================================================
 * Framebuffer Rendering Helpers (HUD, Mission Cards, Modals & Pure Top 10)
 * ========================================================================== */

static void blit_arcade_digit(const AfoRgb565Img *sheet, int digit,
                              uint16_t *fb, int w, int h, int dx, int dy, int scale) {
    if (!sheet || !sheet->pixels || digit < 0 || digit > 9) return;
    int gw = 14, gh = sheet->h;
    int sx0 = digit * gw;
    for (int y = 0; y < gh; ++y) {
        for (int x = 0; x < gw; ++x) {
            uint16_t px = sheet->pixels[y * sheet->w + sx0 + x];
            if (px == 0x0000u) continue;
            for (int sy = 0; sy < scale; ++sy) {
                int py = dy + y * scale + sy;
                if (py < 0 || py >= h) continue;
                for (int sx = 0; sx < scale; ++sx) {
                    int ppx = dx + x * scale + sx;
                    if (ppx >= 0 && ppx < w) fb[py * w + ppx] = px;
                }
            }
        }
    }
}

static void present_2d_menu_scaled(uint16_t *fb, int w, int h) {
    if (w == AFO_FB_WIDTH && h == AFO_FB_HEIGHT) return;
    static uint16_t src[AFO_FB_PIXELS];
    for (int y = 0; y < AFO_FB_HEIGHT; ++y) {
        memcpy(&src[y * AFO_FB_WIDTH], &fb[y * w], (size_t)AFO_FB_WIDTH * sizeof(uint16_t));
    }
    int sc_x = w / AFO_FB_WIDTH;
    int sc_y = h / AFO_FB_HEIGHT;
    int sc = (sc_x < sc_y) ? sc_x : sc_y;
    if (sc < 1) sc = 1;
    int dw = AFO_FB_WIDTH * sc;
    int dh = AFO_FB_HEIGHT * sc;
    int ox = (w - dw) / 2;
    int oy = (h - dh) / 2;

    memset(fb, 0, (size_t)(w * h) * sizeof(uint16_t));
    for (int y = 0; y < AFO_FB_HEIGHT; ++y) {
        const uint16_t *srow = &src[y * AFO_FB_WIDTH];
        for (int sy = 0; sy < sc; ++sy) {
            uint16_t *drow = &fb[(oy + y * sc + sy) * w + ox];
            if (sc == 1) {
                memcpy(drow, srow, (size_t)AFO_FB_WIDTH * sizeof(uint16_t));
            } else {
                for (int x = 0; x < AFO_FB_WIDTH; ++x) {
                    uint16_t px = srow[x];
                    for (int sx = 0; sx < sc; ++sx) drow[x * sc + sx] = px;
                }
            }
        }
    }
}

static void draw_panel_frame(uint16_t *fb, int w, int h, int px, int py, int pw, int ph,
                             uint16_t bg, uint16_t border, int sc, bool translucent) {
    afo_fb_fill_rect(fb, w, h, px, py, pw, ph, bg, translucent);
    afo_fb_fill_rect(fb, w, h, px, py, pw, sc, border, false);
    afo_fb_fill_rect(fb, w, h, px, py + ph - sc, pw, sc, border, false);
    afo_fb_fill_rect(fb, w, h, px, py, sc, ph, border, false);
    afo_fb_fill_rect(fb, w, h, px + pw - sc, py, sc, ph, border, false);
}

static void draw_mission_card(const AfoArcadeGfx *gfx, const AfoArcadeState *a,
                              uint16_t *fb, int w, int h) {
    AfoMissionCard mc = arcade_mission_card(a->is_alien, a->stage_idx);
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    const AfoRgb565Img *card = a->is_alien ? &gfx->mission_card_alien : &gfx->mission_card_army;
    int pw = 166 * sc;
    int ph = 60 * sc;
    int px = (w - pw) / 2;
    int py = (h - ph) / 2 - 12 * sc;
    if (card->pixels) {
        afo_gfx_blit_keyed(card, fb, w, h, px, py, sc);
    } else {
        uint16_t border = a->is_alien ? 0xF81Fu : 0x07E0u;
        draw_panel_frame(fb, w, h, px, py, pw, ph, 0x0022u, border, sc, true);
    }
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, py + 8 * sc,  mc.title, a->is_alien ? 0x07FFu : 0xFFE0u, sc);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, py + 23 * sc, mc.line1, 0xFFFFu, sc);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, py + 35 * sc, mc.line2, 0xFFE0u, sc);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, py + 46 * sc, mc.line3, 0xBDF7u, sc);
}

static void draw_continue_modal(const AfoArcadeGfx *gfx, const AfoArcadeState *a,
                                uint32_t vclock_ms, uint16_t *fb, int w, int h) {
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    int ox = (w - AFO_FB_WIDTH * sc) / 2;
    int oy = (h - AFO_FB_HEIGHT * sc) / 2;

    if (gfx && gfx->continue_bg.pixels) {
        afo_gfx_blit_backdrop(&gfx->continue_bg, fb, w, h);
    } else {
        int pw = 160 * sc, ph = 98 * sc;
        draw_panel_frame(fb, w, h, (w - pw) / 2, (h - ph) / 2, pw, ph, 0x1804u, 0xFFE0u, sc, true);
    }

    /* Bold header above Earth radar */
    afo_gfx_draw_text_centered(gfx, true, fb, w, h, w / 2, oy + 6 * sc, "CONTINUE?", 0xFFE0u, sc);

    /* Large countdown digit centered in the green Earth radar reticle */
    int secs = (a->continue_ms + 999) / 1000;
    if (secs < 0) secs = 0;
    if (secs > 9) secs = 9;
    char num[8];
    snprintf(num, sizeof(num), "%d", secs);
    afo_gfx_draw_text_centered(gfx, true, fb, w, h, w / 2, oy + 50 * sc, num,
                               (secs <= 3) ? 0xF986u : 0xFFFFu, sc * 2);

    /* Lower riveted silver-steel terminal box (y=128..182) */
    char cred[40];
    snprintf(cred, sizeof(cred), "CONT:%d   NEXT DIV /%d", a->continues_used, a->continues_used + 2);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 135 * sc, cred, 0x07FFu, sc);

    if (((vclock_ms / 350u) & 1u) == 0u) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 150 * sc, "PRESS ENTER / FIRE", 0x3FE0u, sc);
    }
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 165 * sc, "BACK / ESC: END RUN", 0xCE79u, sc);
    (void)ox;
}

static void draw_results_modal(const AfoArcadeGfx *gfx, const AfoArcadeState *a,
                               uint16_t *fb, int w, int h) {
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    int ox = (w - AFO_FB_WIDTH * sc) / 2;
    int oy = (h - AFO_FB_HEIGHT * sc) / 2;

    if (gfx && gfx->results_bg.pixels) {
        afo_gfx_blit_backdrop(&gfx->results_bg, fb, w, h);
    } else {
        int pw = 168 * sc, ph = 132 * sc;
        uint16_t border = (a->stages_cleared >= 3) ? 0x07E0u : 0xF800u;
        draw_panel_frame(fb, w, h, (w - pw) / 2, (h - ph) / 2, pw, ph, 0x0823u, border, sc, true);
    }

    afo_gfx_draw_text_centered(gfx, true, fb, w, h, w / 2, oy + 20 * sc, "RESULTS", 0xFFE0u, sc);

    char lbuf[24], rbuf[24];
    int lx = ox + 19 * sc;
    int rx_edge = ox + 156 * sc;
    int ry = oy + 56 * sc;

    snprintf(lbuf, sizeof(lbuf), "KILLS: %u", a->kills);
    snprintf(rbuf, sizeof(rbuf), "+%u", a->combat_score);
    afo_gfx_draw_text(gfx, false, fb, w, h, lx, ry, lbuf, 0xFFFFu, sc);
    afo_gfx_draw_text(gfx, false, fb, w, h, rx_edge - afo_gfx_text_width(gfx, false, rbuf, sc), ry, rbuf, 0xFFFFu, sc);
    ry += 11 * sc;

    snprintf(lbuf, sizeof(lbuf), "STAGES: %d", a->stages_cleared);
    snprintf(rbuf, sizeof(rbuf), "+%u", a->stage_bonus);
    afo_gfx_draw_text(gfx, false, fb, w, h, lx, ry, lbuf, 0xFFFFu, sc);
    afo_gfx_draw_text(gfx, false, fb, w, h, rx_edge - afo_gfx_text_width(gfx, false, rbuf, sc), ry, rbuf, 0xFFFFu, sc);
    ry += 11 * sc;

    snprintf(lbuf, sizeof(lbuf), "DEATHS: %u", a->deaths);
    snprintf(rbuf, sizeof(rbuf), "-%u", a->death_penalty);
    afo_gfx_draw_text(gfx, false, fb, w, h, lx, ry, lbuf, 0xFBE0u, sc);
    afo_gfx_draw_text(gfx, false, fb, w, h, rx_edge - afo_gfx_text_width(gfx, false, rbuf, sc), ry, rbuf, 0xFBE0u, sc);
    ry += 11 * sc;

    snprintf(rbuf, sizeof(rbuf), "%u", a->gross_score);
    afo_gfx_draw_text(gfx, false, fb, w, h, lx, ry, "GROSS", 0x07FFu, sc);
    afo_gfx_draw_text(gfx, false, fb, w, h, rx_edge - afo_gfx_text_width(gfx, false, rbuf, sc), ry, rbuf, 0x07FFu, sc);
    ry += 11 * sc;

    uint16_t ccol = (a->continues_used > 0) ? 0xFBE0u : 0x3FE0u;
    snprintf(lbuf, sizeof(lbuf), "CONT: %d", a->continues_used);
    snprintf(rbuf, sizeof(rbuf), "DIV /%d", a->continues_used + 1);
    afo_gfx_draw_text(gfx, false, fb, w, h, lx, ry, lbuf, ccol, sc);
    afo_gfx_draw_text(gfx, false, fb, w, h, rx_edge - afo_gfx_text_width(gfx, false, rbuf, sc), ry, rbuf, ccol, sc);

    /* Divider line + Final Score + 32x32 Metallic Rank Medal (S/A/B/C) */
    afo_fb_fill_rect(fb, w, h, ox + 18 * sc, oy + 114 * sc, 140 * sc, sc, 0x366Au, false);
    afo_gfx_draw_text(gfx, false, fb, w, h, ox + 20 * sc, oy + 121 * sc, "FINAL SCORE", 0x07FFu, sc);
    snprintf(rbuf, sizeof(rbuf), "%06u", a->final_score);
    afo_gfx_draw_text(gfx, true, fb, w, h, ox + 19 * sc, oy + 132 * sc, rbuf, 0xFFE0u, sc);

    int rank_idx = 3;
    if (a->final_rank == 'S') rank_idx = 0;
    else if (a->final_rank == 'A') rank_idx = 1;
    else if (a->final_rank == 'B') rank_idx = 2;
    if (gfx && gfx->rank_badges.pixels) {
        afo_gfx_blit_sub_keyed(&gfx->rank_badges, rank_idx * 32, 0, 32, 32,
                               fb, w, h, ox + 122 * sc, oy + 119 * sc, sc);
    } else {
        char rb[16];
        snprintf(rb, sizeof(rb), "RANK %c", a->final_rank);
        afo_gfx_draw_text(gfx, false, fb, w, h, ox + 116 * sc, oy + 132 * sc, rb, 0xFFE0u, sc);
    }

    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 168 * sc, "ENTER / FIRE: CONTINUE", 0x3FE0u, sc);
}

static void draw_initials_modal(const AfoArcadeGfx *gfx, const AfoArcadeState *a,
                                uint32_t vclock_ms, uint16_t *fb, int w, int h) {
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    int ox = (w - AFO_FB_WIDTH * sc) / 2;
    int oy = (h - AFO_FB_HEIGHT * sc) / 2;

    if (gfx && gfx->enterscore_bg.pixels) {
        afo_gfx_blit_backdrop(&gfx->enterscore_bg, fb, w, h);
    } else {
        int pw = 160 * sc, ph = 104 * sc;
        draw_panel_frame(fb, w, h, (w - pw) / 2, (h - ph) / 2, pw, ph, 0x0823u, 0x07FFu, sc, true);
    }

    afo_gfx_draw_text_centered(gfx, true, fb, w, h, w / 2, oy + 20 * sc, "HIGH SCORE", 0xFFE0u, sc);

    char sc_line[36];
    snprintf(sc_line, sizeof(sc_line), "SCORE %06u  RANK %c", a->final_score, a->final_rank);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 54 * sc, sc_line, 0xFFFFu, sc);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 76 * sc, "ENTER YOUR INITIALS", 0x07FFu, sc);

    /* Three baked 32x34 letter boxes at x=32, 72, 112, y=96 */
    bool blink = ((vclock_ms / 250u) & 1u) != 0u;
    for (int i = 0; i < 3; ++i) {
        int bx0 = ox + (32 + i * 40) * sc;
        int by0 = oy + 96 * sc;
        bool sel = (i == a->entry_slot);
        if (sel) {
            uint16_t hi = blink ? 0xFFE0u : 0x3FE0u;
            afo_fb_fill_rect(fb, w, h, bx0 + sc, by0 + sc, 30 * sc, sc, hi, false);
            afo_fb_fill_rect(fb, w, h, bx0 + sc, by0 + 32 * sc, 30 * sc, sc, hi, false);
            afo_fb_fill_rect(fb, w, h, bx0 + sc, by0 + sc, sc, 32 * sc, hi, false);
            afo_fb_fill_rect(fb, w, h, bx0 + 30 * sc, by0 + sc, sc, 32 * sc, hi, false);
            afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx0 + 16 * sc, by0 - 9 * sc, "^", hi, sc);
        }
        char ch[2] = { a->entry_initials[i], '\0' };
        uint16_t col = sel ? (blink ? 0xFFE0u : 0xFFFFu) : 0xCE79u;
        afo_gfx_draw_text_centered(gfx, true, fb, w, h, bx0 + 16 * sc, by0 + 9 * sc, ch, col, sc);
    }

    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 140 * sc, "UP/DN:CHAR  L/R:SLOT", 0xBDF7u, sc);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 168 * sc, "ENTER / FIRE: CONFIRM", 0x3FE0u, sc);
}

static void draw_top10_panel(const AfoArcadeGfx *gfx, const AfoArcadeState *a,
                             uint16_t *fb, int w, int h, bool full_cover, const char *footer) {
    (void)full_cover;
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    int ox = (w - AFO_FB_WIDTH * sc) / 2;
    int oy = (h - AFO_FB_HEIGHT * sc) / 2;

    if (gfx && gfx->highscore_bg.pixels) {
        afo_gfx_blit_backdrop(&gfx->highscore_bg, fb, w, h);
    } else {
        afo_fb_fill_rect(fb, w, h, 0, 0, w, h, 0x0823u, false);
        draw_panel_frame(fb, w, h, ox + 4 * sc, oy + 28 * sc, 168 * sc, 152 * sc, 0x0823u, 0x07FFu, sc, false);
    }

    afo_gfx_draw_text_centered(gfx, true, fb, w, h, w / 2, oy + 13 * sc, "TOP 10", 0xFFE0u, sc);

    /* Column header inside baked bar (y=40..55) */
    afo_gfx_draw_text(gfx, false, fb, w, h, ox + 15 * sc, oy + 44 * sc, "NO NAME SCORE  SIDE R", 0x07FFu, sc);

    if (a->high_score_count == 0u) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 96 * sc, "NO ARCADE SCORES YET", 0xCE79u, sc);
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 112 * sc, "PLAY ARCADE MODE!", 0xFFE0u, sc);
    } else {
        for (uint32_t i = 0; i < a->high_score_count && i < AFO_ARCADE_MAX_SCORES; ++i) {
            const AfoArcadeEntry *e = &a->high_scores[i];
            int ry = oy + (61 + (int)i * 11) * sc;
            bool hi = ((int)i == a->saved_row_idx);
            if (hi) {
                afo_fb_fill_rect(fb, w, h, ox + 13 * sc, ry - sc, 150 * sc, 10 * sc, 0x1A86u, false);
            }
            char row[48];
            snprintf(row, sizeof(row), "%2u %3.3s  %06u %s %c",
                     (unsigned)(i + 1u),
                     e->initials[0] ? e->initials : "AAA",
                     e->score,
                     e->faction ? "ALN" : "ARM",
                     e->rank ? e->rank : 'C');
            uint16_t rcol = hi ? 0xFFE0u : ((i == 0u) ? 0xFFE0u : 0xFFFFu);
            afo_gfx_draw_text(gfx, false, fb, w, h, ox + 15 * sc, ry, row, rcol, sc);
        }
    }

    afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, oy + 196 * sc, footer, 0xFFFFu, sc);
}

void afo_restoration_post_frame(AfoRestoration *r, uint32_t frame_num, uint32_t dt_ms,
                                uint16_t *fb, int w, int h) {
    (void)frame_num;
    if (!r || !fb || !r->cfg) return;

    /* Live sync Nokia BGM mute/unmute when user toggles DC AUDIO PACK in F10 */
    if (r->apack && afo_audio_pack_has_bgm(r->apack) && r->sound_mgr_va && r->cpu && !r->cpu->faulted) {
        bool want_dc = r->cfg->audio_pack;
        if (want_dc != r->last_audio_pack_on) {
            r->last_audio_pack_on = want_dc;
            r->bgm_sync_internal = true;
            if (want_dc) {
                arm_call(r->cpu, 0x10026448u, r->sound_mgr_va, 0xFFFFFFFFu, 0u, 0u);
            } else if (r->last_bgm_track >= 0) {
                arm_call(r->cpu, 0x10026448u, r->sound_mgr_va, (uint32_t)r->last_bgm_track, r->last_bgm_vol, 0u);
            }
            r->bgm_sync_internal = false;
        }
    }

    /* 0. If an Arcade modal is freezing gameplay, restore saved backdrop & render modal cleanly */
    if (afo_restoration_modal_active(r)) {
        if (r->modal_bg_valid && r->modal_bg_w == w && r->modal_bg_h == h) {
            memcpy(fb, r->modal_bg, (size_t)(w * h) * sizeof(uint16_t));
        }
        AfoArcadeState *a = &r->arcade;
        if (a->phase == ARCADE_PHASE_CONTINUE) {
            draw_continue_modal(&r->gfx, a, r->sh->vclock_ms, fb, w, h);
        } else if (a->phase == ARCADE_PHASE_RESULTS) {
            draw_results_modal(&r->gfx, a, fb, w, h);
        } else if (a->phase == ARCADE_PHASE_INITIALS) {
            draw_initials_modal(&r->gfx, a, r->sh->vclock_ms, fb, w, h);
        } else if (a->phase == ARCADE_PHASE_TOP10) {
            draw_top10_panel(&r->gfx, a, fb, w, h, false, "ENTER / BACK: MAIN MENU");
        }
        return;
    }

    /* 0b. Alien Front Arcade custom Splash Screen (178x208) when Arcade Mode is ON */
    if (r->in_splash && r->cfg->arcade_mode != AFO_ARCADE_OFF && r->gfx.splash_afo.pixels) {
        afo_gfx_blit_backdrop(&r->gfx.splash_afo, fb, w, h);
        return;
    }

    /* 1. Replace CAMPAIGN with genuine-asset ARCADE button on Main Menu when Arcade Mode is ON */
    bool on_main_menu = r->in_main_menu && (r->sh->vclock_ms - r->main_menu_stamp <= 100u);
    if (on_main_menu && r->cfg->arcade_mode != AFO_ARCADE_OFF) {
        const AfoRgb565Img *patch = (r->main_menu_sel == 0) ? &r->menu_arcade_sel : &r->menu_arcade_unsel;
        int dst_x = (r->main_menu_sel == 0) ? 114 : 113;
        int dst_y = 98;
        if (patch->pixels && w >= AFO_FB_WIDTH && h >= AFO_FB_HEIGHT) {
            for (int py = 0; py < patch->h; ++py) {
                memcpy(&fb[(dst_y + py) * w + dst_x],
                       &patch->pixels[py * patch->w],
                       (size_t)patch->w * sizeof(uint16_t));
            }
        }
    } else if (!on_main_menu) {
        r->in_main_menu = false;
    }

    /* 1b. Scale/center 176x208 2D menus cleanly in Hi-Res (352x416) or Widescreen (368x208) */
    bool on_select = (r->in_tank_select || r->in_alien_select) &&
                     (r->sh->vclock_ms - r->select_frame_stamp <= 100u);
    bool active_3d = r->in_3d_gameplay &&
                     (r->scene_render_stamp != 0u) &&
                     (r->sh->vclock_ms - r->scene_render_stamp <= 100u);
    bool on_arcade_rankings = r->in_arcade_rankings &&
                              (r->sh->vclock_ms - r->arcade_rankings_stamp <= 100u);
    if (!active_3d && (w != AFO_FB_WIDTH || h != AFO_FB_HEIGHT)) {
        present_2d_menu_scaled(fb, w, h);
    }

    /* 2. Render unused 3D Hangar Scenes on Tank Select / Alien Select */
    if (on_select && r->cfg->hangars_3d && r->hangar) {
        afo_hangar3d_render(r->hangar, r->in_alien_select, r->selected_vehicle_idx,
                            r->sh->vclock_ms, fb, w, h);
    } else if (!on_select) {
        r->in_tank_select = false;
        r->in_alien_select = false;
    }

    /* 3. Scale HUD + Radar cleanly in Hi-Res (352x416: exact 2x large HUD + 2x large radar)
     *    or center 176x25 HUD in Widescreen (368x208, where native height already matches large HUD). */
    bool hires_2x = (w >= 340 && h >= 360);
    int hud_x = (w > AFO_FB_WIDTH) ? ((w - AFO_FB_WIDTH) / 2) : 0;
    if (active_3d && hires_2x) {
        static uint16_t hud_src[AFO_FB_WIDTH * 25];
        for (int y = 0; y < 25; ++y) {
            memcpy(&hud_src[y * AFO_FB_WIDTH], &fb[y * w], (size_t)AFO_FB_WIDTH * sizeof(uint16_t));
        }
        int hud_ox = (w - AFO_FB_WIDTH * 2) / 2;
        if (hud_ox < 0) hud_ox = 0;
        uint16_t bar_bg = r->arcade.is_alien ? 0x3810u : 0x2964u;
        for (int y = 0; y < 25; ++y) {
            const uint16_t *srow = &hud_src[y * AFO_FB_WIDTH];
            uint16_t *d0 = &fb[(y * 2 + 0) * w];
            uint16_t *d1 = &fb[(y * 2 + 1) * w];
            for (int x = 0; x < hud_ox; ++x) { d0[x] = bar_bg; d1[x] = bar_bg; }
            for (int x = 0; x < AFO_FB_WIDTH; ++x) {
                /* Native hud.pcx is 166x20 at x=5..170; mask unpainted x<5 and x>=171 margins black */
                uint16_t px = (x < 5 || x >= 171) ? 0x0000u : srow[x];
                int dx = hud_ox + x * 2;
                if (dx + 1 < w) {
                    d0[dx] = px; d0[dx + 1] = px;
                    d1[dx] = px; d1[dx + 1] = px;
                }
            }
            for (int x = hud_ox + AFO_FB_WIDTH * 2; x < w; ++x) { d0[x] = bar_bg; d1[x] = bar_bg; }
        }

        /* 2x-scale native 35x31 radar from (w - 80, 50) -> 70x62 at (w - 80, 50) */
        int rx0 = w - 80;
        int ry0 = 50;
        if (rx0 >= 0 && rx0 + 70 <= w && ry0 + 62 <= h) {
            static uint16_t rad_src[35 * 31];
            for (int y = 0; y < 31; ++y) {
                memcpy(&rad_src[y * 35], &fb[(ry0 + y) * w + rx0], 35u * sizeof(uint16_t));
            }
            for (int y = 0; y < 31; ++y) {
                const uint16_t *srow = &rad_src[y * 35];
                uint16_t *d0 = &fb[(ry0 + y * 2 + 0) * w + rx0];
                uint16_t *d1 = &fb[(ry0 + y * 2 + 1) * w + rx0];
                for (int x = 0; x < 35; ++x) {
                    uint16_t px = srow[x];
                    d0[x * 2] = px; d0[x * 2 + 1] = px;
                    d1[x * 2] = px; d1[x * 2 + 1] = px;
                }
            }
        }
    } else if (active_3d && w > AFO_FB_WIDTH) {
        uint16_t bar_bg = r->arcade.is_alien ? 0x3810u : 0x2964u;
        uint16_t bar_ln = r->arcade.is_alien ? 0x9018u : 0x5AA8u;
        for (int y = 0; y < 25 && y < h; ++y) {
            uint16_t *row = fb + y * w;
            memmove(row + hud_x, row, (size_t)AFO_FB_WIDTH * sizeof(uint16_t));
            uint16_t fill = (y == 24) ? bar_ln : bar_bg;
            for (int x = 0; x < hud_x + 2; ++x) row[x] = fill;
            for (int x = hud_x + 172; x < w; ++x) row[x] = fill;
        }
    }

    /* 4. Active Dreamcast Arcade Mode gameplay loop & non-overlapping HUD */
    AfoArcadeState *a = &r->arcade;
    if (r->cfg->arcade_mode != AFO_ARCADE_OFF && a->active && a->in_gameplay && active_3d) {
        bool just_hit_zero = false;
        if (a->phase == ARCADE_PHASE_PLAYING) {
            a->timer_ms -= (int32_t)dt_ms;
            if (a->timer_ms <= 0) {
                a->timer_ms = 0;
                just_hit_zero = true;
            } else {
                if (a->combo > 0) {
                    if (a->combo_decay_ms > dt_ms) a->combo_decay_ms -= dt_ms;
                    else { a->combo_decay_ms = 0; a->combo = 0; }
                }
                if (a->invuln_ms > dt_ms) a->invuln_ms -= dt_ms;
                else a->invuln_ms = 0;
                if (a->mission_card_ms > dt_ms) a->mission_card_ms -= dt_ms;
                else a->mission_card_ms = 0;
                if (a->banner_ms > dt_ms) a->banner_ms -= dt_ms;
                else a->banner_ms = 0;
            }
        } else if (a->phase == ARCADE_PHASE_STAGE_CLEAR) {
            if (a->stage_clear_ms > dt_ms) {
                a->stage_clear_ms -= dt_ms;
            } else {
                a->stage_clear_ms = 0;
                a->pending_stage_advance = true;
            }
        }

        /* Render countdown timer cleanly inside the TIME box using baked LED/plasma digits */
        int secs = (a->timer_ms + 999) / 1000;
        if (secs < 0) secs = 0;
        bool flash = (!just_hit_zero && secs <= 15 && ((r->sh->vclock_ms / 250u) & 1u));
        const AfoRgb565Img *sheet3 = a->is_alien ? &r->gfx.time_3d_alien : &r->gfx.time_3d_army;
        const AfoRgb565Img *sheet2 = a->is_alien ? &a->digits_alien : &a->digits_human;
        if (hires_2x) {
            int hud_ox = (w - AFO_FB_WIDTH * 2) / 2;
            if (hud_ox < 0) hud_ox = 0;
            int box_x = hud_ox + 276;
            int box_y = 12;
            afo_fb_fill_rect(fb, w, h, box_x, box_y, 60, 26, 0x0000u, false);
            if (!flash) {
                if (secs > 99) {
                    int c = secs > 999 ? 999 : secs;
                    if (sheet3->pixels) {
                        afo_gfx_blit_sub_keyed(sheet3, (c / 100) * 9, 0, 9, 13, fb, w, h, box_x + 2,  box_y, 2);
                        afo_gfx_blit_sub_keyed(sheet3, ((c / 10) % 10) * 9, 0, 9, 13, fb, w, h, box_x + 20, box_y, 2);
                        afo_gfx_blit_sub_keyed(sheet3, (c % 10) * 9, 0, 9, 13, fb, w, h, box_x + 38, box_y, 2);
                    } else {
                        char tbuf[8];
                        snprintf(tbuf, sizeof(tbuf), "%3d", c);
                        afo_gfx_draw_text(&r->gfx, false, fb, w, h, box_x + 4, box_y + 5, tbuf,
                                          a->is_alien ? 0xF81Fu : 0x07E0u, 2);
                    }
                } else {
                    blit_arcade_digit(sheet2, secs / 10, fb, w, h, box_x + 2,  box_y + 0, 2);
                    blit_arcade_digit(sheet2, secs % 10, fb, w, h, box_x + 30, box_y + 0, 2);
                }
            }
        } else {
            int box_x = hud_x + 138;
            int box_y = 6;
            afo_fb_fill_rect(fb, w, h, box_x, box_y, 30, 13, 0x0000u, false);
            if (!flash) {
                if (secs > 99) {
                    int c = secs > 999 ? 999 : secs;
                    if (sheet3->pixels) {
                        afo_gfx_blit_sub_keyed(sheet3, (c / 100) * 9, 0, 9, 13, fb, w, h, box_x + 1,  box_y, 1);
                        afo_gfx_blit_sub_keyed(sheet3, ((c / 10) % 10) * 9, 0, 9, 13, fb, w, h, box_x + 10, box_y, 1);
                        afo_gfx_blit_sub_keyed(sheet3, (c % 10) * 9, 0, 9, 13, fb, w, h, box_x + 19, box_y, 1);
                    } else {
                        char tbuf[8];
                        snprintf(tbuf, sizeof(tbuf), "%3d", c);
                        afo_gfx_draw_text(&r->gfx, false, fb, w, h, box_x + 2, box_y + 2, tbuf,
                                          a->is_alien ? 0xF81Fu : 0x07E0u, 1);
                    }
                } else {
                    blit_arcade_digit(sheet2, secs / 10, fb, w, h, box_x + 1,  box_y + 0, 1);
                    blit_arcade_digit(sheet2, secs % 10, fb, w, h, box_x + 15, box_y + 0, 1);
                }
            }
        }

        int rem = a->stage_quota - a->stage_kills;
        if (rem < 0) rem = 0;

        int loop_num = (a->stage_idx / AFO_ARCADE_STAGES) + 1;
        int cur_div  = a->continues_used + 1;
        const AfoRgb565Img *hbar = a->is_alien ? &r->gfx.hud_bar_alien : &r->gfx.hud_bar_army;
        if (hires_2x || w == AFO_FB_WIDTH) {
            /* Authentic 176x12 (or 2x 352x24) beveled bottom Arcade HUD strip (3 telemetry bays) */
            int bsc = hires_2x ? 2 : 1;
            int bar_x = (w - 176 * bsc) / 2;
            int bar_y = h - 12 * bsc;
            if (hbar->pixels) {
                afo_gfx_blit_opaque(hbar, fb, w, h, bar_x, bar_y, bsc);
            } else {
                afo_fb_fill_rect(fb, w, h, bar_x, bar_y, 176 * bsc, 12 * bsc, 0x0021u, true);
            }
            char b1[32], b2[32], b3[32];
            snprintf(b1, sizeof(b1), "S%d L%d", a->stage_idx + 1, loop_num);
            snprintf(b2, sizeof(b2), "%06u", a->combat_score);
            if (a->combo > 1) {
                snprintf(b3, sizeof(b3), "X%d L:%02d", a->combo, rem);
            } else {
                snprintf(b3, sizeof(b3), "L:%02d /%d", rem, cur_div);
            }
            int ty = bar_y + 2 * bsc;
            afo_gfx_draw_text_centered(&r->gfx, false, fb, w, h, bar_x + 29 * bsc,  ty, b1, a->is_alien ? 0x07FFu : 0x3FE0u, bsc);
            afo_gfx_draw_text_centered(&r->gfx, false, fb, w, h, bar_x + 91 * bsc,  ty, b2, 0xFFE0u, bsc);
            afo_gfx_draw_text_centered(&r->gfx, false, fb, w, h, bar_x + 149 * bsc, ty, b3, 0xFFFFu, bsc);
        } else {
            /* Widescreen (368x208) left & right wings of centered top bar using arcade_small.pcx */
            char l1[40], l2[40];
            snprintf(l1, sizeof(l1), "ARC S%d L%d", a->stage_idx + 1, loop_num);
            snprintf(l2, sizeof(l2), "PTS %06u", a->combat_score);
            afo_gfx_draw_text(&r->gfx, false, fb, w, h, 4, 3,  l1, 0x07FFu, 1);
            afo_gfx_draw_text(&r->gfx, false, fb, w, h, 4, 13, l2, 0xFFE0u, 1);

            char r1[40], r2[40];
            int rx = hud_x + 178;
            snprintf(r1, sizeof(r1), "LEFT:%02d /%d", rem, cur_div);
            afo_gfx_draw_text(&r->gfx, false, fb, w, h, rx, 3, r1, 0xFFFFu, 1);
            if (a->combo > 1) {
                snprintf(r2, sizeof(r2), "COMBO X%d", a->combo);
                afo_gfx_draw_text(&r->gfx, false, fb, w, h, rx, 13, r2, 0xFFE0u, 1);
            } else {
                snprintf(r2, sizeof(r2), "KILLS:%u", a->kills);
                afo_gfx_draw_text(&r->gfx, false, fb, w, h, rx, 13, r2, 0xBDF7u, 1);
            }
        }

        if (just_hit_zero) {
            /* Unlimited continues: snapshot full Arcade HUD (with TIME=00) & prompt CONTINUE! */
            a->continue_ms = AFO_ARCADE_CONTINUE_COUNTDOWN;
            arcade_enter_modal(r, ARCADE_PHASE_CONTINUE);
            draw_continue_modal(&r->gfx, a, r->sh->vclock_ms, fb, w, h);
            printf("[arcade] TIME = 0 -> CONTINUE! (continues_used=%d, next_div=/%d)\n",
                   a->continues_used, a->continues_used + 2);
            return;
        }

        /* Dreamcast 4-line mission card for first 3.2s of each stage */
        if (a->mission_card_ms > 0u && a->phase == ARCADE_PHASE_PLAYING) {
            draw_mission_card(&r->gfx, a, fb, w, h);
        }

        /* Event banner (Kill / Med-Bot / Stage Complete / Respawn) on beveled banner_strip.pcx */
        if (a->banner_ms > 0u && a->banner_text[0]) {
            int bsc = hires_2x ? 2 : 1;
            int bx = (w - 168 * bsc) / 2;
            int by = hires_2x ? (h - 30 * bsc) : ((w > AFO_FB_WIDTH) ? (h - 20) : (h - 30));
            if (r->gfx.banner_strip.pixels) {
                afo_gfx_blit_keyed(&r->gfx.banner_strip, fb, w, h, bx, by, bsc);
            } else {
                afo_fb_fill_rect(fb, w, h, bx, by, 168 * bsc, 16 * bsc, 0x0100u, true);
            }
            afo_gfx_draw_text_centered(&r->gfx, false, fb, w, h, w / 2, by + 4 * bsc,
                                       a->banner_text, 0xFFE0u, bsc);
        }
    } else if (on_arcade_rankings && r->cfg->arcade_mode != AFO_ARCADE_OFF) {
        /* Main Menu -> High Scores when Arcade Mode is ON: pure Arcade Top 10 (zero Campaign scores) */
        draw_top10_panel(&r->gfx, a, fb, w, h, true, "BACK / ESC: MAIN MENU");
    } else if (!on_arcade_rankings) {
        r->in_arcade_rankings = false;
    }
}
