#ifndef AFO_TYPES_H
#define AFO_TYPES_H

/*
 * Verified Alien Front (N-Gage) data structures and constants lifted from AF.APP.
 * Canonical binary: AF.APP (CRC32 8D7EC714, VA 0x10000000 = file offset 0x7C).
 */

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Fixed-point Q16.16 math used across AF.APP and X-Forge */
typedef int32_t xf_fixed_t;
#define XF_FIXED_ONE   (0x00010000)
#define XF_FLOAT_TO_FX(f) ((xf_fixed_t)((f) * 65536.0f))
#define XF_FX_TO_FLOAT(x) ((float)(x) / 65536.0f)

/* Native N-Gage portrait resolution (used in Authentic 176x208 mode) */
#define AFO_NGAGE_WIDTH  176
#define AFO_NGAGE_HEIGHT 208

/* Verified entity/asset IDs registered in FUN_10000acc (VA 0x10000ACC) */
typedef enum AfoAssetId {
    AFO_ID_M1A2_ABRAMS        = 3001, /* 0x0BB9 */
    AFO_ID_M109A2             = 3002, /* 0x0BBA */
    AFO_ID_MERKAVA            = 3003, /* 0x0BBB */
    AFO_ID_HOVERCRAFT_2D      = 3004, /* 0x0BBC */
    AFO_ID_ALIEN1             = 3005, /* 0x0BBD */
    AFO_ID_ALIEN2             = 3006, /* 0x0BBE */
    AFO_ID_SPWALKER           = 3007, /* 0x0BBF */
    AFO_ID_WALKER             = 3008, /* 0x0BC0 */
    AFO_ID_HOVERCRAFT_3D      = 3009, /* 0x0BC1 */
    AFO_ID_ABRAMS_BILLBOARD   = 3011, /* 0x0BC3 */
    AFO_ID_M109_BILLBOARD     = 3012, /* 0x0BC4 */
    AFO_ID_MERKAVA_BILLBOARD  = 3013, /* 0x0BC5 */

    AFO_ID_MISSILE_HUMAN      = 4003, /* 0x0FA3 */
    AFO_ID_MISSILE_ALIEN      = 4004, /* 0x0FA4 */

    AFO_ID_ALIEN_SUBBOSS1     = 7001, /* 0x1B59 */
    AFO_ID_ALIEN_SUBBOSS2     = 7002, /* 0x1B5A */
    AFO_ID_ALIEN_SUBBOSS3     = 7003, /* 0x1B5B */
    AFO_ID_HUMAN_SUBBOSS1     = 7011, /* 0x1B63 */
    AFO_ID_HUMAN_SUBBOSS2     = 7012, /* 0x1B64 */
    AFO_ID_HUMAN_SUBBOSS3     = 7013, /* 0x1B65 */

    AFO_ID_PICKUP_HEALTH      = 10002, /* 0x2712 */
    AFO_ID_PICKUP_MISSILE     = 10003, /* 0x2713 */
    AFO_ID_TROOPS             = 10004, /* 0x2714 */
    AFO_ID_BUNKER             = 10005, /* 0x2715 */
    AFO_ID_PICKUP_MISSILE_PK  = 10006, /* 0x2716 */
    AFO_ID_PICKUP_FAST_FIRE   = 10007, /* 0x2717 */
    AFO_ID_PICKUP_MISSILE_AL  = 10013, /* 0x271D */
    AFO_ID_PICKUP_MPACK_AL    = 10016, /* 0x2720 */
    AFO_ID_PICKUP_FFIRE_AL    = 10017  /* 0x2721 */
} AfoAssetId;

/* Verified 9-entry level table in FUN_10019d34 (VA 0x10019D34) */
typedef enum AfoLevelId {
    AFO_LVL_CITY             = 0,
    AFO_LVL_CAVE             = 1,
    AFO_LVL_BEACH            = 2,
    AFO_LVL_AIRPORT          = 3,
    AFO_LVL_MP_CITY          = 4,
    AFO_LVL_MP_CAVE          = 5,
    AFO_LVL_MP_BEACH         = 6,
    AFO_LVL_MP_AIRPORT       = 7,
    AFO_LVL_TRAINING_AIRPORT = 8,
    AFO_LVL_COUNT            = 9
} AfoLevelId;

typedef struct AfoLevelEntry {
    const char *xff_scene;
    const char *bg_pcx;
    const char *loading_pcx;
    uint32_t    param; /* 4000 for SP, 2000 for MP/Training */
} AfoLevelEntry;

/* Verified preferences.dat structure (FUN_10001dc8 / FUN_10002018) */
typedef struct AfoPreferences {
    uint8_t sound_on;         /* +0x7C: default 1 */
    uint8_t bgm_volume;       /* +0x7D: default 3 */
    uint8_t sfx_volume;       /* +0x7E: default 3 */
    uint8_t backlight_mode;   /* +0x7F: default 0 */
    char    arena_user[64];   /* +0x80 */
    char    arena_pass[64];   /* +0xC0 */
    uint8_t arena_save_login; /* +0x100 */
} AfoPreferences;

/* Verified multiplayer packet opcodes (FUN_1001e7e8, VA 0x1001E7E8) */
typedef enum AfoNetOpcode {
    AFO_NET_QUIT           = 0x00,
    AFO_NET_CLOCK_SYNC     = 0x01,
    AFO_NET_HANDSHAKE      = 0x02,
    AFO_NET_HANDSHAKE_ACK  = 0x03,
    AFO_NET_CLIENT_READY   = 0x04,
    AFO_NET_START_AT_TICK  = 0x05,
    AFO_NET_PAUSE          = 0x06,
    AFO_NET_RESUME         = 0x07
} AfoNetOpcode;

/* Verified audio slot indices from FUN_10001568 (VA 0x10001568) */
typedef enum AfoMusicTrack {
    AFO_BGM_MENU  = 0, /* menu.xm */
    AFO_BGM_ALIEN = 1, /* theme_alien.xm */
    AFO_BGM_HUMAN = 2  /* theme_human.xm */
} AfoMusicTrack;

/* Sound slots 0..24 are original Beta v0.5; slots 25..32 are restored cut voice clips */
typedef enum AfoSfxSlot {
    AFO_SFX_EXPLOSION           = 0,
    AFO_SFX_CANNON_ALIEN        = 1,
    AFO_SFX_CANNON_HUMAN        = 2,
    AFO_SFX_TANKNOISE_ALIEN     = 3,
    AFO_SFX_TANKNOISE_HUMAN     = 4,
    AFO_SFX_START_ALIEN         = 5,
    AFO_SFX_START_HUMAN         = 6,
    AFO_SFX_MISSILE_HUMAN       = 7,
    AFO_SFX_MISSILE_ALIEN       = 8,
    AFO_SFX_MENU_SELECT         = 9,
    AFO_SFX_MENU_MOVE           = 10,
    AFO_SFX_VO_NICE             = 11, /* audio/v43nice.wav */
    AFO_SFX_VO_EEHHAW           = 12, /* audio/v51eehhaw.wav */
    AFO_SFX_VO_FALL             = 13, /* audio/v47fall.wav */
    AFO_SFX_VO_PUNY             = 14, /* audio/v08puny.wav */
    AFO_SFX_VO_EARTHLING        = 15, /* audio/v07earthling.wav */
    AFO_SFX_VEHICLE_DEATH       = 16,
    AFO_SFX_PICKUP_HEALTH       = 17,
    AFO_SFX_PICKUP_MISSILE      = 18,
    AFO_SFX_PICKUP_MPACK        = 19,
    AFO_SFX_PICKUP_FFIRE        = 20,
    AFO_SFX_PICKUP_MISSILE_AL   = 21,
    AFO_SFX_PICKUP_MPACK_AL     = 22,
    AFO_SFX_PICKUP_FFIRE_AL     = 23,
    AFO_SFX_WIN_LEVEL           = 24,
    /* Always-on restored cut voice slots (verified from AFO.cfl) */
    AFO_SFX_VO_CUT_ALIEN_TRUE   = 25, /* audio/v05you.wav */
    AFO_SFX_VO_CUT_ALIEN_WIN    = 26, /* audio/v26well.wav */
    AFO_SFX_VO_CUT_ALIEN_NEXT   = 27, /* audio/v27ournext.wav */
    AFO_SFX_VO_CUT_ALIEN_LOSE   = 28, /* audio/v31the.wav */
    AFO_SFX_VO_CUT_HUMAN_WIN    = 29, /* audio/v56well.wav */
    AFO_SFX_VO_CUT_HUMAN_NEXT   = 30, /* audio/v57our.wav */
    AFO_SFX_VO_CUT_HUMAN_LOSE1  = 31, /* audio/v58look.wav */
    AFO_SFX_VO_CUT_HUMAN_LOSE2  = 32, /* audio/v58say.wav */
    AFO_SFX_COUNT               = 33
} AfoSfxSlot;

#ifdef __cplusplus
}
#endif

#endif /* AFO_TYPES_H */
