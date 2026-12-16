#ifndef AFO_AUDIO_PACK_H
#define AFO_AUDIO_PACK_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    int16_t *samples;  /* Resampled 8000 Hz mono PCM */
    uint32_t count;
    uint32_t pos;
    bool     loaded;
} AfoPackTrack;

#define AFO_PACK_STAGE_SLOTS 4 /* 0=City, 1=Cave, 2=Beach, 3=Airport (level_id & 3) */

typedef struct {
    bool         enabled;
    char         pack_dir[512];
    AfoPackTrack bgm_menu;
    AfoPackTrack bgm_human[AFO_PACK_STAGE_SLOTS];
    AfoPackTrack bgm_alien[AFO_PACK_STAGE_SLOTS];
    AfoPackTrack sfx_start_human;
    AfoPackTrack sfx_start_alien;
    AfoPackTrack sfx_win_human;
    AfoPackTrack sfx_win_alien;
    int          active_bgm; /* -1=none, 0=menu, 1..4=human[0..3], 5..8=alien[0..3] */
    int          active_sfx; /* 0=none, 1=start_h, 2=start_a, 3=win_h, 4=win_a */
    bool         any_loaded;
} AfoAudioPack;

void afo_audio_pack_init(AfoAudioPack *ap, const char *pack_dir, bool enabled);
void afo_audio_pack_shutdown(AfoAudioPack *ap);

/* Returns true if any external Dreamcast BGM track (menu/human/alien) is loaded. */
bool afo_audio_pack_has_bgm(const AfoAudioPack *ap);

/* Select active BGM (0=menu, 1..4=human stages 0..3, 5..8=alien stages 0..3) and reset position on change. */
void afo_audio_pack_set_bgm(AfoAudioPack *ap, int want_bgm);

/* Trigger faction-aware one-shot announcer WAVs (Stage Start / Stage Clear) if loaded in packs/. */
void afo_audio_pack_play_start(AfoAudioPack *ap, bool is_alien);
void afo_audio_pack_play_win(AfoAudioPack *ap, bool is_alien);

/* Mix active external pack BGM and one-shot announcer SFX into 256-sample 8000 Hz mono buffer. */
void afo_audio_pack_mix(AfoAudioPack *ap, int16_t *mono_256, bool enabled);

#endif /* AFO_AUDIO_PACK_H */
