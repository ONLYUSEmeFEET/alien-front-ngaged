#include "overlay_ui.h"
#include "arcade_gfx.h"

#define SDL_MAIN_HANDLED
#include <SDL.h>

#include <ctype.h>
#include <stdio.h>
#include <string.h>

/* Compact 4x5 uppercase/digit glyph patterns (each row packed in 4 bits: MSB=left). */
static uint32_t glyph_4x5(char ch) {
    switch (toupper((unsigned char)ch)) {
        case '0': return 0x69996u;
        case '1': return 0x26227u;
        case '2': return 0x6924Fu;
        case '3': return 0xE161Eu;
        case '4': return 0x99F11u;
        case '5': return 0xF8E1Eu;
        case '6': return 0x78E96u;
        case '7': return 0xF1244u;
        case '8': return 0x69696u;
        case '9': return 0x6971Eu;
        case 'A': return 0x69F99u;
        case 'B': return 0xE9E9Eu;
        case 'C': return 0x78887u;
        case 'D': return 0xE999Eu;
        case 'E': return 0xF8E8Fu;
        case 'F': return 0xF8E88u;
        case 'G': return 0x78B97u;
        case 'H': return 0x99F99u;
        case 'I': return 0x72227u;
        case 'J': return 0x31196u;
        case 'K': return 0x9ACA9u;
        case 'L': return 0x8888Fu;
        case 'M': return 0x9FF99u;
        case 'N': return 0x9DDB9u;
        case 'O': return 0x69996u;
        case 'P': return 0xE9E88u;
        case 'Q': return 0x699A5u;
        case 'R': return 0xE9EA9u;
        case 'S': return 0x7861Eu;
        case 'T': return 0xF4444u;
        case 'U': return 0x99996u;
        case 'V': return 0x99966u;
        case 'W': return 0x99FF9u;
        case 'X': return 0x96669u;
        case 'Y': return 0x99622u;
        case 'Z': return 0xF248Fu;
        case ':': return 0x04040u;
        case '-': return 0x00F00u;
        case '/': return 0x12480u;
        case '.': return 0x00004u;
        case '+': return 0x04E40u;
        case '!': return 0x44404u;
        case '<': return 0x24842u;
        case '>': return 0x84248u;
        case '(': return 0x24442u;
        case ')': return 0x42224u;
        case '[': return 0x64446u;
        case ']': return 0x62226u;
        case '=': return 0x0F0F0u;
        default:  return 0x00000u;
    }
}

void afo_fb_fill_rect(uint16_t *fb, int w, int h, int x, int y, int rw, int rh, uint16_t color, bool darken) {
    if (!fb || rw <= 0 || rh <= 0) return;
    int x0 = x < 0 ? 0 : x;
    int y0 = y < 0 ? 0 : y;
    int x1 = x + rw > w ? w : x + rw;
    int y1 = y + rh > h ? h : y + rh;
    for (int py = y0; py < y1; ++py) {
        uint16_t *row = fb + py * w;
        for (int px = x0; px < x1; ++px) {
            if (darken) {
                uint16_t p = row[px];
                /* Fast RGB565 25% dim blend with tint */
                uint16_t d = (uint16_t)((p >> 2) & 0x39E7u);
                row[px] = (uint16_t)(d | color);
            } else {
                row[px] = color;
            }
        }
    }
}

void afo_fb_draw_text(uint16_t *fb, int w, int h, int x, int y, const char *text, uint16_t fg, int scale) {
    if (!fb || !text || scale < 1) return;
    int cx = x;
    for (const char *p = text; *p; ++p) {
        uint32_t g = glyph_4x5(*p);
        for (int row = 0; row < 5; ++row) {
            uint32_t bits = (g >> ((4 - row) * 4)) & 0xFu;
            for (int col = 0; col < 4; ++col) {
                if (bits & (8u >> col)) {
                    for (int sy = 0; sy < scale; ++sy) {
                        int py = y + row * scale + sy;
                        if (py < 0 || py >= h) continue;
                        for (int sx = 0; sx < scale; ++sx) {
                            int px = cx + col * scale + sx;
                            if (px >= 0 && px < w) fb[py * w + px] = fg;
                        }
                    }
                }
            }
        }
        cx += 5 * scale;
    }
}

#define OVERLAY_MAIN_ITEMS  11
#define OVERLAY_REMAP_ITEMS (AFO_BIND_COUNT + 3) /* 0=Profile, 1..10=Actions, 11=Reset, 12=Back */

static int *active_bind_table(AfoSettings *cfg, int profile) {
    if (profile == 1) return cfg->p1_alt_keys;
    if (profile == 2) return cfg->p2_keys;
    return cfg->p1_keys;
}

static const int *active_bind_table_const(const AfoSettings *cfg, int profile) {
    if (profile == 1) return cfg->p1_alt_keys;
    if (profile == 2) return cfg->p2_keys;
    return cfg->p1_keys;
}

void afo_overlay_init(AfoOverlayUI *ui) {
    memset(ui, 0, sizeof(*ui));
}

static void adjust_main_item(AfoOverlayUI *ui, AfoSettings *cfg, int idx, int dir, bool deterministic) {
    switch (idx) {
        case 0: /* Game Mode: Original Campaign vs Arcade */
            cfg->arcade_mode = (cfg->arcade_mode == AFO_ARCADE_OFF) ? AFO_ARCADE_ON : AFO_ARCADE_OFF;
            snprintf(ui->status_msg, sizeof(ui->status_msg),
                     cfg->arcade_mode == AFO_ARCADE_ON ? "MODE: ARCADE (NEW GAME)" : "MODE: CAMPAIGN (ORIGINAL)");
            break;
        case 1: /* 3D Hangars */
            cfg->hangars_3d = !cfg->hangars_3d;
            snprintf(ui->status_msg, sizeof(ui->status_msg),
                     cfg->hangars_3d ? "3D HANGARS: ON" : "3D HANGARS: OFF");
            break;
        case 2: /* 3D Campaign Enemies */
            cfg->enemies_3d = !cfg->enemies_3d;
            snprintf(ui->status_msg, sizeof(ui->status_msg),
                     cfg->enemies_3d ? "3D ENEMIES ON (NEXT STAGE)" : "3D ENEMIES OFF (NEXT STAGE)");
            break;
        case 3: /* Internal Resolution / Aspect */
            cfg->render_mode = (AfoRenderMode)(((int)cfg->render_mode + dir + 3) % 3);
            ui->needs_reboot_hint = true;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "RESOLUTION SAVED (RESTART)");
            break;
        case 4: /* 60 FPS Smooth Pacing */
            cfg->fps_60 = !cfg->fps_60;
            snprintf(ui->status_msg, sizeof(ui->status_msg), cfg->fps_60 ? "60 FPS ENABLED" : "30 FPS AUTHENTIC");
            break;
        case 5: /* Fullscreen */
            cfg->fullscreen = !cfg->fullscreen;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "FULLSCREEN TOGGLED");
            break;
        case 6: /* Display Filter (RazvanG) */
            cfg->display_filter = (AfoDisplayFilter)(((int)cfg->display_filter + dir + AFO_FILTER_COUNT) % AFO_FILTER_COUNT);
            snprintf(ui->status_msg, sizeof(ui->status_msg), "FILTER: %s",
                     afo_display_filter_label(cfg->display_filter));
            break;
        case 7: /* LCD Grid Strength (0..100) */
            cfg->lcd_grid += dir * 10;
            if (cfg->lcd_grid < 0) cfg->lcd_grid = 100;
            if (cfg->lcd_grid > 100) cfg->lcd_grid = 0;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "LCD GRID: %d", cfg->lcd_grid);
            break;
        case 8: /* LCD Tone Strength (0..100) */
            cfg->lcd_tone += dir * 10;
            if (cfg->lcd_tone < 0) cfg->lcd_tone = 100;
            if (cfg->lcd_tone > 100) cfg->lcd_tone = 0;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "LCD TONE: %d", cfg->lcd_tone);
            break;
        case 9: /* External packs/ Audio */
            cfg->audio_pack = !cfg->audio_pack;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "AUDIO PACK TOGGLED");
            break;
        case 10: /* Remap Keys sub-page */
            ui->page = 1;
            ui->remap_cursor = 0;
            ui->waiting_for_key = false;
            return;
        default:
            break;
    }
    ui->status_timer = 90;
    ui->dirty_save = true;
    afo_settings_save(cfg, deterministic);
}

bool afo_overlay_handle_key(AfoOverlayUI *ui, AfoSettings *cfg, int sdl_scancode, bool deterministic) {
    if (sdl_scancode == SDL_SCANCODE_F10) {
        ui->waiting_for_key = false;
        ui->page = 0;
        ui->open = !ui->open;
        if (!ui->open && ui->dirty_save) {
            afo_settings_save(cfg, deterministic);
            ui->dirty_save = false;
        }
        return true;
    }
    if (!ui->open) return false;

    /* Key-capture mode on Remap Keys sub-page */
    if (ui->page == 1 && ui->waiting_for_key) {
        if (sdl_scancode == SDL_SCANCODE_ESCAPE) {
            ui->waiting_for_key = false;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "REMAP CANCELLED");
            ui->status_timer = 60;
            return true;
        }
        if (sdl_scancode > 0 && sdl_scancode < SDL_NUM_SCANCODES) {
            int act = ui->remap_cursor - 1;
            if (act >= 0 && act < AFO_BIND_COUNT) {
                int *tbl = active_bind_table(cfg, ui->remap_profile);
                /* Avoid duplicate bindings inside the same profile slot */
                for (int i = 0; i < AFO_BIND_COUNT; ++i) {
                    if (i != act && tbl[i] == sdl_scancode) tbl[i] = 0;
                }
                tbl[act] = sdl_scancode;
                char sname[16];
                afo_scancode_to_short_name(sdl_scancode, sname, sizeof(sname));
                snprintf(ui->status_msg, sizeof(ui->status_msg), "%s -> %s",
                         afo_bind_action_label((AfoBindAction)act), sname);
                ui->status_timer = 90;
                ui->dirty_save = true;
                afo_settings_save(cfg, deterministic);
            }
            ui->waiting_for_key = false;
        }
        return true;
    }

    if (sdl_scancode == SDL_SCANCODE_ESCAPE) {
        if (ui->page == 1) {
            ui->page = 0;
            return true;
        }
        ui->open = false;
        if (ui->dirty_save) {
            afo_settings_save(cfg, deterministic);
            ui->dirty_save = false;
        }
        return true;
    }

    if (ui->page == 0) {
        if (sdl_scancode == SDL_SCANCODE_UP || sdl_scancode == SDL_SCANCODE_W) {
            ui->cursor = (ui->cursor + OVERLAY_MAIN_ITEMS - 1) % OVERLAY_MAIN_ITEMS;
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_DOWN || sdl_scancode == SDL_SCANCODE_S) {
            ui->cursor = (ui->cursor + 1) % OVERLAY_MAIN_ITEMS;
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_LEFT || sdl_scancode == SDL_SCANCODE_A) {
            if (ui->cursor != 10) adjust_main_item(ui, cfg, ui->cursor, -1, deterministic);
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_RIGHT || sdl_scancode == SDL_SCANCODE_D ||
            sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
            sdl_scancode == SDL_SCANCODE_KP_ENTER) {
            adjust_main_item(ui, cfg, ui->cursor, 1, deterministic);
            return true;
        }
        return true;
    }

    /* Page 1: Remap Keys navigation */
    if (sdl_scancode == SDL_SCANCODE_UP || sdl_scancode == SDL_SCANCODE_W) {
        ui->remap_cursor = (ui->remap_cursor + OVERLAY_REMAP_ITEMS - 1) % OVERLAY_REMAP_ITEMS;
        return true;
    }
    if (sdl_scancode == SDL_SCANCODE_DOWN || sdl_scancode == SDL_SCANCODE_S) {
        ui->remap_cursor = (ui->remap_cursor + 1) % OVERLAY_REMAP_ITEMS;
        return true;
    }
    if (ui->remap_cursor == 0) {
        if (sdl_scancode == SDL_SCANCODE_LEFT || sdl_scancode == SDL_SCANCODE_A) {
            ui->remap_profile = (ui->remap_profile + 2) % 3;
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_RIGHT || sdl_scancode == SDL_SCANCODE_D ||
            sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
            sdl_scancode == SDL_SCANCODE_KP_ENTER) {
            ui->remap_profile = (ui->remap_profile + 1) % 3;
            return true;
        }
    } else if (ui->remap_cursor >= 1 && ui->remap_cursor <= AFO_BIND_COUNT) {
        if (sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
            sdl_scancode == SDL_SCANCODE_KP_ENTER) {
            ui->waiting_for_key = true;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "PRESS NEW KEY (ESC:CANCEL)");
            ui->status_timer = 180;
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_DELETE) {
            int act = ui->remap_cursor - 1;
            int *tbl = active_bind_table(cfg, ui->remap_profile);
            tbl[act] = 0;
            snprintf(ui->status_msg, sizeof(ui->status_msg), "CLEARED %s",
                     afo_bind_action_label((AfoBindAction)act));
            ui->status_timer = 90;
            ui->dirty_save = true;
            afo_settings_save(cfg, deterministic);
            return true;
        }
    } else if (ui->remap_cursor == AFO_BIND_COUNT + 1) {
        if (sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
            sdl_scancode == SDL_SCANCODE_KP_ENTER) {
            afo_settings_default_keys(cfg);
            snprintf(ui->status_msg, sizeof(ui->status_msg), "KEYS RESET TO DEFAULTS");
            ui->status_timer = 90;
            ui->dirty_save = true;
            afo_settings_save(cfg, deterministic);
            return true;
        }
    } else if (ui->remap_cursor == AFO_BIND_COUNT + 2) {
        if (sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
            sdl_scancode == SDL_SCANCODE_KP_ENTER || sdl_scancode == SDL_SCANCODE_LEFT ||
            sdl_scancode == SDL_SCANCODE_BACKSPACE) {
            ui->page = 0;
            return true;
        }
    }
    return true;
}

static void draw_panel_chrome(uint16_t *fb, int w, int h, int bx, int by, int bw, int bh,
                              int scale, const char *title) {
    const AfoArcadeGfx *gfx = afo_arcade_gfx_global();
    /* 2004 silver-steel tactical panel with beveled rim */
    afo_fb_fill_rect(fb, w, h, bx, by, bw, bh, 0x0842u, true);
    afo_fb_fill_rect(fb, w, h, bx, by, bw, scale, 0xBDD7u, false);
    afo_fb_fill_rect(fb, w, h, bx, by + bh - scale, bw, scale, 0x4A69u, false);
    afo_fb_fill_rect(fb, w, h, bx, by, scale, bh, 0xBDD7u, false);
    afo_fb_fill_rect(fb, w, h, bx + bw - scale, by, scale, bh, 0x4A69u, false);
    afo_fb_fill_rect(fb, w, h, bx + scale, by + scale, bw - 2 * scale, scale, 0x6B6Du, false);

    /* Title header */
    afo_fb_fill_rect(fb, w, h, bx + 2 * scale, by + 2 * scale, bw - 4 * scale, 14 * scale, 0x1147u, false);
    afo_fb_fill_rect(fb, w, h, bx + 2 * scale, by + 16 * scale, bw - 4 * scale, scale, 0x366Au, false);
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, by + 5 * scale, title, 0xFFE0u, scale);
}

static void render_main_page(const AfoOverlayUI *ui, const AfoSettings *cfg,
                             uint16_t *fb, int w, int h, int scale) {
    const AfoArcadeGfx *gfx = afo_arcade_gfx_global();
    int bw = 166 * scale;
    int bh = 192 * scale;
    int bx = (w - bw) / 2;
    int by = (h - bh) / 2;

    draw_panel_chrome(fb, w, h, bx, by, bw, bh, scale, "PC OPTIONS (F10)");

    const char *res_str = (cfg->render_mode == AFO_RENDER_HIRES_2X) ? "2X 352X416"
                        : (cfg->render_mode == AFO_RENDER_WIDESCREEN) ? "16:9 WIDE" : "176X208";
    char grid_str[16], tone_str[16];
    snprintf(grid_str, sizeof(grid_str), "%d", cfg->lcd_grid);
    snprintf(tone_str, sizeof(tone_str), "%d", cfg->lcd_tone);

    const char *labels[OVERLAY_MAIN_ITEMS] = {
        "GAME MODE",
        "3D HANGARS",
        "3D ENEMIES",
        "RESOLUTION",
        "FRAMERATE",
        "FULLSCREEN",
        "LCD FILTER",
        "LCD GRID",
        "LCD TONE",
        "PACKS/ AUDIO",
        "REMAP KEYS"
    };
    const char *vals[OVERLAY_MAIN_ITEMS] = {
        (cfg->arcade_mode != AFO_ARCADE_OFF) ? "ARCADE" : "CAMPAIGN",
        cfg->hangars_3d ? "ON" : "OFF",
        cfg->enemies_3d ? "ON" : "OFF",
        res_str,
        cfg->fps_60 ? "60FPS" : "30FPS",
        cfg->fullscreen ? "ON" : "OFF",
        afo_display_filter_label(cfg->display_filter),
        grid_str,
        tone_str,
        cfg->audio_pack ? "ON" : "OFF",
        "EDIT >"
    };

    int y0 = by + 22 * scale;
    for (int i = 0; i < OVERLAY_MAIN_ITEMS; ++i) {
        int ry = y0 + i * 13 * scale;
        bool sel = (i == ui->cursor);
        if (sel) {
            afo_fb_fill_rect(fb, w, h, bx + 4 * scale, ry - 2 * scale, bw - 8 * scale, 11 * scale, 0x1B08u, false);
            afo_fb_fill_rect(fb, w, h, bx + 4 * scale, ry - 2 * scale, 2 * scale, 11 * scale, 0x3FE0u, false);
        }
        char line[48];
        snprintf(line, sizeof(line), "%c%s", sel ? '>' : ' ', labels[i]);
        afo_gfx_draw_text(gfx, false, fb, w, h, bx + 7 * scale, ry, line, sel ? 0xFFFFu : 0xCE79u, scale);
        int vw = afo_gfx_text_width(gfx, false, vals[i], scale);
        afo_gfx_draw_text(gfx, false, fb, w, h, bx + bw - vw - 7 * scale, ry, vals[i], sel ? 0x3FE0u : 0xFFE0u, scale);
    }

    int fy = by + bh - 22 * scale;
    if (ui->status_timer > 0 && ui->status_msg[0]) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, fy, ui->status_msg, 0x07FFu, scale);
    } else if (ui->needs_reboot_hint) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, fy, "RESTART FOR NEW RESOLUTION", 0xFD20u, scale);
    }
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, by + bh - 11 * scale, "ARROWS:SET  F10/ESC:CLOSE", 0x9CF3u, scale);
}

static void render_remap_page(const AfoOverlayUI *ui, const AfoSettings *cfg,
                              uint16_t *fb, int w, int h, int scale) {
    const AfoArcadeGfx *gfx = afo_arcade_gfx_global();
    int bw = 166 * scale;
    int bh = 188 * scale;
    int bx = (w - bw) / 2;
    int by = (h - bh) / 2;

    draw_panel_chrome(fb, w, h, bx, by, bw, bh, scale, "REMAP KEYS");

    const char *prof_str = (ui->remap_profile == 1) ? "< P1 ALT >"
                         : (ui->remap_profile == 2) ? "< P2 SPLIT >" : "< P1 MAIN >";
    const int *tbl = active_bind_table_const(cfg, ui->remap_profile);

    int y0 = by + 21 * scale;
    for (int i = 0; i < OVERLAY_REMAP_ITEMS; ++i) {
        int ry = y0 + i * 11 * scale;
        bool sel = (i == ui->remap_cursor);
        bool cap = (sel && ui->waiting_for_key && i >= 1 && i <= AFO_BIND_COUNT);
        if (sel) {
            uint16_t hi_bg = cap ? 0x4200u : 0x1B08u;
            uint16_t hi_bar = cap ? 0x07FFu : 0x3FE0u;
            afo_fb_fill_rect(fb, w, h, bx + 4 * scale, ry - scale, bw - 8 * scale, 10 * scale, hi_bg, false);
            afo_fb_fill_rect(fb, w, h, bx + 4 * scale, ry - scale, 2 * scale, 10 * scale, hi_bar, false);
        }

        const char *lbl = "";
        char vbuf[24];
        vbuf[0] = '\0';

        if (i == 0) {
            lbl = "PROFILE";
            snprintf(vbuf, sizeof(vbuf), "%s", prof_str);
        } else if (i >= 1 && i <= AFO_BIND_COUNT) {
            int act = i - 1;
            lbl = afo_bind_action_label((AfoBindAction)act);
            if (cap) {
                snprintf(vbuf, sizeof(vbuf), "PRESS KEY...");
            } else {
                afo_scancode_to_short_name(tbl[act], vbuf, sizeof(vbuf));
            }
        } else if (i == AFO_BIND_COUNT + 1) {
            lbl = "RESET DEFAULTS";
        } else {
            lbl = "< BACK";
        }

        char line[48];
        snprintf(line, sizeof(line), "%c%s", sel ? '>' : ' ', lbl);
        afo_gfx_draw_text(gfx, false, fb, w, h, bx + 7 * scale, ry, line, sel ? 0xFFFFu : 0xCE79u, scale);
        if (vbuf[0]) {
            int vw = afo_gfx_text_width(gfx, false, vbuf, scale);
            uint16_t vcol = cap ? 0x07FFu : (sel ? 0x3FE0u : 0xFFE0u);
            afo_gfx_draw_text(gfx, false, fb, w, h, bx + bw - vw - 7 * scale, ry, vbuf, vcol, scale);
        }
    }

    int fy = by + bh - 20 * scale;
    if (ui->status_timer > 0 && ui->status_msg[0]) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, fy, ui->status_msg, 0x07FFu, scale);
    }
    const char *hint = ui->waiting_for_key ? "PRESS KEY (ESC:CANCEL)" : "ENT:BIND DEL:CLR ESC:BACK";
    afo_gfx_draw_text_centered(gfx, false, fb, w, h, bx + bw / 2, by + bh - 10 * scale, hint, 0x9CF3u, scale);
}

void afo_overlay_render(const AfoOverlayUI *ui, const AfoSettings *cfg, uint16_t *fb, int w, int h) {
    if (!ui || !ui->open || !cfg || !fb) return;
    int scale = (w >= 340 && h >= 360) ? 2 : 1;
    if (ui->page == 1) {
        render_remap_page(ui, cfg, fb, w, h, scale);
    } else {
        render_main_page(ui, cfg, fb, w, h, scale);
    }
}
