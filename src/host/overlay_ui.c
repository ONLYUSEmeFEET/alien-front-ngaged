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
        case '%': return 0x92490u;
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
                uint16_t d = (uint16_t)((p >> 2) & 0x39E7u);
                row[px] = (uint16_t)(d | color);
            } else {
                row[px] = color;
            }
        }
    }
}

static inline void fb_stamp_block(uint16_t *fb, int w, int h, int bx, int by, int scale, uint16_t col) {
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

void afo_fb_draw_text(uint16_t *fb, int w, int h, int x, int y, const char *text, uint16_t fg, int scale) {
    if (!fb || !text || scale < 1) return;

    /* Pass 1: per-glyph 8-neighbor solid black outline. */
    int cx = x;
    for (const char *p = text; *p; ++p) {
        uint32_t g = glyph_4x5(*p);
        for (int row = 0; row < 5; ++row) {
            uint32_t bits = (g >> ((4 - row) * 4)) & 0xFu;
            int py = y + row * scale;
            for (int col = 0; col < 4; ++col) {
                if (!(bits & (8u >> col))) continue;
                int bx = cx + col * scale;
                for (int dy = -1; dy <= 1; ++dy) {
                    for (int dx = -1; dx <= 1; ++dx) {
                        if (dx == 0 && dy == 0) continue;
                        fb_stamp_block(fb, w, h, bx + dx * scale, py + dy * scale, scale, 0x0000u);
                    }
                }
            }
        }
        cx += 5 * scale;
    }

    /* Pass 2: foreground fill. */
    cx = x;
    for (const char *p = text; *p; ++p) {
        uint32_t g = glyph_4x5(*p);
        for (int row = 0; row < 5; ++row) {
            uint32_t bits = (g >> ((4 - row) * 4)) & 0xFu;
            int py = y + row * scale;
            for (int col = 0; col < 4; ++col) {
                if (bits & (8u >> col)) {
                    fb_stamp_block(fb, w, h, cx + col * scale, py, scale, fg);
                }
            }
        }
        cx += 5 * scale;
    }
}

static int page_item_count(int page) {
    switch (page) {
        case AFO_OV_PAGE_HUB:      return 5; /* GAME, VIDEO, LCD FILTER, CONTROLS, CLOSE */
        case AFO_OV_PAGE_GAME:     return 5; /* MODE, 3D HANGARS, 3D ENEMIES, AUDIO PACK, BACK */
        case AFO_OV_PAGE_VIDEO:    return 4; /* RESOLUTION, FRAMERATE, FULLSCREEN, BACK */
        case AFO_OV_PAGE_LCD:      return 4; /* FILTER, LCD GRID, LCD TONE, BACK */
        case AFO_OV_PAGE_CONTROLS: return 5; /* PROFILE, KEYBINDS 1/2, KEYBINDS 2/2, RESET DEFAULTS, BACK */
        case AFO_OV_PAGE_REMAP1:   return 6; /* actions 0..4 + BACK */
        case AFO_OV_PAGE_REMAP2:   return 6; /* actions 5..9 + BACK */
        default:                   return 5;
    }
}

static const char *page_title(int page) {
    switch (page) {
        case AFO_OV_PAGE_HUB:      return "OPTIONS";
        case AFO_OV_PAGE_GAME:     return "GAME";
        case AFO_OV_PAGE_VIDEO:    return "VIDEO";
        case AFO_OV_PAGE_LCD:      return "LCD FILTER";
        case AFO_OV_PAGE_CONTROLS: return "CONTROLS";
        case AFO_OV_PAGE_REMAP1:   return "KEYS 1/2";
        case AFO_OV_PAGE_REMAP2:   return "KEYS 2/2";
        default:                   return "OPTIONS";
    }
}

static const char *filter_short_label(AfoDisplayFilter f) {
    switch (f) {
        case AFO_FILTER_NONE:       return "OFF";
        case AFO_FILTER_NEAREST:    return "NEAREST";
        case AFO_FILTER_SMOOTH:     return "SMOOTH";
        case AFO_FILTER_LCD:        return "N-GAGE LCD";
        case AFO_FILTER_SMOOTH_LCD: return "SMOOTH LCD";
        default:                    return "OFF";
    }
}

static const char *res_short_label(AfoRenderMode m) {
    switch (m) {
        case AFO_RENDER_HIRES_2X:   return "352X416";
        case AFO_RENDER_WIDESCREEN: return "16:9";
        default:                    return "176X208";
    }
}

static const char *profile_short_label(int profile) {
    if (profile == 1) return "P1 ALT";
    if (profile == 2) return "P2 SPLIT";
    return "P1 MAIN";
}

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

static void set_status(AfoOverlayUI *ui, const char *msg, uint32_t frames) {
    snprintf(ui->status_msg, sizeof(ui->status_msg), "%s", msg);
    ui->status_timer = frames;
}

static void goto_page(AfoOverlayUI *ui, int next_page) {
    if (ui->page >= 0 && ui->page < AFO_OV_PAGE_COUNT) {
        ui->page_cursor[ui->page] = ui->cursor;
    }
    if (next_page < 0 || next_page >= AFO_OV_PAGE_COUNT) next_page = AFO_OV_PAGE_HUB;
    ui->page = next_page;
    int max_n = page_item_count(next_page);
    ui->cursor = ui->page_cursor[next_page];
    if (ui->cursor < 0 || ui->cursor >= max_n) ui->cursor = 0;
    ui->remap_cursor = ui->cursor;
    ui->waiting_for_key = false;
}

static void close_overlay(AfoOverlayUI *ui, AfoSettings *cfg, bool deterministic) {
    ui->waiting_for_key = false;
    ui->open = false;
    if (ui->dirty_save) {
        afo_settings_save(cfg, deterministic);
        ui->dirty_save = false;
    }
}

void afo_overlay_init(AfoOverlayUI *ui) {
    memset(ui, 0, sizeof(*ui));
}

static void adjust_value(AfoOverlayUI *ui, AfoSettings *cfg, int page, int idx, int dir, bool deterministic) {
    if (page == AFO_OV_PAGE_GAME) {
        switch (idx) {
            case 0:
                cfg->arcade_mode = (cfg->arcade_mode == AFO_ARCADE_OFF) ? AFO_ARCADE_ON : AFO_ARCADE_OFF;
                set_status(ui, cfg->arcade_mode == AFO_ARCADE_ON ? "MODE: ARCADE" : "MODE: CAMPAIGN", 90);
                break;
            case 1:
                cfg->hangars_3d = !cfg->hangars_3d;
                set_status(ui, cfg->hangars_3d ? "3D HANGARS: ON" : "3D HANGARS: OFF", 90);
                break;
            case 2:
                cfg->enemies_3d = !cfg->enemies_3d;
                set_status(ui, cfg->enemies_3d ? "3D ENEMIES: ON" : "3D ENEMIES: OFF", 90);
                break;
            case 3:
                cfg->audio_pack = !cfg->audio_pack;
                set_status(ui, cfg->audio_pack ? "AUDIO PACK: ON" : "AUDIO PACK: OFF", 90);
                break;
            default:
                return;
        }
    } else if (page == AFO_OV_PAGE_VIDEO) {
        switch (idx) {
            case 0:
                cfg->render_mode = (AfoRenderMode)(((int)cfg->render_mode + dir + 3) % 3);
                ui->needs_reboot_hint = true;
                set_status(ui, "RESTART TO APPLY", 120);
                break;
            case 1:
                cfg->fps_60 = !cfg->fps_60;
                set_status(ui, cfg->fps_60 ? "60 FPS" : "30 FPS", 90);
                break;
            case 2:
                cfg->fullscreen = !cfg->fullscreen;
                set_status(ui, cfg->fullscreen ? "FULLSCREEN: ON" : "FULLSCREEN: OFF", 90);
                break;
            default:
                return;
        }
    } else if (page == AFO_OV_PAGE_LCD) {
        switch (idx) {
            case 0:
                cfg->display_filter = (AfoDisplayFilter)(((int)cfg->display_filter + dir + AFO_FILTER_COUNT) % AFO_FILTER_COUNT);
                set_status(ui, filter_short_label(cfg->display_filter), 90);
                break;
            case 1:
                cfg->lcd_grid += dir * 10;
                if (cfg->lcd_grid < 0) cfg->lcd_grid = 100;
                if (cfg->lcd_grid > 100) cfg->lcd_grid = 0;
                break;
            case 2:
                cfg->lcd_tone += dir * 10;
                if (cfg->lcd_tone < 0) cfg->lcd_tone = 100;
                if (cfg->lcd_tone > 100) cfg->lcd_tone = 0;
                break;
            default:
                return;
        }
    } else if (page == AFO_OV_PAGE_CONTROLS && idx == 0) {
        ui->remap_profile = (ui->remap_profile + dir + 3) % 3;
        return;
    } else {
        return;
    }

    ui->dirty_save = true;
    afo_settings_save(cfg, deterministic);
}

static bool handle_back(AfoOverlayUI *ui, AfoSettings *cfg, bool deterministic) {
    if (ui->page == AFO_OV_PAGE_REMAP1 || ui->page == AFO_OV_PAGE_REMAP2) {
        goto_page(ui, AFO_OV_PAGE_CONTROLS);
        return true;
    }
    if (ui->page != AFO_OV_PAGE_HUB) {
        goto_page(ui, AFO_OV_PAGE_HUB);
        return true;
    }
    close_overlay(ui, cfg, deterministic);
    return true;
}

bool afo_overlay_handle_key(AfoOverlayUI *ui, AfoSettings *cfg, int sdl_scancode, bool deterministic) {
    if (sdl_scancode == SDL_SCANCODE_F10) {
        if (ui->open) {
            close_overlay(ui, cfg, deterministic);
        } else {
            ui->open = true;
            goto_page(ui, AFO_OV_PAGE_HUB);
        }
        return true;
    }
    if (!ui->open) return false;

    bool on_remap = (ui->page == AFO_OV_PAGE_REMAP1 || ui->page == AFO_OV_PAGE_REMAP2);
    int base_act = (ui->page == AFO_OV_PAGE_REMAP2) ? 5 : 0;

    if (on_remap && ui->waiting_for_key) {
        if (sdl_scancode == SDL_SCANCODE_ESCAPE) {
            ui->waiting_for_key = false;
            set_status(ui, "REMAP CANCELLED", 60);
            return true;
        }
        if (sdl_scancode > 0 && sdl_scancode < SDL_NUM_SCANCODES) {
            int act = base_act + ui->cursor;
            if (ui->cursor >= 0 && ui->cursor < 5 && act >= 0 && act < AFO_BIND_COUNT) {
                int *tbl = active_bind_table(cfg, ui->remap_profile);
                for (int i = 0; i < AFO_BIND_COUNT; ++i) {
                    if (i != act && tbl[i] == sdl_scancode) tbl[i] = 0;
                }
                tbl[act] = sdl_scancode;
                char sname[16];
                afo_scancode_to_short_name(sdl_scancode, sname, sizeof(sname));
                snprintf(ui->status_msg, sizeof(ui->status_msg), "%s: %s",
                         afo_bind_action_label((AfoBindAction)act), sname);
                ui->status_timer = 90;
                ui->dirty_save = true;
                afo_settings_save(cfg, deterministic);
            }
            ui->waiting_for_key = false;
        }
        return true;
    }

    if (sdl_scancode == SDL_SCANCODE_ESCAPE || sdl_scancode == SDL_SCANCODE_BACKSPACE) {
        return handle_back(ui, cfg, deterministic);
    }

    int count = page_item_count(ui->page);
    if (sdl_scancode == SDL_SCANCODE_UP || sdl_scancode == SDL_SCANCODE_W) {
        ui->cursor = (ui->cursor + count - 1) % count;
        ui->remap_cursor = ui->cursor;
        return true;
    }
    if (sdl_scancode == SDL_SCANCODE_DOWN || sdl_scancode == SDL_SCANCODE_S) {
        ui->cursor = (ui->cursor + 1) % count;
        ui->remap_cursor = ui->cursor;
        return true;
    }

    bool is_left  = (sdl_scancode == SDL_SCANCODE_LEFT  || sdl_scancode == SDL_SCANCODE_A);
    bool is_right = (sdl_scancode == SDL_SCANCODE_RIGHT || sdl_scancode == SDL_SCANCODE_D);
    bool is_ok    = (sdl_scancode == SDL_SCANCODE_RETURN || sdl_scancode == SDL_SCANCODE_SPACE ||
                     sdl_scancode == SDL_SCANCODE_KP_ENTER);

    if (ui->page == AFO_OV_PAGE_HUB) {
        if (is_ok || is_right) {
            switch (ui->cursor) {
                case 0: goto_page(ui, AFO_OV_PAGE_GAME);     break;
                case 1: goto_page(ui, AFO_OV_PAGE_VIDEO);    break;
                case 2: goto_page(ui, AFO_OV_PAGE_LCD);      break;
                case 3: goto_page(ui, AFO_OV_PAGE_CONTROLS); break;
                case 4: close_overlay(ui, cfg, deterministic); break;
                default: break;
            }
        }
        return true;
    }

    if (on_remap) {
        if (ui->cursor == 5) {
            if (is_ok || is_left) goto_page(ui, AFO_OV_PAGE_CONTROLS);
            return true;
        }
        if (is_ok) {
            ui->waiting_for_key = true;
            set_status(ui, "PRESS KEY", 180);
            return true;
        }
        if (sdl_scancode == SDL_SCANCODE_DELETE) {
            int act = base_act + ui->cursor;
            if (act >= 0 && act < AFO_BIND_COUNT) {
                int *tbl = active_bind_table(cfg, ui->remap_profile);
                tbl[act] = 0;
                snprintf(ui->status_msg, sizeof(ui->status_msg), "CLEARED %s",
                         afo_bind_action_label((AfoBindAction)act));
                ui->status_timer = 90;
                ui->dirty_save = true;
                afo_settings_save(cfg, deterministic);
            }
            return true;
        }
        return true;
    }

    if (ui->page == AFO_OV_PAGE_CONTROLS) {
        if (ui->cursor == 0 && (is_left || is_right || is_ok)) {
            adjust_value(ui, cfg, ui->page, 0, is_left ? -1 : 1, deterministic);
        } else if (ui->cursor == 1 && (is_ok || is_right)) {
            goto_page(ui, AFO_OV_PAGE_REMAP1);
        } else if (ui->cursor == 2 && (is_ok || is_right)) {
            goto_page(ui, AFO_OV_PAGE_REMAP2);
        } else if (ui->cursor == 3 && is_ok) {
            afo_settings_default_keys(cfg);
            set_status(ui, "KEYS RESET", 90);
            ui->dirty_save = true;
            afo_settings_save(cfg, deterministic);
        } else if (ui->cursor == 4 && (is_ok || is_left)) {
            goto_page(ui, AFO_OV_PAGE_HUB);
        }
        return true;
    }

    /* GAME, VIDEO, LCD pages */
    if (ui->cursor == count - 1) {
        if (is_ok || is_left) goto_page(ui, AFO_OV_PAGE_HUB);
        return true;
    }
    if (is_left) {
        adjust_value(ui, cfg, ui->page, ui->cursor, -1, deterministic);
        return true;
    }
    if (is_right || is_ok) {
        adjust_value(ui, cfg, ui->page, ui->cursor, 1, deterministic);
        return true;
    }
    return true;
}

static void fill_page_rows(const AfoOverlayUI *ui, const AfoSettings *cfg,
                           const char *labels[6], char vals[6][24], int *out_count) {
    int n = page_item_count(ui->page);
    for (int i = 0; i < 6; ++i) {
        labels[i] = "";
        vals[i][0] = '\0';
    }

    switch (ui->page) {
        case AFO_OV_PAGE_HUB:
            labels[0] = "GAME";
            snprintf(vals[0], 24, "%s", (cfg->arcade_mode != AFO_ARCADE_OFF) ? "ARCADE" : "CAMPAIGN");
            labels[1] = "VIDEO";
            snprintf(vals[1], 24, "%s", res_short_label(cfg->render_mode));
            labels[2] = "LCD FILTER";
            snprintf(vals[2], 24, "%s", filter_short_label(cfg->display_filter));
            labels[3] = "CONTROLS";
            snprintf(vals[3], 24, "%s", profile_short_label(ui->remap_profile));
            labels[4] = "CLOSE";
            break;

        case AFO_OV_PAGE_GAME:
            labels[0] = "MODE";
            snprintf(vals[0], 24, "%s", (cfg->arcade_mode != AFO_ARCADE_OFF) ? "ARCADE" : "CAMPAIGN");
            labels[1] = "3D HANGARS";
            snprintf(vals[1], 24, "%s", cfg->hangars_3d ? "ON" : "OFF");
            labels[2] = "3D ENEMIES";
            snprintf(vals[2], 24, "%s", cfg->enemies_3d ? "ON" : "OFF");
            labels[3] = "AUDIO PACK";
            snprintf(vals[3], 24, "%s", cfg->audio_pack ? "ON" : "OFF");
            labels[4] = "BACK";
            break;

        case AFO_OV_PAGE_VIDEO:
            labels[0] = "RESOLUTION";
            snprintf(vals[0], 24, "%s", res_short_label(cfg->render_mode));
            labels[1] = "FRAMERATE";
            snprintf(vals[1], 24, "%s", cfg->fps_60 ? "60 FPS" : "30 FPS");
            labels[2] = "FULLSCREEN";
            snprintf(vals[2], 24, "%s", cfg->fullscreen ? "ON" : "OFF");
            labels[3] = "BACK";
            break;

        case AFO_OV_PAGE_LCD:
            labels[0] = "FILTER";
            snprintf(vals[0], 24, "%s", filter_short_label(cfg->display_filter));
            labels[1] = "LCD GRID";
            snprintf(vals[1], 24, "%d%%", cfg->lcd_grid);
            labels[2] = "LCD TONE";
            snprintf(vals[2], 24, "%d%%", cfg->lcd_tone);
            labels[3] = "BACK";
            break;

        case AFO_OV_PAGE_CONTROLS:
            labels[0] = "PROFILE";
            snprintf(vals[0], 24, "%s", profile_short_label(ui->remap_profile));
            labels[1] = "KEYBINDS 1/2";
            labels[2] = "KEYBINDS 2/2";
            labels[3] = "RESET DEFAULTS";
            labels[4] = "BACK";
            break;

        case AFO_OV_PAGE_REMAP1:
        case AFO_OV_PAGE_REMAP2: {
            int base_act = (ui->page == AFO_OV_PAGE_REMAP2) ? 5 : 0;
            const int *tbl = active_bind_table_const(cfg, ui->remap_profile);
            for (int i = 0; i < 5; ++i) {
                int act = base_act + i;
                labels[i] = afo_bind_action_label((AfoBindAction)act);
                if (ui->waiting_for_key && i == ui->cursor) {
                    snprintf(vals[i], 24, "PRESS KEY");
                } else {
                    afo_scancode_to_short_name(tbl[act], vals[i], 24);
                }
            }
            labels[5] = "BACK";
            break;
        }

        default:
            break;
    }

    *out_count = n;
}

void afo_overlay_render(const AfoOverlayUI *ui, const AfoSettings *cfg, uint16_t *fb, int w, int h) {
    if (!ui || !ui->open || !cfg || !fb) return;

    const AfoArcadeGfx *gfx = afo_arcade_gfx_global();
    int scale = (w >= 340 && h >= 360) ? 2 : 1;
    int col_w = 160 * scale;
    int col_x = (w - col_w) / 2;

    const char *title = page_title(ui->page);
    bool big_title = (afo_gfx_text_width(gfx, true, title, scale) <= col_w);
    afo_gfx_draw_text_centered(gfx, big_title, fb, w, h, w / 2, 18 * scale, title, 0xFFFFu, scale);

    const char *labels[6];
    char vals[6][24];
    int count = 0;
    fill_page_rows(ui, cfg, labels, vals, &count);

    int y0 = (count >= 6) ? (48 * scale) : (54 * scale);
    int pitch = (count >= 6) ? (20 * scale) : (23 * scale);
    bool on_remap = (ui->page == AFO_OV_PAGE_REMAP1 || ui->page == AFO_OV_PAGE_REMAP2);

    for (int i = 0; i < count; ++i) {
        int ry = y0 + i * pitch;
        bool sel = (i == ui->cursor);
        bool cap = (on_remap && sel && ui->waiting_for_key && i < 5);
        uint16_t lcol = sel ? 0xFFE0u : 0xFFFFu;
        uint16_t vcol = cap ? 0x07FFu : (sel ? 0xFFE0u : 0xFFFFu);

        if (sel) {
            afo_gfx_draw_text(gfx, false, fb, w, h, col_x, ry, ">", 0xFFE0u, scale);
        }
        afo_gfx_draw_text(gfx, false, fb, w, h, col_x + 9 * scale, ry, labels[i], lcol, scale);
        if (vals[i][0]) {
            int vw = afo_gfx_text_width(gfx, false, vals[i], scale);
            afo_gfx_draw_text(gfx, false, fb, w, h, col_x + col_w - vw, ry, vals[i], vcol, scale);
        }
    }

    if (ui->status_timer > 0 && ui->status_msg[0]) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, 186 * scale, ui->status_msg, 0xFFE0u, scale);
    } else if (ui->needs_reboot_hint) {
        afo_gfx_draw_text_centered(gfx, false, fb, w, h, w / 2, 186 * scale, "RESTART TO APPLY", 0xFFE0u, scale);
    }
}
