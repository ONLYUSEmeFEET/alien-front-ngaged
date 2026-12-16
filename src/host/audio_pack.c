#include "audio_pack.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | ((uint16_t)p[1] << 8)); }
static uint32_t rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static bool load_wav_to_8k_mono(const char *path, AfoPackTrack *tr) {
    memset(tr, 0, sizeof(*tr));
    FILE *f = fopen(path, "rb");
    if (!f) return false;
    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (fsz < 44 || fsz > 64 * 1024 * 1024) { fclose(f); return false; }

    uint8_t *buf = (uint8_t *)malloc((size_t)fsz);
    if (!buf) { fclose(f); return false; }
    if (fread(buf, 1, (size_t)fsz, f) != (size_t)fsz) { free(buf); fclose(f); return false; }
    fclose(f);

    if (memcmp(buf, "RIFF", 4) != 0 || memcmp(buf + 8, "WAVE", 4) != 0) { free(buf); return false; }

    uint16_t fmt = 0, ch = 0, bps = 0;
    uint32_t sr = 0;
    const uint8_t *pcm = NULL;
    uint32_t pcm_len = 0;

    uint32_t pos = 12;
    while (pos + 8 <= (uint32_t)fsz) {
        uint32_t csz = rd32(buf + pos + 4);
        if (pos + 8 + csz > (uint32_t)fsz) break;
        if (memcmp(buf + pos, "fmt ", 4) == 0 && csz >= 16) {
            fmt = rd16(buf + pos + 8);
            ch  = rd16(buf + pos + 10);
            sr  = rd32(buf + pos + 12);
            bps = rd16(buf + pos + 22);
        } else if (memcmp(buf + pos, "data", 4) == 0) {
            pcm = buf + pos + 8;
            pcm_len = csz;
        }
        pos += 8 + csz + (csz & 1u);
    }

    if (fmt != 1 || (ch != 1 && ch != 2) || bps != 16 || sr == 0 || !pcm || pcm_len < 4) {
        free(buf);
        return false;
    }

    uint32_t in_frames = pcm_len / (uint32_t)(ch * 2);
    uint32_t out_frames = (uint32_t)(((uint64_t)in_frames * 8000ull) / (uint64_t)sr);
    if (out_frames == 0) { free(buf); return false; }

    int16_t *out = (int16_t *)malloc(out_frames * sizeof(int16_t));
    if (!out) { free(buf); return false; }

    const int16_t *in16 = (const int16_t *)pcm;
    for (uint32_t i = 0; i < out_frames; ++i) {
        uint32_t si = (uint32_t)(((uint64_t)i * (uint64_t)sr) / 8000ull);
        if (si >= in_frames) si = in_frames - 1;
        if (ch == 1) {
            out[i] = in16[si];
        } else {
            int32_t m = ((int32_t)in16[si * 2] + (int32_t)in16[si * 2 + 1]) >> 1;
            out[i] = (int16_t)m;
        }
    }
    free(buf);

    tr->samples = out;
    tr->count   = out_frames;
    tr->pos     = 0;
    tr->loaded  = true;
    return true;
}

void afo_audio_pack_init(AfoAudioPack *ap, const char *pack_dir, bool enabled) {
    memset(ap, 0, sizeof(*ap));
    ap->enabled = enabled;
    ap->active_bgm = -1;
    snprintf(ap->pack_dir, sizeof(ap->pack_dir), "%s", (pack_dir && pack_dir[0]) ? pack_dir : "packs");

    char p[600];
    snprintf(p, sizeof(p), "%s/bgm_menu.wav", ap->pack_dir);
    if (load_wav_to_8k_mono(p, &ap->bgm_menu)) ap->any_loaded = true;

    /* Per-stage Army & Alien BGM slots (0=City, 1=Cave, 2=Beach, 3=Airport), with legacy fallback */
    for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
        snprintf(p, sizeof(p), "%s/bgm_human_%d.wav", ap->pack_dir, i);
        if (load_wav_to_8k_mono(p, &ap->bgm_human[i])) ap->any_loaded = true;
        snprintf(p, sizeof(p), "%s/bgm_alien_%d.wav", ap->pack_dir, i);
        if (load_wav_to_8k_mono(p, &ap->bgm_alien[i])) ap->any_loaded = true;
    }
    if (!ap->bgm_human[0].loaded) {
        snprintf(p, sizeof(p), "%s/bgm_human.wav", ap->pack_dir);
        if (load_wav_to_8k_mono(p, &ap->bgm_human[0])) ap->any_loaded = true;
    }
    if (!ap->bgm_alien[0].loaded) {
        snprintf(p, sizeof(p), "%s/bgm_alien.wav", ap->pack_dir);
        if (load_wav_to_8k_mono(p, &ap->bgm_alien[0])) ap->any_loaded = true;
    }

    /* Faction-aware start/win announcers (with legacy single-file fallback) */
    snprintf(p, sizeof(p), "%s/announcer_start_human.wav", ap->pack_dir);
    if (load_wav_to_8k_mono(p, &ap->sfx_start_human)) ap->any_loaded = true;
    snprintf(p, sizeof(p), "%s/announcer_start_alien.wav", ap->pack_dir);
    if (load_wav_to_8k_mono(p, &ap->sfx_start_alien)) ap->any_loaded = true;
    if (!ap->sfx_start_alien.loaded) {
        snprintf(p, sizeof(p), "%s/announcer_start.wav", ap->pack_dir);
        if (load_wav_to_8k_mono(p, &ap->sfx_start_alien)) ap->any_loaded = true;
    }

    snprintf(p, sizeof(p), "%s/announcer_win_human.wav", ap->pack_dir);
    if (load_wav_to_8k_mono(p, &ap->sfx_win_human)) ap->any_loaded = true;
    if (!ap->sfx_win_human.loaded) {
        snprintf(p, sizeof(p), "%s/announcer_win.wav", ap->pack_dir);
        if (load_wav_to_8k_mono(p, &ap->sfx_win_human)) ap->any_loaded = true;
    }
    snprintf(p, sizeof(p), "%s/announcer_win_alien.wav", ap->pack_dir);
    if (load_wav_to_8k_mono(p, &ap->sfx_win_alien)) ap->any_loaded = true;

    if (ap->any_loaded) {
        ap->active_bgm = 0;
        int nh = 0, na = 0;
        for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
            if (ap->bgm_human[i].loaded) nh++;
            if (ap->bgm_alien[i].loaded) na++;
        }
        printf("[audio-pack] loaded external audio pack from %s/ (menu=%d human_bgm=%d alien_bgm=%d)\n",
               ap->pack_dir, ap->bgm_menu.loaded ? 1 : 0, nh, na);
    }
}

void afo_audio_pack_shutdown(AfoAudioPack *ap) {
    if (!ap) return;
    free(ap->bgm_menu.samples);
    for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
        free(ap->bgm_human[i].samples);
        free(ap->bgm_alien[i].samples);
    }
    free(ap->sfx_start_human.samples);
    free(ap->sfx_start_alien.samples);
    free(ap->sfx_win_human.samples);
    free(ap->sfx_win_alien.samples);
    memset(ap, 0, sizeof(*ap));
}

bool afo_audio_pack_has_bgm(const AfoAudioPack *ap) {
    if (!ap) return false;
    if (ap->bgm_menu.loaded) return true;
    for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
        if (ap->bgm_human[i].loaded || ap->bgm_alien[i].loaded) return true;
    }
    return false;
}

static AfoPackTrack *resolve_bgm_track(AfoAudioPack *ap, int idx) {
    if (!ap) return NULL;
    if (idx >= 1 && idx <= AFO_PACK_STAGE_SLOTS) {
        int s = idx - 1;
        if (ap->bgm_human[s].loaded) return &ap->bgm_human[s];
        for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
            if (ap->bgm_human[i].loaded) return &ap->bgm_human[i];
        }
    } else if (idx >= 1 + AFO_PACK_STAGE_SLOTS && idx <= 2 * AFO_PACK_STAGE_SLOTS) {
        int s = idx - (1 + AFO_PACK_STAGE_SLOTS);
        if (ap->bgm_alien[s].loaded) return &ap->bgm_alien[s];
        for (int i = 0; i < AFO_PACK_STAGE_SLOTS; ++i) {
            if (ap->bgm_alien[i].loaded) return &ap->bgm_alien[i];
        }
    }
    return ap->bgm_menu.loaded ? &ap->bgm_menu : NULL;
}

void afo_audio_pack_set_bgm(AfoAudioPack *ap, int want_bgm) {
    if (!ap || !ap->any_loaded) return;
    if (ap->active_bgm != want_bgm) {
        ap->active_bgm = want_bgm;
        AfoPackTrack *tr = resolve_bgm_track(ap, want_bgm);
        if (tr) tr->pos = 0;
    }
}

void afo_audio_pack_play_start(AfoAudioPack *ap, bool is_alien) {
    if (!ap) return;
    if (is_alien) {
        if (ap->sfx_start_alien.loaded && ap->sfx_start_alien.count > 0) {
            ap->sfx_start_alien.pos = 0;
            ap->active_sfx = 2;
        }
    } else {
        if (ap->sfx_start_human.loaded && ap->sfx_start_human.count > 0) {
            ap->sfx_start_human.pos = 0;
            ap->active_sfx = 1;
        }
    }
}

void afo_audio_pack_play_win(AfoAudioPack *ap, bool is_alien) {
    if (!ap) return;
    if (is_alien) {
        if (ap->sfx_win_alien.loaded && ap->sfx_win_alien.count > 0) {
            ap->sfx_win_alien.pos = 0;
            ap->active_sfx = 4;
        } else if (ap->sfx_win_human.loaded && ap->sfx_win_human.count > 0) {
            ap->sfx_win_human.pos = 0;
            ap->active_sfx = 3;
        }
    } else {
        if (ap->sfx_win_human.loaded && ap->sfx_win_human.count > 0) {
            ap->sfx_win_human.pos = 0;
            ap->active_sfx = 3;
        }
    }
}

void afo_audio_pack_mix(AfoAudioPack *ap, int16_t *mono_256, bool enabled) {
    if (!ap || !enabled || !ap->any_loaded || !mono_256) return;
    AfoPackTrack *bgm = resolve_bgm_track(ap, ap->active_bgm);

    AfoPackTrack *sfx = NULL;
    if (ap->active_sfx == 1 && ap->sfx_start_human.loaded) sfx = &ap->sfx_start_human;
    else if (ap->active_sfx == 2 && ap->sfx_start_alien.loaded) sfx = &ap->sfx_start_alien;
    else if (ap->active_sfx == 3 && ap->sfx_win_human.loaded)   sfx = &ap->sfx_win_human;
    else if (ap->active_sfx == 4 && ap->sfx_win_alien.loaded)   sfx = &ap->sfx_win_alien;

    for (int i = 0; i < 256; ++i) {
        int32_t s = (int32_t)mono_256[i];
        if (bgm && bgm->loaded && bgm->count > 0) {
            s += ((int32_t)bgm->samples[bgm->pos] >> 1);
            bgm->pos++;
            if (bgm->pos >= bgm->count) bgm->pos = 0;
        }
        if (sfx && sfx->pos < sfx->count) {
            s += ((int32_t)sfx->samples[sfx->pos] * 3) >> 2;
            sfx->pos++;
            if (sfx->pos >= sfx->count) {
                ap->active_sfx = 0;
                sfx = NULL;
            }
        }
        if (s > 32767) s = 32767;
        if (s < -32768) s = -32768;
        mono_256[i] = (int16_t)s;
    }
}
