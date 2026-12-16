#ifndef AFO_SETTINGS_H
#define AFO_SETTINGS_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef enum {
    AFO_RENDER_AUTHENTIC  = 0, /* 176x208 native N-Gage */
    AFO_RENDER_HIRES_2X   = 1, /* 352x416 2x internal 3D resolution */
    AFO_RENDER_WIDESCREEN = 2  /* 368x208 16:9 widescreen 3D */
} AfoRenderMode;

typedef enum {
    AFO_ARCADE_OFF       = 0, /* Original Alien Front Campaign (Default) */
    AFO_ARCADE_ON        = 1, /* Dreamcast-style 4-Stage Endless Arcade Mode */
    AFO_ARCADE_DREAMCAST = 1  /* Legacy alias for AFO_ARCADE_ON */
} AfoArcadeMode;

typedef enum {
    AFO_BIND_UP       = 0,
    AFO_BIND_DOWN     = 1,
    AFO_BIND_LEFT     = 2,
    AFO_BIND_RIGHT    = 3,
    AFO_BIND_STRAFE_L = 4,
    AFO_BIND_STRAFE_R = 5,
    AFO_BIND_FIRE     = 6,
    AFO_BIND_MISSILE  = 7,
    AFO_BIND_SELECT   = 8,
    AFO_BIND_BACK     = 9,
    AFO_BIND_COUNT    = 10
} AfoBindAction;

typedef struct {
    bool          cut_models_fix; /* Hovercraft 3D fix + m109/merkava destroyed + alien_spawn */
    bool          hangars_3d;     /* Restored 3D select_tank.xff / select_alien.xff hangars */
    bool          unused_voices;  /* All 8 cut combat/mission voice clips */
    bool          enemies_3d;     /* Opt-in 3D meshes replacing campaign 2D billboards */
    AfoArcadeMode arcade_mode;    /* 0=Campaign (Original), 1=Arcade */
    AfoRenderMode render_mode;    /* Authentic 176x208 / Hi-Res 2x / Widescreen 16:9 */
    bool          fps_60;         /* Smooth 60 FPS (16ms delta-time) vs Authentic 30 FPS (33ms) */
    bool          audio_pack;     /* Opt-in external packs/ audio replacements */
    bool          fullscreen;     /* Fullscreen toggle (Alt+Enter) */
    bool          integer_scale;  /* Integer pixel scaling */

    /* Customizable SDL_Scancode keybindings (0 = unbound) */
    int           p1_keys[AFO_BIND_COUNT];
    int           p1_alt_keys[AFO_BIND_COUNT];
    int           p2_keys[AFO_BIND_COUNT];

    char          ini_path[512];
} AfoSettings;

/* Seed clean defaults. When deterministic=true, all modernizations stay OFF. */
void afo_settings_defaults(AfoSettings *s, bool deterministic);

/* Reset only keyboard bindings back to factory defaults. */
void afo_settings_default_keys(AfoSettings *s);

/* Load from afo_settings.ini if present (no-op when deterministic=true). */
bool afo_settings_load(AfoSettings *s, const char *path, bool deterministic);

/* Save to ini_path (no-op when deterministic=true). */
bool afo_settings_save(const AfoSettings *s, bool deterministic);

/* Action labels and human-readable key name helpers. */
const char *afo_bind_action_label(AfoBindAction act);
const char *afo_bind_action_ini_suffix(AfoBindAction act);
int         afo_scancode_from_str(const char *str);
void        afo_scancode_to_ini_name(int scancode, char *buf, size_t cap);
void        afo_scancode_to_short_name(int scancode, char *buf, size_t cap);

#endif /* AFO_SETTINGS_H */
