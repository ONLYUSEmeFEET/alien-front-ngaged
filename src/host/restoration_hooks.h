#ifndef AFO_RESTORATION_HOOKS_H
#define AFO_RESTORATION_HOOKS_H

#include "afo_settings.h"
#include "arcade_gfx.h"
#include "arm_cpu.h"
#include "audio_pack.h"
#include "hangar_3d.h"
#include "symbian_shims.h"

#include <stdbool.h>
#include <stdint.h>

#define AFO_ARCADE_MAX_SCORES 10
#define AFO_ARCADE_STAGES     4 /* 4 maps per loop (endless cycling: Loop 1, Loop 2, ...) */
#define AFO_ARCADE_QUOTA      15
#define AFO_ARCADE_MAX_AI     6 /* Always 6 active enemy units (full preloaded pool, 2s respawn) */

typedef enum {
    ARCADE_PHASE_NONE        = 0,
    ARCADE_PHASE_PLAYING     = 1,
    ARCADE_PHASE_STAGE_CLEAR = 2,
    ARCADE_PHASE_CONTINUE    = 3,
    ARCADE_PHASE_RESULTS     = 4,
    ARCADE_PHASE_INITIALS    = 5,
    ARCADE_PHASE_TOP10       = 6
} AfoArcadePhase;

typedef struct {
    uint32_t score;
    uint16_t kills;
    uint8_t  stages_cleared;
    uint8_t  faction;     /* 0=Army, 1=Alien */
    uint8_t  deaths;
    uint8_t  continues;
    char     rank;        /* 'S','A','B','C' */
    char     initials[4]; /* 3 uppercase chars + NUL */
} AfoArcadeEntry;

typedef struct {
    bool           active;
    bool           in_gameplay;
    bool           all_clear;
    bool           score_recorded;
    bool           is_alien;
    AfoArcadePhase phase;

    int      stage_idx;       /* 0,1,2,3... (endless: map = stage_idx % 4, loop = stage_idx / 4 + 1) */
    int      stages_cleared;  /* Total stages cleared across all loops */
    int      stage_kills;     /* 0..stage_quota */
    int      stage_quota;     /* 15 (default) */
    int      quota_override;  /* Optional CLI override (>0) for testing */
    int32_t  timer_ms;        /* Running countdown clock */
    uint32_t mission_card_ms; /* Dreamcast 4-line mission card timer */
    uint32_t stage_clear_ms;  /* STAGE COMPLETE transition timer */
    uint32_t invuln_ms;       /* Post-respawn / stage-start invulnerability */

    int      continues_used;  /* Unlimited continues; final score = gross / (continues_used + 1) */
    int32_t  continue_ms;     /* 10-second CONTINUE! countdown */

    uint32_t kills;
    uint32_t deaths;
    uint32_t combat_score;    /* Kills + combo + pickup points accumulated during run */
    uint32_t stage_bonus;
    uint32_t death_penalty;
    uint32_t gross_score;
    uint32_t final_score;     /* gross_score / (continues_used + 1) */
    char     final_rank;

    /* Open-arena AI enemy tracking for multiplayer_*.xff stages */
    bool     enemies_spawned;
    int      ai_count;
    uint32_t enemy_respawns;
    uint32_t ai_vehs[AFO_ARCADE_MAX_AI];
    uint32_t ai_ctrls[AFO_ARCADE_MAX_AI];
    int32_t  ai_anchor_x[AFO_ARCADE_MAX_AI];
    int32_t  ai_anchor_z[AFO_ARCADE_MAX_AI];
    uint32_t ai_stuck_ms[AFO_ARCADE_MAX_AI];
    uint32_t ai_last_check_ms;

    int      combo;
    int      max_combo;
    uint32_t combo_decay_ms;
    uint32_t medbot_rng;

    /* 3-letter arcade initials entry */
    char     entry_initials[4];
    int      entry_slot;      /* 0..2 */
    int      saved_row_idx;   /* Highlighted row on Top 10 (-1 if none) */
    bool     pending_stage_advance;
    bool     pending_return_menu;

    char     banner_text[48];
    uint32_t banner_ms;
    uint32_t last_game_va;

    AfoRgb565Img   digits_human;
    AfoRgb565Img   digits_alien;
    AfoArcadeEntry high_scores[AFO_ARCADE_MAX_SCORES];
    uint32_t       high_score_count;
    char           score_path[512];
} AfoArcadeState;

typedef struct {
    ArmCpu            *cpu;
    SymbianHost       *sh;
    const AfoSettings *cfg;
    AfoAudioPack      *apack;
    AfoHangar3D       *hangar;
    AfoArcadeGfx       gfx;
    AfoArcadeState     arcade;

    /* Live engine pointers & active level ID captured from hooks */
    uint32_t screen_mgr_va;
    uint32_t game_screen_va;
    uint32_t player_veh_va;
    uint32_t current_level_id;
    bool     is_p2;

    /* Ground-plane tile-grid hole fix (Army Base / out-of-bounds sky horizon void) */
    uint32_t ground_patched_va;
    uint32_t ground_fallback_px;
    uint32_t ground_fallback_stride;

    /* Authoritative 1v1 Multiplayer end-of-match tracking (prevents disconnect/sync inversion) */
    uint32_t mp_last_local_kills;
    uint32_t mp_last_remote_kills;
    bool     mp_match_ending;
    uint32_t mp_end_won;

    /* Furthest-from-player enemy respawn & anti-wall-tunneling telemetry */
    uint32_t furthest_respawns;
    uint32_t cmap_welded_va;
    int32_t  cmap_min_x;
    int32_t  cmap_min_z;
    int32_t  cmap_max_x;
    int32_t  cmap_max_z;
    bool     in_collide_guard;
    bool     in_move_guard;
    uint32_t wall_blocks;
    uint32_t stuck_recoveries;

    /* Live splash, vehicle select, main menu & gameplay tracking */
    bool     in_splash;
    bool     in_main_menu;
    int      main_menu_sel;
    uint32_t main_menu_stamp;
    AfoRgb565Img menu_arcade_sel;   /* 54x10 genuine-glyph selected ARCADE pill patch */
    AfoRgb565Img menu_arcade_unsel; /* 55x10 genuine-glyph unselected ARCADE pill patch */

    bool     in_tank_select;
    bool     in_alien_select;
    bool     in_3d_gameplay;
    bool     in_arcade_rankings;
    bool     camera_expanded;
    uint32_t active_camera_va;
    int      selected_vehicle_idx;
    uint32_t select_frame_stamp;
    uint32_t scene_render_stamp;
    uint32_t arcade_rankings_stamp;

    /* Frozen background snapshot & edge-triggered input for Arcade modals */
    bool     modal_bg_valid;
    int      modal_bg_w;
    int      modal_bg_h;
    uint16_t modal_bg[AFO_FB_MAX_PIXELS];
    uint32_t prev_modal_keys;

    /* Cut voice clips registration state & Nokia BGM auto-mute tracking */
    bool     extra_voices_loaded;
    uint32_t sound_mgr_va;
    int32_t  last_bgm_track;
    uint32_t last_bgm_vol;
    bool     last_audio_pack_on;
    bool     bgm_sync_internal;
    uint32_t human_voice_rr;
    uint32_t alien_voice_rr;
    uint32_t enemy_3d_swaps;
    uint32_t wreck_fixes;
    uint32_t hovercraft_fixes;
    uint32_t extra_voice_plays;
} AfoRestoration;

void afo_restoration_init(AfoRestoration *r, ArmCpu *cpu, SymbianHost *sh,
                          const AfoSettings *cfg, AfoAudioPack *apack,
                          const char *cfl_path, const char *save_dir,
                          bool deterministic);
void afo_restoration_shutdown(AfoRestoration *r);

/* Install ARM/native hooks for cut models, 3D enemies, 8 unused voices, 3D hangars & Arcade Mode. */
void afo_restoration_install_hooks(AfoRestoration *r);

/* Returns true while an interactive Arcade modal (CONTINUE/RESULTS/INITIALS/TOP10) freezes gameplay. */
bool afo_restoration_modal_active(const AfoRestoration *r);

/* Process live/scripted input & modal timers while an Arcade modal is active; returns true if frozen. */
bool afo_restoration_tick_modal(AfoRestoration *r, uint32_t key_mask, uint32_t dt_ms);

/* Post-frame hook: renders 3D Hangars, updates/renders Arcade HUD, mission cards & modals. */
void afo_restoration_post_frame(AfoRestoration *r, uint32_t frame_num, uint32_t dt_ms,
                                uint16_t *fb, int w, int h);

/* Seed a preview Arcade modal ("continue", "results", "initials", "top10") for visual testing. */
void afo_restoration_preview_arcade(AfoRestoration *r, const char *mode);

#endif /* AFO_RESTORATION_HOOKS_H */
