#ifndef AFO_ORACLE_H
#define AFO_ORACLE_H

#include "symbian_shims.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

#define AFOREC_MAGIC   0x43455241u /* 'AREC' */
#define AFOREC_VERSION 1u

/* Canonical N-Gage key bitmask for .aforec deterministic recording/replay */
enum AfoKeyBit {
    AFO_KEY_UP       = (1u << 0),  /* Symbian scancode 0x10 */
    AFO_KEY_DOWN     = (1u << 1),  /* Symbian scancode 0x11 */
    AFO_KEY_LEFT     = (1u << 2),  /* Symbian scancode 0x0E */
    AFO_KEY_RIGHT    = (1u << 3),  /* Symbian scancode 0x0F */
    AFO_KEY_OK       = (1u << 4),  /* Symbian scancode 0xA7 / 0x03 (Center / Fire) */
    AFO_KEY_LSK      = (1u << 5),  /* Symbian scancode 0xA4 (Left Softkey) */
    AFO_KEY_RSK      = (1u << 6),  /* Symbian scancode 0xA5 (Right Softkey) */
    AFO_KEY_5        = (1u << 7),  /* N-Gage Action A: '5' (0x35) */
    AFO_KEY_7        = (1u << 8),  /* N-Gage Action B: '7' (0x37) */
    AFO_KEY_1        = (1u << 9),  /* '1' (0x31) */
    AFO_KEY_2        = (1u << 10), /* '2' (0x32) */
    AFO_KEY_3        = (1u << 11), /* '3' (0x33) */
    AFO_KEY_4        = (1u << 12), /* '4' (0x34) */
    AFO_KEY_6        = (1u << 13), /* '6' (0x36) */
    AFO_KEY_8        = (1u << 14), /* '8' (0x38) */
    AFO_KEY_9        = (1u << 15), /* '9' (0x39) */
    AFO_KEY_0        = (1u << 16), /* '0' (0x30) */
    AFO_KEY_STAR     = (1u << 17), /* '*' (0x2A) */
    AFO_KEY_HASH     = (1u << 18)  /* '#' (0x7F / 0x23) */
};

typedef struct AforecHeader {
    uint32_t magic;
    uint32_t version;
    uint32_t rng_seed;
    uint32_t tick_ms;
    uint32_t frame_count;
    char     af_sha256[65];
    uint8_t  reserved[3];
} AforecHeader;

typedef struct AforecFrame {
    uint32_t frame_num;
    uint32_t key_mask;
    uint32_t vclock_ms;
    uint32_t pad;
    uint64_t sim_hash;
    uint64_t fb_hash;
} AforecFrame;

typedef struct AfoScriptEvent {
    uint32_t frame;
    int      action; /* 0=release, 1=press, 2=tap, 3=shot */
    uint32_t key_bit;
    char     shot_name[64];
} AfoScriptEvent;

typedef struct AfoOracle {
    bool     recording;
    bool     replaying;
    char     record_path[260];
    char     replay_path[260];
    char     shot_dir[260];
    uint32_t shot_every;
    uint32_t exit_after;

    AforecHeader hdr;
    AforecFrame *frames;
    uint32_t     frame_cap;
    uint32_t     frame_count;

    AfoScriptEvent *script;
    uint32_t        script_count;

    uint32_t prev_key_mask;
    uint32_t cur_key_mask;
    uint32_t tap_clear_mask;

    uint32_t sim_mismatches;
    uint32_t fb_mismatches;
} AfoOracle;

uint64_t afo_fnv1a64(uint64_t h, const void *data, size_t len);
uint64_t afo_compute_sim_hash(SymbianHost *sh);
uint64_t afo_compute_fb_hash(const SymbianHost *sh);

bool oracle_init(AfoOracle *o);
void oracle_destroy(AfoOracle *o);
bool oracle_load_script(AfoOracle *o, const char *path);
bool oracle_load_replay(AfoOracle *o, const char *path, const char *expected_sha256);
bool oracle_save_recording(const AfoOracle *o, const char *af_sha256, uint32_t rng_seed, uint32_t tick_ms);

/* Apply scripted/replayed key mask transitions for frame_num */
void oracle_begin_frame(AfoOracle *o, SymbianHost *sh, uint32_t frame_num, uint32_t live_key_mask);

/* Record or verify sim_hash + fb_hash at end of frame_num and emit PNG shots if requested */
void oracle_end_frame(AfoOracle *o, SymbianHost *sh, uint32_t frame_num);

/* Save 176x208 RGB565 framebuffer as 24-bit RGB PNG */
bool oracle_save_fb_png_dim(const uint16_t *fb_rgb565, int w, int h, const char *png_path);
bool oracle_save_fb_png(const uint16_t *fb_rgb565, const char *png_path);

#ifdef __cplusplus
}
#endif

#endif /* AFO_ORACLE_H */
