#include "arcade_gfx.h"
#include "overlay_ui.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

static const AfoArcadeGfx *s_global_gfx = NULL;

const AfoArcadeGfx *afo_arcade_gfx_global(void) {
    return s_global_gfx;
}

static bool load_pcx_from_file(const char *path, AfoRgb565Img *out) {
    if (!path || !path[0]) return false;
    FILE *f = fopen(path, "rb");
    if (!f) return false;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    if (sz <= 128 || sz > 4 * 1024 * 1024) {
        fclose(f);
        return false;
    }
    fseek(f, 0, SEEK_SET);
    uint8_t *buf = (uint8_t *)malloc((size_t)sz);
    if (!buf) {
        fclose(f);
        return false;
    }
    bool read_ok = (fread(buf, 1, (size_t)sz, f) == (size_t)sz);
    fclose(f);
    if (!read_ok) {
        free(buf);
        return false;
    }
    bool ok = afo_pcx_decode_rgb565(buf, (uint32_t)sz, out);
    free(buf);
    return ok;
}

static void get_exe_dir(char *buf, size_t sz) {
    buf[0] = '\0';
#ifdef _WIN32
    DWORD n = GetModuleFileNameA(NULL, buf, (DWORD)(sz - 1));
    if (n > 0 && n < sz) {
        buf[n] = '\0';
        for (int i = (int)n - 1; i >= 0; --i) {
            if (buf[i] == '\\' || buf[i] == '/') {
                buf[i] = '\0';
                break;
            }
        }
    }
#else
    (void)sz;
#endif
}

/* Load an Arcade PCX asset:
 * 1) Check assets/arcade_pack/<rel> relative to CWD or executable directory (allows PC
 *    using canonical unmodified AFO.cfl to render all custom baked Arcade assets cleanly).
 * 2) Fallback to AFO.cfl (for patched N-Gage CFLs running on PC without loose assets/). */
static bool load_cfl_only_pcx(const char *cfl_path, const char *rel, AfoRgb565Img *out) {
    memset(out, 0, sizeof(*out));
    if (!cfl_path || !cfl_path[0] || !rel) return false;
    uint32_t len = 0;
    uint8_t *buf = afo_cfl_extract_entry(cfl_path, rel, &len);
    if (!buf) return false;
    bool ok = afo_pcx_decode_rgb565(buf, len, out);
    free(buf);
    return ok;
}

static bool load_arcade_asset(const char *cfl_path, const char *exe_dir,
                              const char *rel, AfoRgb565Img *out, bool prefer_cfl) {
    memset(out, 0, sizeof(*out));
    char path[1024];

    if (prefer_cfl && cfl_path && cfl_path[0]) {
        uint32_t len = 0;
        uint8_t *buf = afo_cfl_extract_entry(cfl_path, rel, &len);
        if (buf) {
            bool ok = afo_pcx_decode_rgb565(buf, len, out);
            free(buf);
            if (ok) return true;
        }
    }

    snprintf(path, sizeof(path), "assets/arcade_pack/%s", rel);
    if (load_pcx_from_file(path, out)) return true;

    if (exe_dir && exe_dir[0]) {
        snprintf(path, sizeof(path), "%s/assets/arcade_pack/%s", exe_dir, rel);
        if (load_pcx_from_file(path, out)) return true;

        snprintf(path, sizeof(path), "%s/../assets/arcade_pack/%s", exe_dir, rel);
        if (load_pcx_from_file(path, out)) return true;
    }

    if (!prefer_cfl && cfl_path && cfl_path[0]) {
        uint32_t len = 0;
        uint8_t *buf = afo_cfl_extract_entry(cfl_path, rel, &len);
        if (buf) {
            bool ok = afo_pcx_decode_rgb565(buf, len, out);
            free(buf);
            if (ok) return true;
        }
    }
    return false;
}

static void init_bitmap_font(AfoBitmapFont *font, int cell_w, int cell_h, int space_adv, int tracking) {
    font->cell_w = cell_w;
    font->cell_h = cell_h;
    font->space_adv = space_adv;
    if (!font->img.pixels || font->img.w < cell_w || font->img.h < cell_h * AFO_GFX_GLYPH_COUNT) {
        return;
    }
    for (int i = 0; i < AFO_GFX_GLYPH_COUNT; ++i) {
        int min_x = cell_w;
        int max_x = -1;
        int y0 = i * cell_h;
        for (int y = 0; y < cell_h; ++y) {
            const uint16_t *row = &font->img.pixels[(y0 + y) * font->img.w];
            for (int x = 0; x < cell_w; ++x) {
                if (row[x] != 0x0000u) {
                    if (x < min_x) min_x = x;
                    if (x > max_x) max_x = x;
                }
            }
        }
        if (max_x < min_x) {
            font->glyph_x0[i] = 0;
            font->glyph_adv[i] = (uint8_t)space_adv;
        } else {
            /* Keep digits monospaced for clean aligned score/timer columns */
            char ch = (char)(33 + i);
            if (ch >= '0' && ch <= '9') {
                font->glyph_x0[i] = (uint8_t)(cell_w >= 16 ? 1 : 1);
                font->glyph_adv[i] = (uint8_t)(cell_w >= 16 ? 12 : 6);
            } else {
                int w = (max_x - min_x + 1);
                font->glyph_x0[i] = (uint8_t)min_x;
                font->glyph_adv[i] = (uint8_t)(w + tracking);
            }
        }
    }
}

void afo_arcade_gfx_init(AfoArcadeGfx *g, const char *cfl_path) {
    if (!g) return;
    memset(g, 0, sizeof(*g));
    char exe_dir[512];
    get_exe_dir(exe_dir, sizeof(exe_dir));

    int count = 0;
    /* New Arcade-only files: prefer patched CFL if present, else assets/arcade_pack/ */
    count += load_arcade_asset(cfl_path, exe_dir, "layout/fonts/arcade_small.pcx", &g->font_small.img, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/fonts/arcade_big.pcx", &g->font_big.img, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/game_screen/hud_time_3d_army.pcx", &g->time_3d_army, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/game_screen/hud_time_3d_alien.pcx", &g->time_3d_alien, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/mission_card_army.pcx", &g->mission_card_army, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/mission_card_alien.pcx", &g->mission_card_alien, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/hud_bar_army.pcx", &g->hud_bar_army, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/hud_bar_alien.pcx", &g->hud_bar_alien, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/banner_strip.pcx", &g->banner_strip, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/continue_bg.pcx", &g->continue_bg, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/results_bg.pcx", &g->results_bg, true);
    count += load_arcade_asset(cfl_path, exe_dir, "layout/arcade/rank_badges.pcx", &g->rank_badges, true);

    /* Replaced stock filenames: prefer assets/arcade_pack/ on PC so canonical AFO.cfl stays untouched */
    count += load_arcade_asset(cfl_path, exe_dir, "splash_afo.pcx", &g->splash_afo, false);
    count += load_arcade_asset(cfl_path, exe_dir, "enterscore_background.pcx", &g->enterscore_bg, false);
    count += load_arcade_asset(cfl_path, exe_dir, "highscore_background.pcx", &g->highscore_bg, false);

    /* Clean box-free Earth-in-space backdrop loaded directly from canonical AFO.cfl */
    if (!load_cfl_only_pcx(cfl_path, "highscore_background.pcx", &g->earth_bg)) {
        if (!load_cfl_only_pcx(cfl_path, "generic_background.pcx", &g->earth_bg)) {
            load_cfl_only_pcx(cfl_path, "main_menu_stars.pcx", &g->earth_bg);
        }
    }

    init_bitmap_font(&g->font_small, 8, 8, 4, 1);
    init_bitmap_font(&g->font_big, 16, 16, 6, 1);

    g->loaded = (count > 0);
    if (g->loaded) {
        s_global_gfx = g;
        printf("[arcade_gfx] loaded %d/15 baked Arcade PCX assets & fonts\n", count);
    }
}

void afo_arcade_gfx_shutdown(AfoArcadeGfx *g) {
    if (!g) return;
    if (s_global_gfx == g) s_global_gfx = NULL;
    free(g->font_small.img.pixels);
    free(g->font_big.img.pixels);
    free(g->splash_afo.pixels);
    free(g->time_3d_army.pixels);
    free(g->time_3d_alien.pixels);
    free(g->mission_card_army.pixels);
    free(g->mission_card_alien.pixels);
    free(g->hud_bar_army.pixels);
    free(g->hud_bar_alien.pixels);
    free(g->banner_strip.pixels);
    free(g->continue_bg.pixels);
    free(g->results_bg.pixels);
    free(g->enterscore_bg.pixels);
    free(g->highscore_bg.pixels);
    free(g->rank_badges.pixels);
    free(g->earth_bg.pixels);
    memset(g, 0, sizeof(*g));
}

void afo_gfx_blit_opaque(const AfoRgb565Img *img, uint16_t *fb, int w, int h,
                         int dx, int dy, int scale) {
    if (!img || !img->pixels || !fb || scale < 1) return;
    for (int y = 0; y < img->h; ++y) {
        const uint16_t *srow = &img->pixels[y * img->w];
        for (int sy = 0; sy < scale; ++sy) {
            int py = dy + y * scale + sy;
            if (py < 0 || py >= h) continue;
            uint16_t *drow = &fb[py * w];
            for (int x = 0; x < img->w; ++x) {
                uint16_t px = srow[x];
                int bx = dx + x * scale;
                for (int sx = 0; sx < scale; ++sx) {
                    int ppx = bx + sx;
                    if (ppx >= 0 && ppx < w) drow[ppx] = px;
                }
            }
        }
    }
}

void afo_gfx_blit_keyed(const AfoRgb565Img *img, uint16_t *fb, int w, int h,
                        int dx, int dy, int scale) {
    if (!img || !img->pixels || !fb || scale < 1) return;
    afo_gfx_blit_sub_keyed(img, 0, 0, img->w, img->h, fb, w, h, dx, dy, scale);
}

void afo_gfx_blit_sub_keyed(const AfoRgb565Img *img, int sx0, int sy0, int sw, int sh,
                            uint16_t *fb, int w, int h, int dx, int dy, int scale) {
    if (!img || !img->pixels || !fb || scale < 1) return;
    for (int y = 0; y < sh; ++y) {
        int fy = sy0 + y;
        if (fy < 0 || fy >= img->h) continue;
        const uint16_t *srow = &img->pixels[fy * img->w];
        for (int sy = 0; sy < scale; ++sy) {
            int py = dy + y * scale + sy;
            if (py < 0 || py >= h) continue;
            uint16_t *drow = &fb[py * w];
            for (int x = 0; x < sw; ++x) {
                int fx = sx0 + x;
                if (fx < 0 || fx >= img->w) continue;
                uint16_t px = srow[fx];
                if (px == 0x0000u) continue;
                int bx = dx + x * scale;
                for (int sx = 0; sx < scale; ++sx) {
                    int ppx = bx + sx;
                    if (ppx >= 0 && ppx < w) drow[ppx] = px;
                }
            }
        }
    }
}

void afo_gfx_blit_backdrop(const AfoRgb565Img *img, uint16_t *fb, int w, int h) {
    if (!img || !img->pixels || !fb) return;
    /* Deep space navy fill for widescreen side pillars */
    for (int i = 0; i < w * h; ++i) fb[i] = 0x0043u;
    int sc = (w >= 340 && h >= 360) ? 2 : 1;
    int bw = img->w * sc;
    int bh = img->h * sc;
    int ox = (w - bw) / 2;
    int oy = (h - bh) / 2;
    afo_gfx_blit_opaque(img, fb, w, h, ox, oy, sc);
}

static inline uint16_t modulate_rgb565(uint16_t src, uint16_t tint) {
    if (tint == 0xFFFFu) return src;
    uint32_t sr = (src >> 11) & 0x1Fu;
    uint32_t sg = (src >> 5)  & 0x3Fu;
    uint32_t sb =  src        & 0x1Fu;
    /* Preserve crisp dark drop-shadow pixels without tint washing them out */
    if (sr <= 4u && sg <= 8u && sb <= 5u) return src;
    uint32_t tr = (tint >> 11) & 0x1Fu;
    uint32_t tg = (tint >> 5)  & 0x3Fu;
    uint32_t tb =  tint        & 0x1Fu;
    uint32_t r = (sr * tr) / 31u;
    uint32_t g = (sg * tg) / 63u;
    uint32_t b = (sb * tb) / 31u;
    return (uint16_t)((r << 11) | (g << 5) | b);
}

int afo_gfx_text_width(const AfoArcadeGfx *g, bool big, const char *text, int scale) {
    if (!text || scale < 1) return 0;
    const AfoBitmapFont *f = (g && g->loaded) ? (big ? &g->font_big : &g->font_small) : NULL;
    if (!f || !f->img.pixels) {
        return (int)strlen(text) * 5 * scale * (big ? 2 : 1);
    }
    int total = 0;
    for (const char *p = text; *p; ++p) {
        unsigned char c = (unsigned char)*p;
        if (c == ' ') {
            total += f->space_adv * scale;
        } else if (c >= 33 && c <= 126) {
            total += (int)f->glyph_adv[c - 33] * scale;
        } else {
            total += f->space_adv * scale;
        }
    }
    return total;
}

static inline bool is_outline_source_px(uint16_t src) {
    if (src == 0x0000u) return false;
    uint32_t sr = (src >> 11) & 0x1Fu;
    uint32_t sg = (src >> 5)  & 0x3Fu;
    uint32_t sb =  src        & 0x1Fu;
    return !(sr <= 4u && sg <= 8u && sb <= 5u);
}

static inline void stamp_block(uint16_t *fb, int w, int h, int bx, int by, int scale, uint16_t col) {
    for (int sy = 0; sy < scale; ++sy) {
        int py = by + sy;
        if (py < 0 || py >= h) continue;
        uint16_t *drow = &fb[py * w];
        for (int sx = 0; sx < scale; ++sx) {
            int px = bx + sx;
            if (px >= 0 && px < w) drow[px] = col;
        }
    }
}

void afo_gfx_draw_text(const AfoArcadeGfx *g, bool big, uint16_t *fb, int w, int h,
                       int x, int y, const char *text, uint16_t tint_rgb565, int scale) {
    if (!fb || !text || scale < 1) return;
    const AfoBitmapFont *f = (g && g->loaded) ? (big ? &g->font_big : &g->font_small) : NULL;
    if (!f || !f->img.pixels) {
        afo_fb_draw_text(fb, w, h, x, y, text, tint_rgb565, scale * (big ? 2 : 1));
        return;
    }

    /* Pass 1: per-glyph 8-neighbor solid black outline. */
    int cx = x;
    for (const char *p = text; *p; ++p) {
        unsigned char c = (unsigned char)*p;
        if (c == ' ' || c < 33 || c > 126) {
            cx += f->space_adv * scale;
            continue;
        }
        int idx = (int)(c - 33);
        int gx0 = (int)f->glyph_x0[idx];
        int adv = (int)f->glyph_adv[idx];
        int gy0 = idx * f->cell_h;
        int gw  = f->cell_w - gx0;
        if (gw > adv + 1) gw = adv + 1;

        for (int row = 0; row < f->cell_h; ++row) {
            const uint16_t *srow = &f->img.pixels[(gy0 + row) * f->img.w + gx0];
            int py = y + row * scale;
            for (int col = 0; col < gw; ++col) {
                if (!is_outline_source_px(srow[col])) continue;
                int bx = cx + col * scale;
                for (int dy = -1; dy <= 1; ++dy) {
                    for (int dx = -1; dx <= 1; ++dx) {
                        if (dx == 0 && dy == 0) continue;
                        stamp_block(fb, w, h, bx + dx * scale, py + dy * scale, scale, 0x0000u);
                    }
                }
            }
        }
        cx += adv * scale;
    }

    /* Pass 2: modulated foreground glyphs. */
    cx = x;
    for (const char *p = text; *p; ++p) {
        unsigned char c = (unsigned char)*p;
        if (c == ' ' || c < 33 || c > 126) {
            cx += f->space_adv * scale;
            continue;
        }
        int idx = (int)(c - 33);
        int gx0 = (int)f->glyph_x0[idx];
        int adv = (int)f->glyph_adv[idx];
        int gy0 = idx * f->cell_h;
        int gw  = f->cell_w - gx0;
        if (gw > adv + 1) gw = adv + 1;

        for (int row = 0; row < f->cell_h; ++row) {
            const uint16_t *srow = &f->img.pixels[(gy0 + row) * f->img.w + gx0];
            int py = y + row * scale;
            for (int col = 0; col < gw; ++col) {
                uint16_t src = srow[col];
                if (src == 0x0000u) continue;
                stamp_block(fb, w, h, cx + col * scale, py, scale, modulate_rgb565(src, tint_rgb565));
            }
        }
        cx += adv * scale;
    }
}

void afo_gfx_draw_text_centered(const AfoArcadeGfx *g, bool big, uint16_t *fb, int w, int h,
                                int cx, int y, const char *text, uint16_t tint_rgb565, int scale) {
    int tw = afo_gfx_text_width(g, big, text, scale);
    afo_gfx_draw_text(g, big, fb, w, h, cx - tw / 2, y, text, tint_rgb565, scale);
}
