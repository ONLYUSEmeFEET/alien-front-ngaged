#ifndef AFO_SYMBIAN_SHIMS_H
#define AFO_SYMBIAN_SHIMS_H

#include "arm_cpu.h"
#include "e32_loader.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

#ifdef __cplusplus
extern "C" {
#endif

#define AFO_FB_WIDTH      176
#define AFO_FB_HEIGHT     208
#define AFO_FB_PIXELS     (AFO_FB_WIDTH * AFO_FB_HEIGHT)
#define AFO_FB_MAX_W      368
#define AFO_FB_MAX_H      416
#define AFO_FB_MAX_PIXELS (AFO_FB_MAX_W * AFO_FB_MAX_H)
#define AFO_MAX_FILES     64
#define AFO_MAX_ZSTREAMS  16

typedef struct AfoHeapBlock {
    uint32_t va;
    uint32_t size;
    bool     used;
} AfoHeapBlock;

typedef struct AfoGuestFile {
    bool  in_use;
    FILE *fp;
    char  path[260];
} AfoGuestFile;

typedef struct AfoZStream {
    bool     in_use;
    uint32_t guest_zstr_va;
    void    *decomp_state; /* tinfl_decompressor* */
    uint8_t *dict_buf;     /* 32 KB sliding window */
    size_t   dict_ofs;
    bool     has_zlib_hdr;
    bool     done;
} AfoZStream;

typedef struct SymbianHost {
    ArmCpu       *cpu;
    E32ImageInfo *img;

    /* Guest TLS (Dll::Tls / Dll::SetTls -> XFcCoreData*) */
    uint32_t tls_va;

    /* Deterministic heap bump + free-list allocator */
    uint32_t heap_cursor;
    AfoHeapBlock *blocks;
    uint32_t block_count;
    uint32_t block_cap;

    /* Synthetic Symbian shim objects in AFO_SHIM_BASE */
    uint32_t coe_env_va;
    uint32_t screen_dev_va;
    uint32_t screen_vtbl_va;
    uint32_t display_obj_va; /* core + 0x150 */
    uint32_t cfl_dir_va;     /* core + 0x144 (app dir string) */
    uint32_t app_name_va;    /* core + 0x134 ("AF") */
    uint32_t dummy_obj_va;
    uint32_t dummy_vtbl_va;

    /* Deterministic virtual clock & PRNG */
    uint32_t vclock_ms;
    uint32_t prng_state;
    bool     deterministic;

    /* Host paths */
    char     asset_dir[260]; /* e.g. "assets/canonical" */
    char     save_dir[260];  /* e.g. "saves" */

    /* Host file handles (for ESTLIB fopen/fread/fwrite/fclose & EFSRV) */
    AfoGuestFile files[AFO_MAX_FILES];
    AfoZStream   zstreams[AFO_MAX_ZSTREAMS];

    /* Latest presented RGB565 framebuffer (176x208 default, up to 368x416) */
    int      fb_w;
    int      fb_h;
    uint32_t fb_guest_va;
    uint16_t fb_rgb565[AFO_FB_MAX_PIXELS];
    uint32_t present_count;

    /* Deterministic one-shot worker thread (level loader) */
    uint32_t pending_thread_fn;
    uint32_t pending_thread_arg;
    bool     in_worker_thread;

    /* Trap diagnostics & clean guest exit */
    bool     quit_requested;
    bool     continue_on_unhandled;
    bool     trace_traps;
    uint64_t trap_calls;
    uint32_t unhandled_count;
} SymbianHost;

bool symbian_host_init(SymbianHost *sh, ArmCpu *cpu, E32ImageInfo *img,
                       const char *asset_dir, const char *save_dir,
                       uint32_t rng_seed, bool deterministic);
void symbian_set_resolution(SymbianHost *sh, int width, int height);
void symbian_host_destroy(SymbianHost *sh);

/* Guest allocator (deterministic, 16-byte aligned) */
uint32_t symbian_guest_alloc(SymbianHost *sh, uint32_t size, bool zero_init);
void     symbian_guest_free(SymbianHost *sh, uint32_t va);
uint32_t symbian_guest_realloc(SymbianHost *sh, uint32_t va, uint32_t new_size);

/* Bootstrap unmodified AF.APP through xfcAppPref -> XFcCoreData -> GL -> xfcAppInit -> onAppInit */
bool symbian_boot_af_app(SymbianHost *sh);

/* Run one deterministic frame of unmodified AF.APP (onTick + render + present) */
void symbian_step_frame(SymbianHost *sh, uint32_t dt_ms);

/* Dispatch a Symbian/N-Gage scancode key event into unmodified XFcCore (FUN_10091474) */
void symbian_send_key(SymbianHost *sh, uint32_t scancode, bool pressed);

/* Mix real 16-bit mono 8000 Hz PCM directly from AF.APP's XFcAudioEngine (interactive mode only) */
bool symbian_mix_audio(SymbianHost *sh, int16_t *out_pcm, uint32_t num_bytes);

/* Snapshot/restore host deterministic state (for --ab-verify) */
typedef struct SymbianDetState {
    uint32_t vclock_ms;
    uint32_t prng_state;
    uint32_t tls_va;
    uint32_t heap_cursor;
    uint32_t block_count;
} SymbianDetState;

void symbian_save_det_state(const SymbianHost *sh, SymbianDetState *out);
void symbian_restore_det_state(SymbianHost *sh, const SymbianDetState *in);

#ifdef __cplusplus
}
#endif

#endif /* AFO_SYMBIAN_SHIMS_H */
