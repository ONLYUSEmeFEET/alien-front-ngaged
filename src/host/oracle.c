#include "oracle.h"

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <direct.h>
#define AFO_MKDIR(p) _mkdir(p)
#else
#include <sys/stat.h>
#define AFO_MKDIR(p) mkdir(p, 0755)
#endif

#define FNV1A_OFFSET 0xCBF29CE484222325ull

uint64_t afo_fnv1a64(uint64_t h, const void *data, size_t len) {
    const uint8_t *p = (const uint8_t *)data;
    for (size_t i = 0; i < len; ++i) {
        h ^= (uint64_t)p[i];
        h *= 0x100000001B3ull;
    }
    return h;
}

uint64_t afo_compute_sim_hash(SymbianHost *sh) {
    uint64_t h = FNV1A_OFFSET;
    h = afo_fnv1a64(h, &sh->vclock_ms, sizeof(sh->vclock_ms));
    h = afo_fnv1a64(h, &sh->prng_state, sizeof(sh->prng_state));
    if (sh->tls_va && arm_is_mapped(sh->cpu, sh->tls_va)) {
        uint8_t core_buf[0x160];
        arm_memcpy_from_guest(sh->cpu, core_buf, sh->tls_va, sizeof(core_buf));
        h = afo_fnv1a64(h, core_buf, sizeof(core_buf));
        uint32_t app = arm_r32(sh->cpu, sh->tls_va + 0x24u);
        if (app && arm_is_mapped(sh->cpu, app)) {
            uint8_t app_buf[0x318];
            arm_memcpy_from_guest(sh->cpu, app_buf, app, sizeof(app_buf));
            h = afo_fnv1a64(h, app_buf, sizeof(app_buf));
        }
    }
    return h;
}

uint64_t afo_compute_fb_hash(const SymbianHost *sh) {
    size_t nbytes = (size_t)sh->fb_w * (size_t)sh->fb_h * sizeof(uint16_t);
    return afo_fnv1a64(FNV1A_OFFSET, sh->fb_rgb565, nbytes);
}

bool oracle_save_fb_png_dim(const uint16_t *fb_rgb565, int w, int h, const char *png_path) {
    int npix = w * h;
    uint8_t *rgb = (uint8_t *)malloc((size_t)npix * 3u);
    if (!rgb) return false;
    for (int i = 0; i < npix; ++i) {
        uint16_t p = fb_rgb565[i];
        uint8_t r5 = (uint8_t)((p >> 11) & 0x1Fu);
        uint8_t g6 = (uint8_t)((p >> 5) & 0x3Fu);
        uint8_t b5 = (uint8_t)(p & 0x1Fu);
        rgb[i * 3 + 0] = (uint8_t)((r5 << 3) | (r5 >> 2));
        rgb[i * 3 + 1] = (uint8_t)((g6 << 2) | (g6 >> 4));
        rgb[i * 3 + 2] = (uint8_t)((b5 << 3) | (b5 >> 2));
    }
    int ok = stbi_write_png(png_path, w, h, 3, rgb, w * 3);
    free(rgb);
    return ok != 0;
}

bool oracle_save_fb_png(const uint16_t *fb_rgb565, const char *png_path) {
    return oracle_save_fb_png_dim(fb_rgb565, AFO_FB_WIDTH, AFO_FB_HEIGHT, png_path);
}

static uint32_t key_bit_to_scancode(uint32_t bit) {
    switch (bit) {
        case AFO_KEY_UP:    return 0x10u;
        case AFO_KEY_DOWN:  return 0x11u;
        case AFO_KEY_LEFT:  return 0x0Eu;
        case AFO_KEY_RIGHT: return 0x0Fu;
        case AFO_KEY_OK:    return 0xA7u;
        case AFO_KEY_LSK:   return 0xA4u;
        case AFO_KEY_RSK:   return 0xA5u;
        case AFO_KEY_5:     return '5';
        case AFO_KEY_7:     return '7';
        case AFO_KEY_1:     return '1';
        case AFO_KEY_2:     return '2';
        case AFO_KEY_3:     return '3';
        case AFO_KEY_4:     return '4';
        case AFO_KEY_6:     return '6';
        case AFO_KEY_8:     return '8';
        case AFO_KEY_9:     return '9';
        case AFO_KEY_0:     return '0';
        case AFO_KEY_STAR:  return '*';
        case AFO_KEY_HASH:  return '#';
        default:            return 0u;
    }
}

static uint32_t parse_key_name(const char *name) {
    if (strcmp(name, "UP") == 0)    return AFO_KEY_UP;
    if (strcmp(name, "DOWN") == 0)  return AFO_KEY_DOWN;
    if (strcmp(name, "LEFT") == 0)  return AFO_KEY_LEFT;
    if (strcmp(name, "RIGHT") == 0) return AFO_KEY_RIGHT;
    if (strcmp(name, "OK") == 0)    return AFO_KEY_OK;
    if (strcmp(name, "LSK") == 0)   return AFO_KEY_LSK;
    if (strcmp(name, "RSK") == 0)   return AFO_KEY_RSK;
    if (strcmp(name, "5") == 0 || strcmp(name, "FIRE") == 0)    return AFO_KEY_5;
    if (strcmp(name, "7") == 0 || strcmp(name, "MISSILE") == 0) return AFO_KEY_7;
    if (strcmp(name, "1") == 0)     return AFO_KEY_1;
    if (strcmp(name, "2") == 0)     return AFO_KEY_2;
    if (strcmp(name, "3") == 0)     return AFO_KEY_3;
    if (strcmp(name, "4") == 0)     return AFO_KEY_4;
    if (strcmp(name, "6") == 0)     return AFO_KEY_6;
    if (strcmp(name, "8") == 0)     return AFO_KEY_8;
    if (strcmp(name, "9") == 0)     return AFO_KEY_9;
    if (strcmp(name, "0") == 0)     return AFO_KEY_0;
    if (strcmp(name, "STAR") == 0)  return AFO_KEY_STAR;
    if (strcmp(name, "HASH") == 0)  return AFO_KEY_HASH;
    return 0u;
}

bool oracle_init(AfoOracle *o) {
    memset(o, 0, sizeof(*o));
    snprintf(o->shot_dir, sizeof(o->shot_dir), "shots");
    return true;
}

void oracle_destroy(AfoOracle *o) {
    free(o->frames);
    free(o->script);
    memset(o, 0, sizeof(*o));
}

bool oracle_load_script(AfoOracle *o, const char *path) {
    FILE *f = fopen(path, "r");
    if (!f) {
        fprintf(stderr, "[oracle] failed to open script %s\n", path);
        return false;
    }
    uint32_t cap = 128;
    o->script = (AfoScriptEvent *)calloc(cap, sizeof(AfoScriptEvent));
    o->script_count = 0;

    char line[256];
    while (fgets(line, sizeof(line), f)) {
        char *p = line;
        while (*p && isspace((unsigned char)*p)) p++;
        if (*p == '\0' || *p == '#') continue;

        uint32_t frame = 0;
        char act[32] = {0}, arg[64] = {0};
        if (sscanf(p, "%u %31s %63s", &frame, act, arg) >= 3) {
            if (o->script_count >= cap) {
                cap *= 2;
                o->script = (AfoScriptEvent *)realloc(o->script, cap * sizeof(AfoScriptEvent));
            }
            AfoScriptEvent *ev = &o->script[o->script_count++];
            memset(ev, 0, sizeof(*ev));
            ev->frame = frame;
            if (strcmp(act, "press") == 0) {
                ev->action = 1; ev->key_bit = parse_key_name(arg);
            } else if (strcmp(act, "release") == 0) {
                ev->action = 0; ev->key_bit = parse_key_name(arg);
            } else if (strcmp(act, "tap") == 0) {
                ev->action = 2; ev->key_bit = parse_key_name(arg);
            } else if (strcmp(act, "shot") == 0) {
                ev->action = 3; snprintf(ev->shot_name, sizeof(ev->shot_name), "%s", arg);
            }
        }
    }
    fclose(f);
    printf("[oracle] loaded %u script events from %s\n", o->script_count, path);
    return true;
}

bool oracle_load_replay(AfoOracle *o, const char *path, const char *expected_sha256) {
    FILE *f = fopen(path, "rb");
    if (!f) {
        fprintf(stderr, "[oracle] failed to open replay %s\n", path);
        return false;
    }
    if (fread(&o->hdr, sizeof(o->hdr), 1, f) != 1 || o->hdr.magic != AFOREC_MAGIC || o->hdr.version != AFOREC_VERSION) {
        fprintf(stderr, "[oracle] invalid .aforec header in %s\n", path);
        fclose(f);
        return false;
    }
    if (expected_sha256 && expected_sha256[0] && strcmp(o->hdr.af_sha256, expected_sha256) != 0) {
        fprintf(stderr, "[oracle] .aforec AF.APP SHA-256 mismatch!\n");
        fclose(f);
        return false;
    }
    o->frame_count = o->hdr.frame_count;
    o->frame_cap = o->frame_count;
    o->frames = (AforecFrame *)calloc(o->frame_count ? o->frame_count : 1, sizeof(AforecFrame));
    if (o->frame_count > 0 && fread(o->frames, sizeof(AforecFrame), o->frame_count, f) != o->frame_count) {
        fprintf(stderr, "[oracle] truncated .aforec file %s\n", path);
        fclose(f);
        return false;
    }
    fclose(f);
    o->replaying = true;
    printf("[oracle] loaded replay %s (%u frames, seed=0x%08X, tick=%u ms)\n",
           path, o->frame_count, o->hdr.rng_seed, o->hdr.tick_ms);
    return true;
}

bool oracle_save_recording(const AfoOracle *o, const char *af_sha256, uint32_t rng_seed, uint32_t tick_ms) {
    if (!o->recording || !o->record_path[0]) return true;
    FILE *f = fopen(o->record_path, "wb");
    if (!f) {
        fprintf(stderr, "[oracle] failed to write recording %s\n", o->record_path);
        return false;
    }
    AforecHeader hdr;
    memset(&hdr, 0, sizeof(hdr));
    hdr.magic = AFOREC_MAGIC;
    hdr.version = AFOREC_VERSION;
    hdr.rng_seed = rng_seed;
    hdr.tick_ms = tick_ms;
    hdr.frame_count = o->frame_count;
    snprintf(hdr.af_sha256, sizeof(hdr.af_sha256), "%s", af_sha256);
    fwrite(&hdr, sizeof(hdr), 1, f);
    if (o->frame_count > 0) {
        fwrite(o->frames, sizeof(AforecFrame), o->frame_count, f);
    }
    fclose(f);
    printf("[oracle] saved %u frames to %s\n", o->frame_count, o->record_path);
    return true;
}

void oracle_begin_frame(AfoOracle *o, SymbianHost *sh, uint32_t frame_num, uint32_t live_key_mask) {
    uint32_t next_mask = live_key_mask;

    if (o->replaying) {
        next_mask = (frame_num < o->frame_count) ? o->frames[frame_num].key_mask : 0u;
    } else if (o->script_count > 0) {
        next_mask = o->cur_key_mask & ~o->tap_clear_mask;
        o->tap_clear_mask = 0u;
        for (uint32_t i = 0; i < o->script_count; ++i) {
            if (o->script[i].frame == frame_num) {
                if (o->script[i].action == 1) next_mask |= o->script[i].key_bit;
                else if (o->script[i].action == 0) next_mask &= ~o->script[i].key_bit;
                else if (o->script[i].action == 2) {
                    next_mask |= o->script[i].key_bit;
                    o->tap_clear_mask |= o->script[i].key_bit;
                }
            }
        }
    }

    if (sh) {
        uint32_t changed = next_mask ^ o->prev_key_mask;
        for (uint32_t b = 0; b < 19u; ++b) {
            uint32_t bit = (1u << b);
            if (changed & bit) {
                uint32_t sc = key_bit_to_scancode(bit);
                if (sc) symbian_send_key(sh, sc, (next_mask & bit) != 0);
            }
        }
        o->prev_key_mask = next_mask;
    }
    o->cur_key_mask = next_mask;
}

void oracle_end_frame(AfoOracle *o, SymbianHost *sh, uint32_t frame_num) {
    uint64_t sim_h = afo_compute_sim_hash(sh);
    uint64_t fb_h  = afo_compute_fb_hash(sh);

    if (o->recording) {
        if (o->frame_count >= o->frame_cap) {
            uint32_t ncap = o->frame_cap ? (o->frame_cap * 2u) : 1024u;
            o->frames = (AforecFrame *)realloc(o->frames, ncap * sizeof(AforecFrame));
            o->frame_cap = ncap;
        }
        AforecFrame *fr = &o->frames[o->frame_count++];
        fr->frame_num = frame_num;
        fr->key_mask = o->cur_key_mask;
        fr->vclock_ms = sh->vclock_ms;
        fr->pad = 0u;
        fr->sim_hash = sim_h;
        fr->fb_hash = fb_h;
    }

    if (o->replaying && frame_num < o->frame_count) {
        const AforecFrame *exp = &o->frames[frame_num];
        if (sim_h != exp->sim_hash) {
            if (o->sim_mismatches < 10) {
                fprintf(stderr, "[oracle] SIM HASH MISMATCH at frame %u: got=0x%016llX exp=0x%016llX\n",
                        frame_num, (unsigned long long)sim_h, (unsigned long long)exp->sim_hash);
            }
            o->sim_mismatches++;
        }
        if (fb_h != exp->fb_hash) {
            if (o->fb_mismatches < 10) {
                fprintf(stderr, "[oracle] FB HASH MISMATCH at frame %u: got=0x%016llX exp=0x%016llX\n",
                        frame_num, (unsigned long long)fb_h, (unsigned long long)exp->fb_hash);
            }
            o->fb_mismatches++;
        }
    }

    /* Periodic or scripted PNG screenshots */
    if (o->shot_every > 0 && (frame_num % o->shot_every) == 0) {
        AFO_MKDIR(o->shot_dir);
        char p[320];
        snprintf(p, sizeof(p), "%s/frame_%05u.png", o->shot_dir, frame_num);
        oracle_save_fb_png_dim(sh->fb_rgb565, sh->fb_w, sh->fb_h, p);
    }
    for (uint32_t i = 0; i < o->script_count; ++i) {
        if (o->script[i].frame == frame_num && o->script[i].action == 3) {
            AFO_MKDIR(o->shot_dir);
            char p[512];
            snprintf(p, sizeof(p), "%s/%s.png", o->shot_dir, o->script[i].shot_name);
            oracle_save_fb_png_dim(sh->fb_rgb565, sh->fb_w, sh->fb_h, p);
        }
    }
}
