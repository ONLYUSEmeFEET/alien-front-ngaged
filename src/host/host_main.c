#include "arm_cpu.h"
#include "e32_loader.h"
#include "symbian_shims.h"
#include "oracle.h"
#include "ab_verify.h"
#include "afo_settings.h"
#include "overlay_ui.h"
#include "restoration_hooks.h"
#include "audio_pack.h"
#include "input_map.h"
#include "net_transport.h"
#include "DisplayFilters.h"

#define SDL_MAIN_HANDLED
#include <SDL.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

static bool file_exists_local(const char *path) {
    struct stat st;
    return stat(path, &st) == 0;
}

static bool resolve_game_dir(const char *dir,
                             char *out_app, size_t cap_app,
                             char *out_assets, size_t cap_assets) {
    if (!dir || !dir[0]) return false;
    char clean[600];
    snprintf(clean, sizeof(clean), "%s", dir);
    size_t len = strlen(clean);
    while (len > 1 && (clean[len - 1] == '\\' || clean[len - 1] == '/')) {
        clean[--len] = '\0';
    }
    static const char *const k_sub[3] = { "", "/System/Apps/AFO", "/assets/canonical" };
    for (int i = 0; i < 3; ++i) {
        snprintf(out_app, cap_app, "%s%s/AF.APP", clean, k_sub[i]);
        if (file_exists_local(out_app)) {
            snprintf(out_assets, cap_assets, "%s%s", clean, k_sub[i]);
            return true;
        }
    }
    snprintf(out_app, cap_app, "%s/AF.APP", clean);
    snprintf(out_assets, cap_assets, "%s", clean);
    return false;
}

static bool resolve_default_asset_root(char *out_app, size_t cap_app,
                                       char *out_assets, size_t cap_assets,
                                       char *out_saves, size_t cap_saves) {
    if (file_exists_local("AF.APP")) {
        snprintf(out_app, cap_app, "AF.APP");
        snprintf(out_assets, cap_assets, ".");
        snprintf(out_saves, cap_saves, "saves");
        return true;
    }
    if (file_exists_local("assets/canonical/AF.APP")) {
        snprintf(out_app, cap_app, "assets/canonical/AF.APP");
        snprintf(out_assets, cap_assets, "assets/canonical");
        snprintf(out_saves, cap_saves, "saves");
        return true;
    }
#ifdef _WIN32
    char exe_path[512];
    DWORD n = GetModuleFileNameA(NULL, exe_path, (DWORD)sizeof(exe_path) - 1u);
    if (n > 0 && n < sizeof(exe_path)) {
        exe_path[n] = '\0';
        char dir[512];
        snprintf(dir, sizeof(dir), "%s", exe_path);
        for (int up = 0; up < 3; ++up) {
            char *slash = strrchr(dir, '\\');
            char *fslash = strrchr(dir, '/');
            if (fslash && (!slash || fslash > slash)) slash = fslash;
            if (!slash) break;
            *slash = '\0';
            if (up == 0) {
                snprintf(out_app, cap_app, "%s/AF.APP", dir);
                if (file_exists_local(out_app)) {
                    snprintf(out_assets, cap_assets, "%s", dir);
                    snprintf(out_saves, cap_saves, "%s/saves", dir);
                    return true;
                }
            }
            snprintf(out_app, cap_app, "%s/assets/canonical/AF.APP", dir);
            if (file_exists_local(out_app)) {
                snprintf(out_assets, cap_assets, "%s/assets/canonical", dir);
                snprintf(out_saves, cap_saves, "%s/saves", dir);
                return true;
            }
        }
    }
#endif
    snprintf(out_app, cap_app, "assets/canonical/AF.APP");
    snprintf(out_assets, cap_assets, "assets/canonical");
    snprintf(out_saves, cap_saves, "saves");
    return false;
}

static void resolve_default_packs_dir(char *out_packs, size_t cap_packs) {
    if (file_exists_local("packs/bgm_menu.wav") ||
        file_exists_local("packs/bgm_human.wav") ||
        file_exists_local("packs/bgm_alien.wav")) {
        snprintf(out_packs, cap_packs, "packs");
        return;
    }
#ifdef _WIN32
    char exe_path[512];
    DWORD n = GetModuleFileNameA(NULL, exe_path, (DWORD)sizeof(exe_path) - 1u);
    if (n > 0 && n < sizeof(exe_path)) {
        exe_path[n] = '\0';
        char dir[512];
        snprintf(dir, sizeof(dir), "%s", exe_path);
        for (int up = 0; up < 3; ++up) {
            char *slash = strrchr(dir, '\\');
            char *fslash = strrchr(dir, '/');
            if (fslash && (!slash || fslash > slash)) slash = fslash;
            if (!slash) break;
            *slash = '\0';
            char probe[600];
            snprintf(probe, sizeof(probe), "%s/packs/bgm_menu.wav", dir);
            if (file_exists_local(probe)) {
                snprintf(out_packs, cap_packs, "%s/packs", dir);
                return;
            }
            snprintf(probe, sizeof(probe), "%s/packs/bgm_human.wav", dir);
            if (file_exists_local(probe)) {
                snprintf(out_packs, cap_packs, "%s/packs", dir);
                return;
            }
            snprintf(probe, sizeof(probe), "%s/packs/bgm_alien.wav", dir);
            if (file_exists_local(probe)) {
                snprintf(out_packs, cap_packs, "%s/packs", dir);
                return;
            }
        }
    }
#endif
    snprintf(out_packs, cap_packs, "packs");
}

#define CANONICAL_AF_APP_SHA256 "1554905586fa0fde0e7b8b3fbb511d1ba17a2c0dbb05817b7cdc390e93c0993a"

typedef struct {
    ArmCpu          *cpu;
    E32ImageInfo    *img;
    SymbianHost     *sh;
    AfoOracle       *oracle;
    AfoNetTransport *net;
    AfoRestoration  *restore;
    bool             active;
} AfoPeer;

static void afo_peer_destroy(AfoPeer *p) {
    if (!p) return;
    if (p->restore) { afo_restoration_shutdown(p->restore); free(p->restore); p->restore = NULL; }
    if (p->net)    { afo_net_shutdown(p->net); free(p->net); p->net = NULL; }
    if (p->oracle) { oracle_destroy(p->oracle); free(p->oracle); p->oracle = NULL; }
    if (p->sh)     { symbian_host_destroy(p->sh); free(p->sh); p->sh = NULL; }
    if (p->cpu)    { arm_cpu_destroy(p->cpu); free(p->cpu); p->cpu = NULL; }
    if (p->img)    { free(p->img); p->img = NULL; }
    p->active = false;
}

static bool afo_peer_boot(AfoPeer *p,
                          const char *af_app_path,
                          const char *asset_dir,
                          const char *save_dir,
                          uint32_t rng_seed,
                          bool deterministic,
                          bool trace_traps,
                          bool cont_trap,
                          const char *script_path,
                          const char *shot_dir,
                          uint32_t shot_every,
                          uint32_t exit_after,
                          uint16_t net_port,
                          const char *join_ip,
                          const char *host_label,
                          AfoNetMode net_mode,
                          const AfoSettings *p1_cfg,
                          AfoAudioPack *apack,
                          int arcade_quota,
                          int fb_w,
                          int fb_h) {
    memset(p, 0, sizeof(*p));
    p->cpu    = (ArmCpu *)calloc(1, sizeof(ArmCpu));
    p->img    = (E32ImageInfo *)calloc(1, sizeof(E32ImageInfo));
    p->sh     = (SymbianHost *)calloc(1, sizeof(SymbianHost));
    p->oracle = (AfoOracle *)calloc(1, sizeof(AfoOracle));
    p->net    = (AfoNetTransport *)calloc(1, sizeof(AfoNetTransport));
    if (!p->cpu || !p->img || !p->sh || !p->oracle || !p->net) {
        afo_peer_destroy(p);
        return false;
    }
    if (!arm_cpu_init(p->cpu) ||
        !e32_load_af_app(p->cpu, af_app_path, CANONICAL_AF_APP_SHA256, p->img)) {
        afo_peer_destroy(p);
        return false;
    }
    oracle_init(p->oracle);
    snprintf(p->oracle->shot_dir, sizeof(p->oracle->shot_dir), "%s", shot_dir ? shot_dir : "shots_p2");
    p->oracle->shot_every = shot_every;
    p->oracle->exit_after = exit_after;
    if (script_path && !oracle_load_script(p->oracle, script_path)) {
        afo_peer_destroy(p);
        return false;
    }
    if (!symbian_host_init(p->sh, p->cpu, p->img, asset_dir, save_dir, rng_seed, deterministic)) {
        afo_peer_destroy(p);
        return false;
    }
    p->sh->trace_traps = trace_traps;
    p->sh->continue_on_unhandled = cont_trap;
    if (!deterministic && fb_w > 0 && fb_h > 0 &&
        (fb_w != AFO_FB_WIDTH || fb_h != AFO_FB_HEIGHT)) {
        symbian_set_resolution(p->sh, fb_w, fb_h);
    }

    afo_ab_install_on_cpu(p->cpu);
    if (!deterministic && p1_cfg) {
        p->restore = (AfoRestoration *)calloc(1, sizeof(AfoRestoration));
        if (p->restore) {
            char cfl_path[660];
            snprintf(cfl_path, sizeof(cfl_path), "%s/AFO.cfl", asset_dir);
            /* Share P1's live AfoSettings pointer so P2 inherits all options (including Arcade Mode)
             * immediately at launch and whenever P1 changes settings live in F10. */
            afo_restoration_init(p->restore, p->cpu, p->sh, p1_cfg, apack,
                                 cfl_path, save_dir, false);
            if (arcade_quota > 0) p->restore->arcade.quota_override = arcade_quota;
            p->restore->is_p2 = true;
            afo_restoration_install_hooks(p->restore);
        }
    }
    afo_net_init(p->net, p->cpu, p->sh, net_mode, net_port, join_ip, host_label);
    afo_net_install_hooks(p->net);

    if (!symbian_boot_af_app(p->sh)) {
        fprintf(stderr, "[p2] AF.APP boot halted: %s (pc=0x%08X addr=0x%08X)\n",
                p->cpu->fault_msg, p->cpu->fault_pc, p->cpu->fault_addr);
        afo_peer_destroy(p);
        return false;
    }
    p->active = true;
    return true;
}

static inline int16_t clamp_s16(int32_t v) {
    if (v > 32767) return 32767;
    if (v < -32768) return -32768;
    return (int16_t)v;
}

typedef struct {
    SDL_Texture *tex;
    int          tex_w;
    int          tex_h;
    uint16_t    *rgb444;
    int          rgb444_cap;
    uint32_t    *argb;
    size_t       argb_cap;
} AfoFilterSurface;

static void afo_filter_surface_destroy(AfoFilterSurface *fs) {
    if (!fs) return;
    if (fs->tex) SDL_DestroyTexture(fs->tex);
    free(fs->rgb444);
    free(fs->argb);
    memset(fs, 0, sizeof(*fs));
}

static DisplayFilterMode afo_to_display_filter_mode(AfoDisplayFilter f) {
    switch (f) {
        case AFO_FILTER_SMOOTH:     return DISPLAY_FILTER_SMOOTH;
        case AFO_FILTER_LCD:        return DISPLAY_FILTER_LCD;
        case AFO_FILTER_SMOOTH_LCD: return DISPLAY_FILTER_SMOOTH_LCD;
        case AFO_FILTER_NEAREST:
        default:                    return DISPLAY_FILTER_NEAREST;
    }
}

static bool afo_filter_present(AfoFilterSurface *fs, SDL_Renderer *ren,
                               const uint16_t *fb_rgb565, int fb_w, int fb_h,
                               int zoom, AfoDisplayFilter filter, int grid, int tone,
                               const SDL_Rect *dst_rect) {
    if (!fs || !ren || !fb_rgb565 || fb_w <= 0 || fb_h <= 0) return false;
    if (zoom < 1) zoom = 1;
    if (zoom > 8) zoom = 8;
    int out_w = fb_w * zoom;
    int out_h = fb_h * zoom;

    if (!fs->tex || fs->tex_w != out_w || fs->tex_h != out_h) {
        if (fs->tex) {
            SDL_DestroyTexture(fs->tex);
            fs->tex = NULL;
        }
        fs->tex = SDL_CreateTexture(ren, SDL_PIXELFORMAT_ARGB8888,
                                    SDL_TEXTUREACCESS_STREAMING, out_w, out_h);
        if (!fs->tex) return false;
        fs->tex_w = out_w;
        fs->tex_h = out_h;
    }

    int npix = fb_w * fb_h;
    if (npix > fs->rgb444_cap) {
        uint16_t *nb = (uint16_t *)realloc(fs->rgb444, (size_t)npix * sizeof(uint16_t));
        if (!nb) return false;
        fs->rgb444 = nb;
        fs->rgb444_cap = npix;
    }

    size_t out_pix = (size_t)out_w * (size_t)out_h;
    if (out_pix > fs->argb_cap) {
        uint32_t *na = (uint32_t *)realloc(fs->argb, out_pix * sizeof(uint32_t));
        if (!na) return false;
        fs->argb = na;
        fs->argb_cap = out_pix;
    }

    for (int i = 0; i < npix; ++i) {
        uint16_t p = fb_rgb565[i];
        fs->rgb444[i] = (uint16_t)(((p >> 4) & 0x0F00u) | ((p >> 3) & 0x00F0u) | ((p >> 1) & 0x000Fu));
    }

    DisplayFilterMode df_mode = afo_to_display_filter_mode(filter);
    DisplayFilter_Expand(fs->rgb444, fs->argb, fb_w, fb_h, zoom, df_mode);
    if (DisplayFilter_HasLCD(df_mode)) {
        DisplayFilter_ApplyLCD(fs->argb, fb_w, fb_h, zoom, grid, tone);
    }

    SDL_UpdateTexture(fs->tex, NULL, fs->argb, out_w * (int)sizeof(uint32_t));
    SDL_RenderCopy(ren, fs->tex, NULL, dst_rect);
    return true;
}

static void print_usage(void) {
    printf("AlienFront_x64 / afohost - Alien Front (Nokia N-Gage Beta v0.5)\n"
           "Usage: AlienFront_x64 [options]\n"
           "  --cpu-selftest       Run ARMv4 interpreter self-test and exit\n"
           "  --game-dir <dir>     Folder containing AF.APP and AFO.cfl (e.g. System/Apps/AFO)\n"
           "  --af-app <path>      Path to canonical AF.APP (default: assets/canonical/AF.APP)\n"
           "  --assets <dir>       Canonical asset directory (default: assets/canonical)\n"
           "  --saves <dir>        Save directory (default: saves)\n"
           "  --splitscreen        Start in single-window 2P side-by-side split-screen (or press F9 live)\n"
           "  --net-port <port>    UDP LAN port for Host/Join multiplayer (default: 22222)\n"
           "  --join <ip>          Direct IPv4 address to query in Join Game\n"
           "  --host-name <label>  Host label shown in Join Game list\n"
           "  --headless           Run without opening an SDL2 window\n"
           "  --deterministic      Fixed virtual clock (33 ms/frame) and seeded PRNG\n"
           "  --seed <hex/dec>     Deterministic PRNG seed (default: 0x1337CAFE)\n"
           "  --tick-ms <N>        Fixed ms per frame (default: 33)\n"
           "  --exit-after <N>     Stop after N frames\n"
           "  --script <file>      Input/screenshot script file (P1)\n"
           "  --script2 <file>     Input/screenshot script file (P2 in --splitscreen)\n"
           "  --record <file>      Record deterministic .aforec replay\n"
           "  --replay <file>      Replay & verify .aforec (sim_hash + fb_hash)\n"
           "  --shot-every <N>     Save 176x208 PNG every N frames\n"
           "  --shot-dir <dir>     PNG screenshot output directory (default: shots)\n"
           "  --dump-audio <wav>   Dump 8000 Hz mono PCM audio to WAV file\n"
           "  --ab-verify          Run per-call A/B verification (orig ARMv4 vs C11 reimpl)\n"
           "  --no-reimpl          Disable C11 reimpl detours (pure unmodified ARMv4 oracle)\n"
           "  --profile-core       Dump call counts for Lavastorm game-core VAs\n"
           "  --filter <mode>      Display filter: off, nearest, smooth, lcd, smooth-lcd (RazvanG)\n"
           "  --trace-traps        Log every Symbian DLL trap call\n"
           "  --continue-on-trap   Continue returning 0 on unhandled Symbian traps\n");
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);
    const char *af_app_path = "assets/canonical/AF.APP";
    const char *asset_dir   = "assets/canonical";
    const char *game_dir    = NULL;
    const char *save_dir    = "saves";
    const char *script_path = NULL;
    const char *script2_path = NULL;
    const char *record_path = NULL;
    const char *replay_path = NULL;
    const char *shot_dir    = "shots";
    const char *dump_audio_path = NULL;
    const char *join_ip     = NULL;
    const char *host_name   = "P1 HOST";
    const char *ini_path    = "afo_settings.ini";
    uint16_t    net_port    = (uint16_t)AFO_NET_DEFAULT_PORT;
    uint32_t    shot_every  = 0;
    uint32_t    exit_after  = 0;
    uint32_t    rng_seed    = 0x1337CAFEu;
    uint32_t    tick_ms     = 33u;
    uint32_t    pace_ms     = 0u;
    bool        headless    = false;
    bool        deterministic = false;
    bool        splitscreen = false;
    bool        allow_patched = false;
    bool        ab_verify   = false;
    bool        reimpl_on   = true;
    bool        profile_core = false;
    bool        custom_af_app = false;
    bool        custom_assets = false;
    bool        custom_saves = false;
    bool        trace_traps = false;
    bool        cont_trap   = false;
    bool        overlay_start_open = false;
    int         overlay_start_page = AFO_OV_PAGE_HUB;
    const char *preview_arcade = NULL;
    int         cli_arcade   = -1;
    int         cli_arcade_quota = 0;
    int         cli_render   = -1;
    int         cli_enemies3d = -1;
    int         cli_hangar3d  = -1;
    int         cli_cutfix    = -1;
    int         cli_voices    = -1;
    int         cli_fps60     = -1;
    int         cli_audiopack = -1;
    int         cli_filter    = -1;

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0) {
            print_usage();
            return 0;
        } else if (strcmp(argv[i], "--cpu-selftest") == 0) {
            return arm_cpu_selftest() ? 0 : 1;
        } else if (strcmp(argv[i], "--game-dir") == 0 && i + 1 < argc) {
            game_dir = argv[++i];
        } else if (strcmp(argv[i], "--af-app") == 0 && i + 1 < argc) {
            af_app_path = argv[++i];
            custom_af_app = true;
        } else if (strcmp(argv[i], "--assets") == 0 && i + 1 < argc) {
            asset_dir = argv[++i];
            custom_assets = true;
        } else if (strcmp(argv[i], "--saves") == 0 && i + 1 < argc) {
            save_dir = argv[++i];
            custom_saves = true;
        } else if (strcmp(argv[i], "--splitscreen") == 0) {
            splitscreen = true;
        } else if (strcmp(argv[i], "--net-port") == 0 && i + 1 < argc) {
            net_port = (uint16_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--join") == 0 && i + 1 < argc) {
            join_ip = argv[++i];
        } else if (strcmp(argv[i], "--host-name") == 0 && i + 1 < argc) {
            host_name = argv[++i];
        } else if (strcmp(argv[i], "--pace-ms") == 0 && i + 1 < argc) {
            pace_ms = (uint32_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--allow-patched") == 0) {
            allow_patched = true;
        } else if (strcmp(argv[i], "--ini") == 0 && i + 1 < argc) {
            ini_path = argv[++i];
        } else if (strcmp(argv[i], "--arcade") == 0) {
            cli_arcade = (int)AFO_ARCADE_ON;
        } else if (strcmp(argv[i], "--arcade-dc") == 0) {
            cli_arcade = (int)AFO_ARCADE_ON;
        } else if (strcmp(argv[i], "--campaign") == 0) {
            cli_arcade = (int)AFO_ARCADE_OFF;
        } else if (strcmp(argv[i], "--arcade-quota") == 0 && i + 1 < argc) {
            cli_arcade_quota = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--enemies-3d") == 0) {
            cli_enemies3d = 1;
        } else if (strcmp(argv[i], "--no-3d-hangar") == 0) {
            cli_hangar3d = 0;
        } else if (strcmp(argv[i], "--no-cut-fixes") == 0) {
            cli_cutfix = 0;
        } else if (strcmp(argv[i], "--no-cut-voices") == 0) {
            cli_voices = 0;
        } else if (strcmp(argv[i], "--hires") == 0) {
            cli_render = (int)AFO_RENDER_HIRES_2X;
        } else if (strcmp(argv[i], "--widescreen") == 0) {
            cli_render = (int)AFO_RENDER_WIDESCREEN;
        } else if (strcmp(argv[i], "--60fps") == 0) {
            cli_fps60 = 1;
        } else if (strcmp(argv[i], "--audio-pack") == 0) {
            cli_audiopack = 1;
        } else if (strcmp(argv[i], "--filter") == 0 && i + 1 < argc) {
            cli_filter = afo_display_filter_from_str(argv[++i]);
            if (cli_filter < 0) {
                fprintf(stderr, "Unknown --filter mode (expected: off, nearest, smooth, lcd, smooth-lcd)\n");
                return 2;
            }
        } else if (strcmp(argv[i], "--overlay-open") == 0) {
            overlay_start_open = true;
        } else if (strcmp(argv[i], "--overlay-remap") == 0) {
            overlay_start_open = true;
            overlay_start_page = AFO_OV_PAGE_REMAP1;
        } else if (strcmp(argv[i], "--preview-arcade") == 0 && i + 1 < argc) {
            preview_arcade = argv[++i];
        } else if (strcmp(argv[i], "--overlay-page") == 0 && i + 1 < argc) {
            const char *pg = argv[++i];
            overlay_start_open = true;
            if (strcmp(pg, "hub") == 0)           overlay_start_page = AFO_OV_PAGE_HUB;
            else if (strcmp(pg, "game") == 0)     overlay_start_page = AFO_OV_PAGE_GAME;
            else if (strcmp(pg, "video") == 0)    overlay_start_page = AFO_OV_PAGE_VIDEO;
            else if (strcmp(pg, "lcd") == 0)      overlay_start_page = AFO_OV_PAGE_LCD;
            else if (strcmp(pg, "controls") == 0) overlay_start_page = AFO_OV_PAGE_CONTROLS;
            else if (strcmp(pg, "remap1") == 0)   overlay_start_page = AFO_OV_PAGE_REMAP1;
            else if (strcmp(pg, "remap2") == 0)   overlay_start_page = AFO_OV_PAGE_REMAP2;
            else {
                fprintf(stderr, "Unknown --overlay-page (expected: hub, game, video, lcd, controls, remap1, remap2)\n");
                return 2;
            }
        } else if (strcmp(argv[i], "--headless") == 0) {
            headless = true;
        } else if (strcmp(argv[i], "--deterministic") == 0) {
            deterministic = true;
        } else if (strcmp(argv[i], "--seed") == 0 && i + 1 < argc) {
            rng_seed = (uint32_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--tick-ms") == 0 && i + 1 < argc) {
            tick_ms = (uint32_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--exit-after") == 0 && i + 1 < argc) {
            exit_after = (uint32_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--script") == 0 && i + 1 < argc) {
            script_path = argv[++i];
        } else if (strcmp(argv[i], "--script2") == 0 && i + 1 < argc) {
            script2_path = argv[++i];
        } else if (strcmp(argv[i], "--record") == 0 && i + 1 < argc) {
            record_path = argv[++i];
        } else if (strcmp(argv[i], "--replay") == 0 && i + 1 < argc) {
            replay_path = argv[++i];
        } else if (strcmp(argv[i], "--shot-every") == 0 && i + 1 < argc) {
            shot_every = (uint32_t)strtoul(argv[++i], NULL, 0);
        } else if (strcmp(argv[i], "--shot-dir") == 0 && i + 1 < argc) {
            shot_dir = argv[++i];
        } else if (strcmp(argv[i], "--ab-verify") == 0) {
            ab_verify = true;
        } else if (strcmp(argv[i], "--no-reimpl") == 0) {
            reimpl_on = false;
        } else if (strcmp(argv[i], "--profile-core") == 0) {
            profile_core = true;
        } else if (strcmp(argv[i], "--dump-audio") == 0 && i + 1 < argc) {
            dump_audio_path = argv[++i];
        } else if (strcmp(argv[i], "--trace-traps") == 0) {
            trace_traps = true;
        } else if (strcmp(argv[i], "--continue-on-trap") == 0) {
            cont_trap = true;
        } else {
            fprintf(stderr, "Unknown argument: %s\n", argv[i]);
            return 2;
        }
    }

    char auto_app[640], auto_assets[640], auto_saves[640];
    char gd_app[640], gd_assets[640];
    if (game_dir) {
        resolve_game_dir(game_dir, gd_app, sizeof(gd_app), gd_assets, sizeof(gd_assets));
        if (!custom_af_app) { af_app_path = gd_app; custom_af_app = true; }
        if (!custom_assets) { asset_dir   = gd_assets; custom_assets = true; }
    }
    if (!custom_af_app || !custom_assets || !custom_saves) {
        resolve_default_asset_root(auto_app, sizeof(auto_app),
                                   auto_assets, sizeof(auto_assets),
                                   auto_saves, sizeof(auto_saves));
        if (!custom_af_app) af_app_path = auto_app;
        if (!custom_assets) asset_dir   = auto_assets;
        if (!custom_saves)  save_dir    = auto_saves;
    }

    ArmCpu *cpu = (ArmCpu *)calloc(1, sizeof(ArmCpu));
    E32ImageInfo *img = (E32ImageInfo *)calloc(1, sizeof(E32ImageInfo));
    SymbianHost *sh = (SymbianHost *)calloc(1, sizeof(SymbianHost));
    AfoOracle *oracle = (AfoOracle *)calloc(1, sizeof(AfoOracle));
    AfoNetTransport *net1 = (AfoNetTransport *)calloc(1, sizeof(AfoNetTransport));
    if (!cpu || !img || !sh || !oracle || !net1) return 1;

    if (!arm_cpu_init(cpu)) {
        fprintf(stderr, "[host] arm_cpu_init failed\n");
        return 1;
    }
    if (!e32_load_af_app(cpu, af_app_path, allow_patched ? NULL : CANONICAL_AF_APP_SHA256, img)) {
        fprintf(stderr, "[host] failed to load AF.APP (%s)\n", af_app_path);
        if (!headless) {
            SDL_SetMainReady();
            char msg[1024];
            snprintf(msg, sizeof(msg),
                     "Failed to load canonical AF.APP:\n%s\n\nPlace canonical AF.APP and AFO.cfl next to AlienFront_x64.exe, in assets/canonical/, or select your N-Gage Alien Front folder in RecompLauncher.",
                     af_app_path);
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Alien Front (N-Gage) - Load Error", msg, NULL);
        }
        return 2;
    }
    {
        char cfl_check[660];
        snprintf(cfl_check, sizeof(cfl_check), "%s/AFO.cfl", asset_dir);
        if (!file_exists_local(cfl_check)) {
            fprintf(stderr, "[host] missing AFO.cfl (%s)\n", cfl_check);
            if (!headless) {
                SDL_SetMainReady();
                char msg[1024];
                snprintf(msg, sizeof(msg),
                         "Missing AFO.cfl archive:\n%s\n\nEnsure both AF.APP and AFO.cfl from Alien Front Beta v0.5 are in the same folder.",
                         cfl_check);
                SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Alien Front (N-Gage) - Load Error", msg, NULL);
            }
            return 2;
        }
    }
    if (allow_patched && strcmp(img->sha256_hex, CANONICAL_AF_APP_SHA256) != 0) {
        printf("[host] Loaded patched AF.APP (SHA-256=%s, code=0x%X, imports=%u)\n",
               img->sha256_hex, img->code_size, img->num_imports);
    } else {
        printf("[host] Loaded canonical AF.APP (SHA-256 verified, code=0x%X, imports=%u)\n",
               img->code_size, img->num_imports);
    }
#ifdef AFO_NATIVE_X64
    printf("[native-x64] Standalone native x64 C11 execution (zero ARMv4 interpreter, data-only AF.APP)\n");
#endif

    oracle_init(oracle);
    snprintf(oracle->shot_dir, sizeof(oracle->shot_dir), "%s", shot_dir);
    oracle->shot_every = shot_every;
    oracle->exit_after = exit_after;

    if (replay_path) {
        if (!oracle_load_replay(oracle, replay_path, img->sha256_hex)) return 1;
        rng_seed = oracle->hdr.rng_seed;
        tick_ms = oracle->hdr.tick_ms;
        deterministic = true;
        if (exit_after == 0) exit_after = oracle->frame_count;
    }
    if (record_path) {
        oracle->recording = true;
        snprintf(oracle->record_path, sizeof(oracle->record_path), "%s", record_path);
        deterministic = true;
    }
    if (script_path) {
        if (!oracle_load_script(oracle, script_path)) return 1;
    }

    if (deterministic && !custom_saves) {
        save_dir = "saves_det";
        remove("saves_det/preferences.dat");
        remove("saves_det/rankings.dat");
        remove("saves_det/autosave.dat");
    }

    if (profile_core) {
        cpu->core_call_counts = (uint32_t *)calloc(0x2C100u >> 2, sizeof(uint32_t));
        cpu->profile_core = (cpu->core_call_counts != NULL);
    }

    if (!symbian_host_init(sh, cpu, img, asset_dir, save_dir, rng_seed, deterministic)) {
        fprintf(stderr, "[host] symbian_host_init failed\n");
        return 1;
    }
    sh->trace_traps = trace_traps;
    sh->continue_on_unhandled = cont_trap;

    /* Load Phase 5 settings (strictly bypassed in --deterministic / --replay mode) */
    AfoSettings cfg;
    bool ini_loaded = afo_settings_load(&cfg, ini_path, deterministic);
    if (!deterministic) {
        if (!ini_loaded && !headless) {
            afo_settings_save(&cfg, false); /* Write initial afo_settings.ini on first launch */
        }
        if (cli_arcade   >= 0) cfg.arcade_mode    = (AfoArcadeMode)cli_arcade;
        if (cli_render   >= 0) cfg.render_mode    = (AfoRenderMode)cli_render;
        if (cli_enemies3d >= 0) cfg.enemies_3d    = (cli_enemies3d != 0);
        if (cli_hangar3d  >= 0) cfg.hangars_3d    = (cli_hangar3d != 0);
        if (cli_cutfix    >= 0) cfg.cut_models_fix = (cli_cutfix != 0);
        if (cli_voices    >= 0) cfg.unused_voices = (cli_voices != 0);
        if (cli_fps60     >= 0) cfg.fps_60        = (cli_fps60 != 0);
        if (cli_audiopack >= 0) cfg.audio_pack    = (cli_audiopack != 0);
        if (cli_filter    >= 0) cfg.display_filter = (AfoDisplayFilter)cli_filter;
    }

    if (!deterministic) {
        if (cfg.render_mode == AFO_RENDER_HIRES_2X) {
            symbian_set_resolution(sh, 352, 416);
        } else if (cfg.render_mode == AFO_RENDER_WIDESCREEN) {
            symbian_set_resolution(sh, 368, 208);
        }
    }

    afo_ab_init(cpu, sh, ab_verify, reimpl_on);
    afo_reimpl_register_all();
    afo_ab_install_all();

    /* Install Phase 5 cut content, 3D enemies, 8 unused voices, 3D hangars, and Arcade Mode */
    AfoRestoration *restore = (AfoRestoration *)calloc(1, sizeof(AfoRestoration));
    AfoAudioPack   *apack   = (AfoAudioPack *)calloc(1, sizeof(AfoAudioPack));
    AfoOverlayUI    overlay;
    afo_overlay_init(&overlay);
    overlay.open = overlay_start_open && !deterministic;
    overlay.page = overlay_start_page;
    overlay.splitscreen_active = splitscreen;
    if (!deterministic) {
        char cfl_path[660];
        snprintf(cfl_path, sizeof(cfl_path), "%s/AFO.cfl", asset_dir);
        char packs_dir[640];
        resolve_default_packs_dir(packs_dir, sizeof(packs_dir));
        afo_audio_pack_init(apack, packs_dir, cfg.audio_pack);
        afo_restoration_init(restore, cpu, sh, &cfg, apack, cfl_path, save_dir, false);
        if (cli_arcade_quota > 0) restore->arcade.quota_override = cli_arcade_quota;
        if (preview_arcade) afo_restoration_preview_arcade(restore, preview_arcade);
        afo_restoration_install_hooks(restore);
    }

    /* Install 1v1 multiplayer net transport hooks (UDP LAN or Split-Screen Loopback) */
    afo_net_init(net1, cpu, sh,
                 splitscreen ? AFO_NET_MODE_LOOPBACK : AFO_NET_MODE_UDP,
                 net_port, join_ip, host_name);
    if (!deterministic || splitscreen) {
        afo_net_install_hooks(net1);
    }

    /* Optional SDL2 display window & stereo live audio */
    SDL_Window       *win = NULL;
    SDL_Renderer     *ren = NULL;
    SDL_Texture      *tex1 = NULL;
    SDL_Texture      *tex2 = NULL;
    AfoFilterSurface  fsurf1 = {0};
    AfoFilterSurface  fsurf2 = {0};
    SDL_AudioDeviceID audio_dev = 0;
    AfoInput input_state;
    memset(&input_state, 0, sizeof(input_state));

    if (!headless) {
        SDL_SetMainReady();
        if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMECONTROLLER) == 0) {
            afo_input_init(&input_state);
            int base_scale = (sh->fb_w >= 340) ? 2 : 3;
            int win_w = (splitscreen ? sh->fb_w * 2 : sh->fb_w) * base_scale;
            int win_h = sh->fb_h * base_scale;
#ifdef AFO_NATIVE_X64
            const char *title = splitscreen
                ? "Alien Front (N-Gage 2P Split-Screen | F9: 1P | F10: Settings)"
                : "Alien Front (N-Gage Native x64 | F9: 2P Split-Screen | F10: Settings)";
#else
            const char *title = "Alien Front (N-Gage Oracle Host)";
#endif
            win = SDL_CreateWindow(title,
                                   SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                                   win_w, win_h, SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE);
            if (win) {
                if (cfg.fullscreen && !deterministic) {
                    SDL_SetWindowFullscreen(win, SDL_WINDOW_FULLSCREEN_DESKTOP);
                }
                ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED);
                if (!ren) ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_SOFTWARE);
                if (ren) {
                    tex1 = SDL_CreateTexture(ren, SDL_PIXELFORMAT_RGB565,
                                             SDL_TEXTUREACCESS_STREAMING, sh->fb_w, sh->fb_h);
                    tex2 = SDL_CreateTexture(ren, SDL_PIXELFORMAT_RGB565,
                                             SDL_TEXTUREACCESS_STREAMING, sh->fb_w, sh->fb_h);
                    SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);
                    SDL_RenderClear(ren);
                    SDL_RenderPresent(ren);
                }
            }
            if (!deterministic) {
                SDL_AudioSpec want, have;
                memset(&want, 0, sizeof(want));
                want.freq = 8000;
                want.format = AUDIO_S16LSB;
                want.channels = 2; /* Stereo: L=R in 1P, P1-Left / P2-Right in 2P Split-Screen */
                want.samples = 256;
                audio_dev = SDL_OpenAudioDevice(NULL, 0, &want, &have, 0);
                if (audio_dev != 0) {
                    SDL_PauseAudioDevice(audio_dev, 0);
                    printf("[audio] SDL2 live audio opened (%d Hz, %u ch, S16LSB)\n",
                           have.freq, (unsigned)have.channels);
                }
            }
        } else {
            fprintf(stderr, "[host] SDL_Init failed: %s\n", SDL_GetError());
        }
    }

    /* Boot P1 unmodified AF.APP */
    if (!symbian_boot_af_app(sh)) {
        fprintf(stderr, "[host] AF.APP boot halted: %s (pc=0x%08X addr=0x%08X)\n",
                cpu->fault_msg, cpu->fault_pc, cpu->fault_addr);
        if (!headless && exit_after == 0) {
            char msg[512];
            snprintf(msg, sizeof(msg), "AF.APP boot halted:\n%s\n(pc=0x%08X addr=0x%08X)",
                     cpu->fault_msg, cpu->fault_pc, cpu->fault_addr);
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Alien Front (N-Gage) - Boot Error", msg, win);
        }
        if (tex2) SDL_DestroyTexture(tex2);
        if (tex1) SDL_DestroyTexture(tex1);
        if (ren) SDL_DestroyRenderer(ren);
        if (win) SDL_DestroyWindow(win);
        if (!headless) { afo_input_shutdown(&input_state); SDL_Quit(); }
        afo_net_shutdown(net1); free(net1);
        symbian_host_destroy(sh);
        arm_cpu_destroy(cpu);
        return 1;
    }

    /* Optional P2 instance for 2P split-screen */
    AfoPeer p2;
    memset(&p2, 0, sizeof(p2));
    char save_dir_p2[680];
    snprintf(save_dir_p2, sizeof(save_dir_p2), "%s_p2", save_dir);
    char shot_dir_p2[300];
    snprintf(shot_dir_p2, sizeof(shot_dir_p2), "%s_p2", shot_dir);

    if (splitscreen) {
        if (afo_peer_boot(&p2, af_app_path, asset_dir, save_dir_p2,
                          rng_seed ^ 0x5A5A5A5Au, deterministic, trace_traps, cont_trap,
                          script2_path, shot_dir_p2, shot_every, exit_after,
                          net_port, NULL, "P2 HOST", AFO_NET_MODE_LOOPBACK,
                          &cfg, apack, cli_arcade_quota, sh->fb_w, sh->fb_h)) {
            afo_net_link_loopback(net1, p2.net);
            printf("[splitscreen] 2P side-by-side split-screen active (%dx%d per pane, zero-latency loopback)\n",
                   p2.sh->fb_w, p2.sh->fb_h);
        } else {
            fprintf(stderr, "[splitscreen] Failed to boot P2 instance; falling back to 1P\n");
            splitscreen = false;
        }
    }

    FILE *wav_fp = NULL;
    uint32_t wav_data_bytes = 0;
    if (dump_audio_path) {
        wav_fp = fopen(dump_audio_path, "wb");
        if (wav_fp) {
            uint8_t hdr[44];
            memset(hdr, 0, sizeof(hdr));
            memcpy(hdr + 0, "RIFF", 4);
            memcpy(hdr + 8, "WAVEfmt ", 8);
            hdr[16] = 16; hdr[20] = 1; hdr[22] = 1;
            uint32_t sr = 8000u, br = 16000u;
            memcpy(hdr + 24, &sr, 4);
            memcpy(hdr + 28, &br, 4);
            hdr[32] = 2; hdr[34] = 16;
            memcpy(hdr + 36, "data", 4);
            fwrite(hdr, 1, 44, wav_fp);
        }
    }

    bool quit = false;
    uint32_t frame = 0;
    uint32_t p2_frame = 0;
    while (!quit && !cpu->faulted && (!p2.active || !p2.cpu->faulted)) {
        if (exit_after > 0 && frame >= exit_after) break;

        uint32_t t0 = (!headless && !deterministic) ? SDL_GetTicks() : 0u;
        uint32_t live_keys1 = 0u;
        uint32_t live_keys2 = 0u;
        bool toggle_ss = false;
        bool toggle_fs = false;
        if (!headless && win) {
            afo_input_poll(&input_state, splitscreen, deterministic, &overlay, &cfg,
                           &quit, &toggle_ss, &toggle_fs, &live_keys1, &live_keys2);
        }
        if (quit) break;
        if (toggle_fs && win) {
            cfg.fullscreen = !cfg.fullscreen;
            SDL_SetWindowFullscreen(win, cfg.fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0u);
            afo_settings_save(&cfg, deterministic);
        } else if (win && !deterministic) {
            bool is_fs = (SDL_GetWindowFlags(win) & SDL_WINDOW_FULLSCREEN_DESKTOP) != 0;
            if (is_fs != cfg.fullscreen) {
                SDL_SetWindowFullscreen(win, cfg.fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0u);
            }
        }
        overlay.splitscreen_active = splitscreen;
        if (overlay.status_timer > 0) overlay.status_timer--;
        uint32_t eff_tick_ms = (!deterministic && cfg.fps_60) ? 16u : tick_ms;

        /* Live F9 split-screen toggle in interactive mode */
        if (toggle_ss && !deterministic && !headless) {
            int base_scale = (sh->fb_w >= 340) ? 2 : 3;
            if (!splitscreen) {
                if (!p2.active) {
                    if (afo_peer_boot(&p2, af_app_path, asset_dir, save_dir_p2,
                                      rng_seed ^ 0x5A5A5A5Au, false, trace_traps, cont_trap,
                                      NULL, shot_dir_p2, 0, 0,
                                      net_port, NULL, "P2 HOST", AFO_NET_MODE_LOOPBACK,
                                      &cfg, apack, cli_arcade_quota, sh->fb_w, sh->fb_h)) {
                        p2_frame = 0;
                    }
                }
                if (p2.active) {
                    splitscreen = true;
                    afo_net_link_loopback(net1, p2.net);
                    if (win) {
                        SDL_SetWindowSize(win, sh->fb_w * 2 * base_scale, sh->fb_h * base_scale);
                        SDL_SetWindowTitle(win, "Alien Front (N-Gage 2P Split-Screen | F9: 1P | F10: Settings)");
                    }
                    printf("[splitscreen] Enabled 2P Split-Screen (%dx%d per pane, F9 to return to 1P)\n",
                           p2.sh->fb_w, p2.sh->fb_h);
                }
            } else {
                splitscreen = false;
                if (p2.active) {
                    net1->loopback_peer = NULL;
                    net1->mode = AFO_NET_MODE_UDP;
                    afo_peer_destroy(&p2);
                }
                if (win) {
                    SDL_SetWindowSize(win, sh->fb_w * base_scale, sh->fb_h * base_scale);
                    SDL_SetWindowTitle(win, "Alien Front (N-Gage Native x64 | F9: 2P Split-Screen | F10: Settings)");
                }
                printf("[splitscreen] Returned to 1P mode\n");
            }
        }

        bool modal_open = (!deterministic && afo_restoration_modal_active(restore));
        if (modal_open) {
            /* Release any keys held when entering the modal so guest never resumes with stuck keys */
            if (oracle->prev_key_mask != 0u) {
                static const uint32_t k_sc[19] = {
                    0x10u, 0x11u, 0x0Eu, 0x0Fu, 0xA7u, 0xA4u, 0xA5u, 0x35u, 0x37u,
                    0x31u, 0x32u, 0x33u, 0x34u, 0x36u, 0x38u, 0x39u, 0x30u, 0x2Au, 0x7Fu
                };
                for (uint32_t b = 0; b < 19u; ++b) {
                    if (oracle->prev_key_mask & (1u << b)) symbian_send_key(sh, k_sc[b], false);
                }
                oracle->prev_key_mask = 0u;
            }
            oracle_begin_frame(oracle, NULL, frame, live_keys1);
            bool still_frozen = afo_restoration_tick_modal(restore, oracle->cur_key_mask, eff_tick_ms);
            if (still_frozen) {
                sh->vclock_ms += eff_tick_ms;
            } else {
                symbian_step_frame(sh, eff_tick_ms);
                afo_net_tick(net1);
            }
        } else {
            oracle_begin_frame(oracle, sh, frame, live_keys1);
            if (!deterministic) {
                (void)afo_restoration_tick_modal(restore, oracle->cur_key_mask, eff_tick_ms);
            }
            symbian_step_frame(sh, eff_tick_ms);
            afo_net_tick(net1);
        }
        if (cpu->faulted || sh->quit_requested) break;
        if (!deterministic) {
            afo_restoration_post_frame(restore, frame, eff_tick_ms, sh->fb_rgb565, sh->fb_w, sh->fb_h);
            afo_overlay_render(&overlay, &cfg, sh->fb_rgb565, sh->fb_w, sh->fb_h);
        }
        oracle_end_frame(oracle, sh, frame);

        if (splitscreen && p2.active) {
            bool p2_modal = (!deterministic && p2.restore && afo_restoration_modal_active(p2.restore));
            if (p2_modal) {
                if (p2.oracle->prev_key_mask != 0u) {
                    static const uint32_t k_sc2[19] = {
                        0x10u, 0x11u, 0x0Eu, 0x0Fu, 0xA7u, 0xA4u, 0xA5u, 0x35u, 0x37u,
                        0x31u, 0x32u, 0x33u, 0x34u, 0x36u, 0x38u, 0x39u, 0x30u, 0x2Au, 0x7Fu
                    };
                    for (uint32_t b = 0; b < 19u; ++b) {
                        if (p2.oracle->prev_key_mask & (1u << b)) symbian_send_key(p2.sh, k_sc2[b], false);
                    }
                    p2.oracle->prev_key_mask = 0u;
                }
                oracle_begin_frame(p2.oracle, NULL, p2_frame, live_keys2);
                bool p2_frozen = afo_restoration_tick_modal(p2.restore, p2.oracle->cur_key_mask, eff_tick_ms);
                if (p2_frozen) {
                    p2.sh->vclock_ms += eff_tick_ms;
                } else {
                    symbian_step_frame(p2.sh, eff_tick_ms);
                    afo_net_tick(p2.net);
                }
            } else {
                oracle_begin_frame(p2.oracle, p2.sh, p2_frame, live_keys2);
                if (!deterministic && p2.restore) {
                    (void)afo_restoration_tick_modal(p2.restore, p2.oracle->cur_key_mask, eff_tick_ms);
                }
                symbian_step_frame(p2.sh, eff_tick_ms);
                afo_net_tick(p2.net);
            }
            if (p2.cpu->faulted) break;
            if (!deterministic && p2.restore) {
                afo_restoration_post_frame(p2.restore, p2_frame, eff_tick_ms,
                                           p2.sh->fb_rgb565, p2.sh->fb_w, p2.sh->fb_h);
            }
            oracle_end_frame(p2.oracle, p2.sh, p2_frame);
            p2_frame++;
        }

        /* Pump native XFcAudioEngine XM+WAV mixer (mono WAV dump or live stereo SDL2) */
        if (wav_fp && !deterministic) {
            int16_t pcm[256];
            if (symbian_mix_audio(sh, pcm, sizeof(pcm))) {
                fwrite(pcm, 1, sizeof(pcm), wav_fp);
                wav_data_bytes += (uint32_t)sizeof(pcm);
            }
            if (cpu->faulted) break;
        } else if (audio_dev != 0 && !deterministic) {
            static bool audio_logged = false;
            int16_t pcm1[256];
            int16_t pcm2[256];
            int16_t stereo[512];
            int chunks = 0;
            if (apack && apack->any_loaded) {
                int want_bgm = 0;
                if (restore->in_3d_gameplay) {
                    int slot = (int)(restore->current_level_id & 3u); /* 0=City, 1=Cave, 2=Beach, 3=Airport */
                    want_bgm = restore->arcade.is_alien ? (5 + slot) : (1 + slot);
                }
                afo_audio_pack_set_bgm(apack, want_bgm);
            }
            while (SDL_GetQueuedAudioSize(audio_dev) < 4096u && chunks < 4) {
                if (!symbian_mix_audio(sh, pcm1, sizeof(pcm1))) break;
                afo_audio_pack_mix(apack, pcm1, cfg.audio_pack);
                bool has_p2 = (splitscreen && p2.active && symbian_mix_audio(p2.sh, pcm2, sizeof(pcm2)));
                if (!audio_logged) {
                    int peak = 0;
                    for (int k = 0; k < 256; ++k) {
                        int a = pcm1[k] < 0 ? -pcm1[k] : pcm1[k];
                        if (a > peak) peak = a;
                    }
                    if (peak > 0) {
                        printf("[audio] live PCM stream active at frame %u (peak=%d/32767)\n", frame, peak);
                        audio_logged = true;
                    }
                }
                if (has_p2) {
                    /* Stereo split-screen mix: P1 strongly Left, P2 strongly Right */
                    for (int k = 0; k < 256; ++k) {
                        int32_t l = ((int32_t)pcm1[k] * 7 + (int32_t)pcm2[k]) >> 3;
                        int32_t r = ((int32_t)pcm1[k] + (int32_t)pcm2[k] * 7) >> 3;
                        stereo[k * 2 + 0] = clamp_s16(l);
                        stereo[k * 2 + 1] = clamp_s16(r);
                    }
                } else {
                    for (int k = 0; k < 256; ++k) {
                        stereo[k * 2 + 0] = pcm1[k];
                        stereo[k * 2 + 1] = pcm1[k];
                    }
                }
                SDL_QueueAudio(audio_dev, stereo, sizeof(stereo));
                chunks++;
            }
            if (cpu->faulted || (p2.active && p2.cpu->faulted)) break;
        }

        if (tex1 && ren) {
            SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);
            SDL_RenderClear(ren);
            bool use_filter = (!deterministic && cfg.display_filter != AFO_FILTER_NONE);
            int rw = 0, rh = 0;
            if (use_filter || (splitscreen && p2.active && tex2)) {
                SDL_GetRendererOutputSize(ren, &rw, &rh);
            }
            int zoom = 1;
            if (use_filter) {
                int pane_w = (splitscreen && p2.active) ? (rw / 2) : rw;
                int zx = (sh->fb_w > 0) ? (pane_w / sh->fb_w) : 1;
                int zy = (sh->fb_h > 0) ? (rh / sh->fb_h) : 1;
                zoom = (zx < zy) ? zx : zy;
                if (zoom < 1) zoom = 1;
                if (zoom > 8) zoom = 8;
            }
            if (splitscreen && p2.active && tex2) {
                SDL_Rect dst1 = { 0, 0, rw / 2 - 1, rh };
                SDL_Rect dst2 = { rw / 2 + 1, 0, rw / 2 - 1, rh };
                if (use_filter &&
                    afo_filter_present(&fsurf1, ren, sh->fb_rgb565, sh->fb_w, sh->fb_h,
                                       zoom, cfg.display_filter, cfg.lcd_grid, cfg.lcd_tone, &dst1) &&
                    afo_filter_present(&fsurf2, ren, p2.sh->fb_rgb565, p2.sh->fb_w, p2.sh->fb_h,
                                       zoom, cfg.display_filter, cfg.lcd_grid, cfg.lcd_tone, &dst2)) {
                    /* Presented via ngage-lcd-filters */
                } else {
                    SDL_UpdateTexture(tex1, NULL, sh->fb_rgb565, sh->fb_w * 2);
                    SDL_UpdateTexture(tex2, NULL, p2.sh->fb_rgb565, p2.sh->fb_w * 2);
                    SDL_RenderCopy(ren, tex1, NULL, &dst1);
                    SDL_RenderCopy(ren, tex2, NULL, &dst2);
                }
            } else {
                if (use_filter &&
                    afo_filter_present(&fsurf1, ren, sh->fb_rgb565, sh->fb_w, sh->fb_h,
                                       zoom, cfg.display_filter, cfg.lcd_grid, cfg.lcd_tone, NULL)) {
                    /* Presented via ngage-lcd-filters */
                } else {
                    SDL_UpdateTexture(tex1, NULL, sh->fb_rgb565, sh->fb_w * 2);
                    SDL_RenderCopy(ren, tex1, NULL, NULL);
                }
            }
            SDL_RenderPresent(ren);
            if (!deterministic) {
                uint32_t elapsed = SDL_GetTicks() - t0;
                if (elapsed < eff_tick_ms) SDL_Delay(eff_tick_ms - elapsed);
            }
        } else if (pace_ms > 0u) {
#ifdef _WIN32
            Sleep(pace_ms);
#endif
        }
        frame++;
    }

    int rc = 0;
    ArmCpu *fault_cpu = cpu->faulted ? cpu : ((p2.active && p2.cpu->faulted) ? p2.cpu : NULL);
    if (fault_cpu) {
        const char *who = (fault_cpu == cpu) ? "P1" : "P2";
        fprintf(stderr, "[host] %s FAULT at frame %u: %s (pc=0x%08X lr=0x%08X addr=0x%08X)\n",
                who, frame, fault_cpu->fault_msg, fault_cpu->fault_pc, fault_cpu->fault_lr, fault_cpu->fault_addr);
        fprintf(stderr, "[host] regs: r0=%08X r1=%08X r2=%08X r3=%08X r4=%08X r5=%08X r6=%08X r7=%08X\n",
                fault_cpu->fault_r[0], fault_cpu->fault_r[1], fault_cpu->fault_r[2], fault_cpu->fault_r[3],
                fault_cpu->fault_r[4], fault_cpu->fault_r[5], fault_cpu->fault_r[6], fault_cpu->fault_r[7]);
        fprintf(stderr, "[host] regs: r8=%08X r9=%08X r10=%08X r11=%08X r12=%08X sp=%08X lr=%08X pc=%08X\n",
                fault_cpu->fault_r[8], fault_cpu->fault_r[9], fault_cpu->fault_r[10], fault_cpu->fault_r[11],
                fault_cpu->fault_r[12], fault_cpu->fault_r[13], fault_cpu->fault_r[14], fault_cpu->fault_r[15]);
        fprintf(stderr, "[host] recent dispatch trace (newest last):\n");
        for (uint32_t k = 0; k < 16u; ++k) {
            uint32_t idx = (fault_cpu->trace_pos + k) & 15u;
            if (fault_cpu->trace_va[idx]) {
                fprintf(stderr, "  #%02u fn=0x%08X (caller_lr=0x%08X)\n",
                        k, fault_cpu->trace_va[idx], fault_cpu->trace_lr[idx]);
            }
        }
        FILE *cf = fopen("afo_crash.log", "w");
        if (cf) {
            fprintf(cf, "[host] %s FAULT at frame %u: %s (pc=0x%08X lr=0x%08X addr=0x%08X)\n",
                    who, frame, fault_cpu->fault_msg, fault_cpu->fault_pc, fault_cpu->fault_lr, fault_cpu->fault_addr);
            fprintf(cf, "regs: r0=%08X r1=%08X r2=%08X r3=%08X r4=%08X r5=%08X r6=%08X r7=%08X\n",
                    fault_cpu->fault_r[0], fault_cpu->fault_r[1], fault_cpu->fault_r[2], fault_cpu->fault_r[3],
                    fault_cpu->fault_r[4], fault_cpu->fault_r[5], fault_cpu->fault_r[6], fault_cpu->fault_r[7]);
            fprintf(cf, "regs: r8=%08X r9=%08X r10=%08X r11=%08X r12=%08X sp=%08X lr=%08X pc=%08X\n",
                    fault_cpu->fault_r[8], fault_cpu->fault_r[9], fault_cpu->fault_r[10], fault_cpu->fault_r[11],
                    fault_cpu->fault_r[12], fault_cpu->fault_r[13], fault_cpu->fault_r[14], fault_cpu->fault_r[15]);
            fprintf(cf, "recent dispatch trace (newest last):\n");
            for (uint32_t k = 0; k < 16u; ++k) {
                uint32_t idx = (fault_cpu->trace_pos + k) & 15u;
                if (fault_cpu->trace_va[idx]) {
                    fprintf(cf, "  #%02u fn=0x%08X (caller_lr=0x%08X)\n",
                            k, fault_cpu->trace_va[idx], fault_cpu->trace_lr[idx]);
                }
            }
            fclose(cf);
        }
        if (!headless && exit_after == 0) {
            char msg[512];
            snprintf(msg, sizeof(msg),
                     "Runtime fault (%s) at frame %u:\n%s\n(pc=0x%08X lr=0x%08X addr=0x%08X)\n\nDetails written to afo_crash.log.",
                     who, frame, fault_cpu->fault_msg, fault_cpu->fault_pc, fault_cpu->fault_lr, fault_cpu->fault_addr);
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Alien Front (N-Gage) - Runtime Fault", msg, win);
        }
        rc = 1;
    } else {
        if (oracle->recording) {
            oracle_save_recording(oracle, img->sha256_hex, rng_seed, tick_ms);
        }
        if (oracle->replaying) {
            printf("[oracle] replay complete: %u frames, sim_mismatches=%u, fb_mismatches=%u\n",
                   frame, oracle->sim_mismatches, oracle->fb_mismatches);
            if (oracle->sim_mismatches > 0 || oracle->fb_mismatches > 0) rc = 1;
        } else {
            printf("[host] exited cleanly after %u frames (presents=%u, insns=%llu, traps=%llu)\n",
                   frame, sh->present_count, (unsigned long long)cpu->insn_count,
                   (unsigned long long)sh->trap_calls);
        }
    }

    afo_ab_report();
    if (afo_ab_mismatch_count() > 0) rc = 1;

    if (cpu->profile_core && cpu->core_call_counts) {
        uint32_t hit_funcs = 0;
        for (uint32_t i = 0; i < (0x2C08Cu >> 2); ++i) {
            if (cpu->core_call_counts[i] > 0) hit_funcs++;
        }
        printf("[profile] %u distinct Lavastorm game-core BL targets called:\n", hit_funcs);
        for (uint32_t i = 0; i < (0x2C08Cu >> 2); ++i) {
            if (cpu->core_call_counts[i] > 0) {
                printf("  0x%08X %u\n", AFO_CODE_BASE + (i << 2), cpu->core_call_counts[i]);
            }
        }
    }

    if (wav_fp) {
        uint32_t riff_sz = 36u + wav_data_bytes;
        fseek(wav_fp, 4, SEEK_SET);
        fwrite(&riff_sz, 4, 1, wav_fp);
        fseek(wav_fp, 40, SEEK_SET);
        fwrite(&wav_data_bytes, 4, 1, wav_fp);
        fclose(wav_fp);
        printf("[audio] dumped %u bytes (%.2fs) to %s\n",
               wav_data_bytes, (double)wav_data_bytes / 16000.0, dump_audio_path);
    }

    afo_peer_destroy(&p2);
    if (audio_dev != 0) SDL_CloseAudioDevice(audio_dev);
    afo_filter_surface_destroy(&fsurf2);
    afo_filter_surface_destroy(&fsurf1);
    if (tex2) SDL_DestroyTexture(tex2);
    if (tex1) SDL_DestroyTexture(tex1);
    if (ren) SDL_DestroyRenderer(ren);
    if (win) SDL_DestroyWindow(win);
    if (!headless) {
        afo_input_shutdown(&input_state);
        SDL_Quit();
    }

    afo_audio_pack_shutdown(apack);
    afo_restoration_shutdown(restore);
    afo_net_shutdown(net1);
    oracle_destroy(oracle);
    symbian_host_destroy(sh);
    arm_cpu_destroy(cpu);
    free(apack);
    free(restore);
    free(net1);
    free(oracle);
    free(sh);
    free(img);
    free(cpu);
    return rc;
}
