#include "afo_settings.h"

#define SDL_MAIN_HANDLED
#include <SDL.h>

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int stricmp_ascii(const char *a, const char *b) {
    while (*a && *b) {
        int ca = tolower((unsigned char)*a++);
        int cb = tolower((unsigned char)*b++);
        if (ca != cb) return ca - cb;
    }
    return tolower((unsigned char)*a) - tolower((unsigned char)*b);
}

const char *afo_bind_action_label(AfoBindAction act) {
    switch (act) {
        case AFO_BIND_UP:       return "UP";
        case AFO_BIND_DOWN:     return "DOWN";
        case AFO_BIND_LEFT:     return "LEFT";
        case AFO_BIND_RIGHT:    return "RIGHT";
        case AFO_BIND_STRAFE_L: return "STRAFE L";
        case AFO_BIND_STRAFE_R: return "STRAFE R";
        case AFO_BIND_FIRE:     return "FIRE";
        case AFO_BIND_MISSILE:  return "MISSILE";
        case AFO_BIND_SELECT:   return "SELECT";
        case AFO_BIND_BACK:     return "BACK";
        default:                return "";
    }
}

const char *afo_bind_action_ini_suffix(AfoBindAction act) {
    switch (act) {
        case AFO_BIND_UP:       return "up";
        case AFO_BIND_DOWN:     return "down";
        case AFO_BIND_LEFT:     return "left";
        case AFO_BIND_RIGHT:    return "right";
        case AFO_BIND_STRAFE_L: return "strafe_l";
        case AFO_BIND_STRAFE_R: return "strafe_r";
        case AFO_BIND_FIRE:     return "fire";
        case AFO_BIND_MISSILE:  return "missile";
        case AFO_BIND_SELECT:   return "select";
        case AFO_BIND_BACK:     return "back";
        default:                return "";
    }
}

void afo_settings_default_keys(AfoSettings *s) {
    if (!s) return;
    /* P1 Primary (Left side / WASD + Q/E + Space + LCtrl + Return + Backspace) */
    s->p1_keys[AFO_BIND_UP]       = SDL_SCANCODE_W;
    s->p1_keys[AFO_BIND_DOWN]     = SDL_SCANCODE_S;
    s->p1_keys[AFO_BIND_LEFT]     = SDL_SCANCODE_A;
    s->p1_keys[AFO_BIND_RIGHT]    = SDL_SCANCODE_D;
    s->p1_keys[AFO_BIND_STRAFE_L] = SDL_SCANCODE_Q;
    s->p1_keys[AFO_BIND_STRAFE_R] = SDL_SCANCODE_E;
    s->p1_keys[AFO_BIND_FIRE]     = SDL_SCANCODE_SPACE;
    s->p1_keys[AFO_BIND_MISSILE]  = SDL_SCANCODE_LCTRL;
    s->p1_keys[AFO_BIND_SELECT]   = SDL_SCANCODE_RETURN;
    s->p1_keys[AFO_BIND_BACK]     = SDL_SCANCODE_BACKSPACE;

    /* P1 Alternate (1P mode: Arrows + Numpad) */
    s->p1_alt_keys[AFO_BIND_UP]       = SDL_SCANCODE_UP;
    s->p1_alt_keys[AFO_BIND_DOWN]     = SDL_SCANCODE_DOWN;
    s->p1_alt_keys[AFO_BIND_LEFT]     = SDL_SCANCODE_LEFT;
    s->p1_alt_keys[AFO_BIND_RIGHT]    = SDL_SCANCODE_RIGHT;
    s->p1_alt_keys[AFO_BIND_STRAFE_L] = SDL_SCANCODE_KP_4;
    s->p1_alt_keys[AFO_BIND_STRAFE_R] = SDL_SCANCODE_KP_6;
    s->p1_alt_keys[AFO_BIND_FIRE]     = SDL_SCANCODE_KP_5;
    s->p1_alt_keys[AFO_BIND_MISSILE]  = SDL_SCANCODE_KP_7;
    s->p1_alt_keys[AFO_BIND_SELECT]   = SDL_SCANCODE_KP_ENTER;
    s->p1_alt_keys[AFO_BIND_BACK]     = SDL_SCANCODE_KP_MINUS;

    /* P2 Split-Screen (Right side: Arrows + Numpad, zero overlap with P1 Primary) */
    s->p2_keys[AFO_BIND_UP]       = SDL_SCANCODE_UP;
    s->p2_keys[AFO_BIND_DOWN]     = SDL_SCANCODE_DOWN;
    s->p2_keys[AFO_BIND_LEFT]     = SDL_SCANCODE_LEFT;
    s->p2_keys[AFO_BIND_RIGHT]    = SDL_SCANCODE_RIGHT;
    s->p2_keys[AFO_BIND_STRAFE_L] = SDL_SCANCODE_KP_4;
    s->p2_keys[AFO_BIND_STRAFE_R] = SDL_SCANCODE_KP_6;
    s->p2_keys[AFO_BIND_FIRE]     = SDL_SCANCODE_KP_5;
    s->p2_keys[AFO_BIND_MISSILE]  = SDL_SCANCODE_KP_7;
    s->p2_keys[AFO_BIND_SELECT]   = SDL_SCANCODE_KP_ENTER;
    s->p2_keys[AFO_BIND_BACK]     = SDL_SCANCODE_KP_MINUS;
}

int afo_scancode_from_str(const char *str) {
    if (!str || !str[0]) return 0;
    if (stricmp_ascii(str, "none") == 0 || stricmp_ascii(str, "unbound") == 0 ||
        stricmp_ascii(str, "off") == 0) {
        return 0;
    }

    /* Common compact aliases users may type in afo_settings.ini */
    if (stricmp_ascii(str, "enter") == 0) return SDL_SCANCODE_RETURN;
    if (stricmp_ascii(str, "bksp") == 0) return SDL_SCANCODE_BACKSPACE;
    if (stricmp_ascii(str, "lctrl") == 0 || stricmp_ascii(str, "lcontrol") == 0) return SDL_SCANCODE_LCTRL;
    if (stricmp_ascii(str, "rctrl") == 0 || stricmp_ascii(str, "rcontrol") == 0) return SDL_SCANCODE_RCTRL;
    if (stricmp_ascii(str, "lshift") == 0 || stricmp_ascii(str, "lshft") == 0) return SDL_SCANCODE_LSHIFT;
    if (stricmp_ascii(str, "rshift") == 0 || stricmp_ascii(str, "rshft") == 0) return SDL_SCANCODE_RSHIFT;
    if (stricmp_ascii(str, "lalt") == 0) return SDL_SCANCODE_LALT;
    if (stricmp_ascii(str, "ralt") == 0) return SDL_SCANCODE_RALT;
    if (stricmp_ascii(str, "kp_enter") == 0 || stricmp_ascii(str, "kp enter") == 0 ||
        stricmp_ascii(str, "numpad_enter") == 0 || stricmp_ascii(str, "numpad enter") == 0) {
        return SDL_SCANCODE_KP_ENTER;
    }
    if (stricmp_ascii(str, "kp_minus") == 0 || stricmp_ascii(str, "kp -") == 0 ||
        stricmp_ascii(str, "numpad -") == 0) {
        return SDL_SCANCODE_KP_MINUS;
    }
    if (stricmp_ascii(str, "kp_plus") == 0 || stricmp_ascii(str, "kp +") == 0 ||
        stricmp_ascii(str, "numpad +") == 0) {
        return SDL_SCANCODE_KP_PLUS;
    }
    if ((str[0] == 'k' || str[0] == 'K') && (str[1] == 'p' || str[1] == 'P') &&
        (str[2] == '_' || str[2] == ' ') && str[3] >= '0' && str[3] <= '9' && str[4] == '\0') {
        int d = str[3] - '0';
        return (d == 0) ? SDL_SCANCODE_KP_0 : (SDL_SCANCODE_KP_1 + (d - 1));
    }

    /* Standard SDL2 canonical scancode name (works without SDL_Init) */
    SDL_Scancode sc = SDL_GetScancodeFromName(str);
    if (sc != SDL_SCANCODE_UNKNOWN) {
        return (int)sc;
    }

    /* Raw numeric scancode fallback (only when string has >= 2 digits or is "0") */
    bool all_digits = true;
    for (const char *p = str; *p; ++p) {
        if (!isdigit((unsigned char)*p)) { all_digits = false; break; }
    }
    if (all_digits) {
        int v = atoi(str);
        if (v >= 0 && v < SDL_NUM_SCANCODES) return v;
    }
    return -1; /* Unrecognized */
}

void afo_scancode_to_ini_name(int scancode, char *buf, size_t cap) {
    if (!buf || cap == 0) return;
    if (scancode <= 0 || scancode >= SDL_NUM_SCANCODES) {
        snprintf(buf, cap, "None");
        return;
    }
    const char *name = SDL_GetScancodeName((SDL_Scancode)scancode);
    if (name && name[0]) {
        snprintf(buf, cap, "%s", name);
    } else {
        snprintf(buf, cap, "%d", scancode);
    }
}

void afo_scancode_to_short_name(int scancode, char *buf, size_t cap) {
    if (!buf || cap == 0) return;
    if (scancode <= 0 || scancode >= SDL_NUM_SCANCODES) {
        snprintf(buf, cap, "NONE");
        return;
    }
    switch ((SDL_Scancode)scancode) {
        case SDL_SCANCODE_RETURN:    snprintf(buf, cap, "ENTER"); return;
        case SDL_SCANCODE_BACKSPACE: snprintf(buf, cap, "BKSP");  return;
        case SDL_SCANCODE_SPACE:     snprintf(buf, cap, "SPACE"); return;
        case SDL_SCANCODE_LCTRL:     snprintf(buf, cap, "LCTRL"); return;
        case SDL_SCANCODE_RCTRL:     snprintf(buf, cap, "RCTRL"); return;
        case SDL_SCANCODE_LSHIFT:    snprintf(buf, cap, "LSHFT"); return;
        case SDL_SCANCODE_RSHIFT:    snprintf(buf, cap, "RSHFT"); return;
        case SDL_SCANCODE_LALT:      snprintf(buf, cap, "LALT");  return;
        case SDL_SCANCODE_RALT:      snprintf(buf, cap, "RALT");  return;
        case SDL_SCANCODE_CAPSLOCK:  snprintf(buf, cap, "CAPS");  return;
        case SDL_SCANCODE_DELETE:    snprintf(buf, cap, "DEL");   return;
        case SDL_SCANCODE_INSERT:    snprintf(buf, cap, "INS");   return;
        case SDL_SCANCODE_PAGEUP:    snprintf(buf, cap, "PGUP");  return;
        case SDL_SCANCODE_PAGEDOWN:  snprintf(buf, cap, "PGDN");  return;
        case SDL_SCANCODE_KP_ENTER:  snprintf(buf, cap, "KPENT"); return;
        case SDL_SCANCODE_KP_MINUS:  snprintf(buf, cap, "KP -");  return;
        case SDL_SCANCODE_KP_PLUS:   snprintf(buf, cap, "KP +");  return;
        case SDL_SCANCODE_KP_PERIOD: snprintf(buf, cap, "KP .");  return;
        case SDL_SCANCODE_KP_DIVIDE: snprintf(buf, cap, "KP /");  return;
        case SDL_SCANCODE_KP_MULTIPLY: snprintf(buf, cap, "KP *"); return;
        case SDL_SCANCODE_KP_0:      snprintf(buf, cap, "KP 0");  return;
        case SDL_SCANCODE_KP_1:      snprintf(buf, cap, "KP 1");  return;
        case SDL_SCANCODE_KP_2:      snprintf(buf, cap, "KP 2");  return;
        case SDL_SCANCODE_KP_3:      snprintf(buf, cap, "KP 3");  return;
        case SDL_SCANCODE_KP_4:      snprintf(buf, cap, "KP 4");  return;
        case SDL_SCANCODE_KP_5:      snprintf(buf, cap, "KP 5");  return;
        case SDL_SCANCODE_KP_6:      snprintf(buf, cap, "KP 6");  return;
        case SDL_SCANCODE_KP_7:      snprintf(buf, cap, "KP 7");  return;
        case SDL_SCANCODE_KP_8:      snprintf(buf, cap, "KP 8");  return;
        case SDL_SCANCODE_KP_9:      snprintf(buf, cap, "KP 9");  return;
        default: break;
    }
    const char *name = SDL_GetScancodeName((SDL_Scancode)scancode);
    if (!name || !name[0]) {
        snprintf(buf, cap, "K%d", scancode);
        return;
    }
    size_t i = 0;
    for (; name[i] && i + 1 < cap && i < 7; ++i) {
        buf[i] = (char)toupper((unsigned char)name[i]);
    }
    buf[i] = '\0';
}

void afo_settings_defaults(AfoSettings *s, bool deterministic) {
    memset(s, 0, sizeof(*s));
    snprintf(s->ini_path, sizeof(s->ini_path), "afo_settings.ini");
    afo_settings_default_keys(s);
    if (deterministic) {
        /* Bit-exact authentic baseline for .aforec replay parity */
        s->cut_models_fix = false;
        s->hangars_3d     = false;
        s->unused_voices  = false;
        s->enemies_3d     = false;
        s->arcade_mode    = AFO_ARCADE_OFF;
        s->render_mode    = AFO_RENDER_AUTHENTIC;
        s->fps_60         = false;
        s->audio_pack     = false;
    s->fullscreen     = false;
        s->integer_scale  = true;
        s->display_filter = AFO_FILTER_NONE;
        s->lcd_grid       = 60;
        s->lcd_tone       = 40;
    } else {
        /* Interactive defaults: Original Alien Front (Campaign) default + restored bugfixes */
        s->cut_models_fix = true;
        s->hangars_3d     = true;
        s->unused_voices  = true;
        s->enemies_3d     = false;
        s->arcade_mode    = AFO_ARCADE_OFF;
        s->render_mode    = AFO_RENDER_AUTHENTIC;
        s->fps_60         = false;
        s->audio_pack     = true; /* Auto-active & mutes Nokia BGM when packs/ Dreamcast WAVs are detected */
        s->fullscreen     = false;
        s->integer_scale  = false;
        s->display_filter = AFO_FILTER_NONE;
        s->lcd_grid       = 60;
        s->lcd_tone       = 40;
    }
}

int afo_display_filter_from_str(const char *str) {
    if (!str || !str[0]) return -1;
    if (stricmp_ascii(str, "off") == 0 || stricmp_ascii(str, "none") == 0 || strcmp(str, "0") == 0) {
        return AFO_FILTER_NONE;
    }
    if (stricmp_ascii(str, "nearest") == 0 || strcmp(str, "1") == 0) {
        return AFO_FILTER_NEAREST;
    }
    if (stricmp_ascii(str, "smooth") == 0 || strcmp(str, "2") == 0) {
        return AFO_FILTER_SMOOTH;
    }
    if (stricmp_ascii(str, "lcd") == 0 || stricmp_ascii(str, "n-gage-lcd") == 0 || strcmp(str, "3") == 0) {
        return AFO_FILTER_LCD;
    }
    if (stricmp_ascii(str, "smooth-lcd") == 0 || stricmp_ascii(str, "smooth+lcd") == 0 || strcmp(str, "4") == 0) {
        return AFO_FILTER_SMOOTH_LCD;
    }
    return -1;
}

const char *afo_display_filter_label(AfoDisplayFilter f) {
    switch (f) {
        case AFO_FILTER_NEAREST:    return "NEAREST";
        case AFO_FILTER_SMOOTH:     return "SMOOTH";
        case AFO_FILTER_LCD:        return "N-GAGE LCD";
        case AFO_FILTER_SMOOTH_LCD: return "SMOOTH+LCD";
        case AFO_FILTER_NONE:
        default:                    return "OFF";
    }
}

static char *trim_ws(char *p) {
    while (*p && isspace((unsigned char)*p)) p++;
    size_t n = strlen(p);
    while (n > 0 && isspace((unsigned char)p[n - 1])) p[--n] = '\0';
    return p;
}

static void parse_key_entry(AfoSettings *s, const char *k, const char *v) {
    int *dst = NULL;
    const char *suf = NULL;
    if (strncmp(k, "key_p1_alt_", 11) == 0) {
        dst = s->p1_alt_keys;
        suf = k + 11;
    } else if (strncmp(k, "key_p1_", 7) == 0) {
        dst = s->p1_keys;
        suf = k + 7;
    } else if (strncmp(k, "key_p2_", 7) == 0) {
        dst = s->p2_keys;
        suf = k + 7;
    } else {
        return;
    }
    for (int i = 0; i < AFO_BIND_COUNT; ++i) {
        if (stricmp_ascii(suf, afo_bind_action_ini_suffix((AfoBindAction)i)) == 0) {
            int sc = afo_scancode_from_str(v);
            if (sc >= 0) dst[i] = sc;
            return;
        }
    }
}

bool afo_settings_load(AfoSettings *s, const char *path, bool deterministic) {
    afo_settings_defaults(s, deterministic);
    if (path && path[0]) {
        snprintf(s->ini_path, sizeof(s->ini_path), "%s", path);
    }
    if (deterministic) return true;

    FILE *f = fopen(s->ini_path, "r");
    if (!f) return false;

    char line[256];
    while (fgets(line, sizeof(line), f)) {
        char *p = trim_ws(line);
        if (*p == '\0' || *p == '#' || *p == ';' || *p == '[') continue;
        char *eq = strchr(p, '=');
        if (!eq) continue;
        *eq = '\0';
        char *k = trim_ws(p);
        char *v = trim_ws(eq + 1);
        int iv = atoi(v);

        if (stricmp_ascii(k, "arcade_mode") == 0 || stricmp_ascii(k, "game_mode") == 0) {
            if (stricmp_ascii(v, "arcade") == 0 || stricmp_ascii(v, "on") == 0 ||
                stricmp_ascii(v, "true") == 0 || iv != 0) {
                s->arcade_mode = AFO_ARCADE_ON;
            } else {
                s->arcade_mode = AFO_ARCADE_OFF;
            }
        } else if (stricmp_ascii(k, "render_mode") == 0) {
            if (iv >= 0 && iv <= 2) s->render_mode = (AfoRenderMode)iv;
        } else if (stricmp_ascii(k, "hangars_3d") == 0) {
            s->hangars_3d = (iv != 0);
        } else if (stricmp_ascii(k, "enemies_3d") == 0) {
            s->enemies_3d = (iv != 0);
        } else if (stricmp_ascii(k, "fps_60") == 0) {
            s->fps_60 = (iv != 0);
        } else if (stricmp_ascii(k, "audio_pack") == 0) {
            s->audio_pack = (iv != 0);
        } else if (stricmp_ascii(k, "fullscreen") == 0) {
            s->fullscreen = (iv != 0);
        } else if (stricmp_ascii(k, "integer_scale") == 0) {
            s->integer_scale = (iv != 0);
        } else if (stricmp_ascii(k, "display_filter") == 0) {
            int f = afo_display_filter_from_str(v);
            if (f >= 0 && f < AFO_FILTER_COUNT) s->display_filter = (AfoDisplayFilter)f;
        } else if (stricmp_ascii(k, "lcd_grid") == 0) {
            s->lcd_grid = (iv < 0) ? 0 : (iv > 100 ? 100 : iv);
        } else if (stricmp_ascii(k, "lcd_tone") == 0) {
            s->lcd_tone = (iv < 0) ? 0 : (iv > 100 ? 100 : iv);
        } else if (strncmp(k, "key_", 4) == 0) {
            parse_key_entry(s, k, v);
        }
    }
    fclose(f);
    return true;
}

bool afo_settings_save(const AfoSettings *s, bool deterministic) {
    if (deterministic || !s || !s->ini_path[0]) return false;
    FILE *f = fopen(s->ini_path, "w");
    if (!f) return false;
    fprintf(f, "# Alien Front PC Settings (F10 menu & RecompLauncher)\n");
    fprintf(f, "[Settings]\n");
    fprintf(f, "# arcade_mode: 0=Campaign (Original), 1=Arcade\n");
    fprintf(f, "arcade_mode=%d\n",    (int)(s->arcade_mode != AFO_ARCADE_OFF ? 1 : 0));
    fprintf(f, "render_mode=%d\n",    (int)s->render_mode);
    fprintf(f, "hangars_3d=%d\n",     s->hangars_3d ? 1 : 0);
    fprintf(f, "enemies_3d=%d\n",     s->enemies_3d ? 1 : 0);
    fprintf(f, "fps_60=%d\n",         s->fps_60 ? 1 : 0);
    fprintf(f, "audio_pack=%d\n",     s->audio_pack ? 1 : 0);
    fprintf(f, "fullscreen=%d\n",     s->fullscreen ? 1 : 0);
    fprintf(f, "integer_scale=%d\n",  s->integer_scale ? 1 : 0);
    fprintf(f, "# display_filter: 0=Off, 1=Nearest, 2=Smooth, 3=N-Gage LCD, 4=Smooth+LCD (by RazvanG)\n");
    fprintf(f, "display_filter=%d\n", (int)s->display_filter);
    fprintf(f, "lcd_grid=%d\n",       s->lcd_grid);
    fprintf(f, "lcd_tone=%d\n",       s->lcd_tone);

    char kname[32];
    fprintf(f, "\n[Controls]\n");
    fprintf(f, "# Keyboard Controls (SDL key names such as W, Space, Left Ctrl, Keypad 5, Return, Up, or None)\n");
    for (int i = 0; i < AFO_BIND_COUNT; ++i) {
        afo_scancode_to_ini_name(s->p1_keys[i], kname, sizeof(kname));
        fprintf(f, "key_p1_%s=%s\n", afo_bind_action_ini_suffix((AfoBindAction)i), kname);
    }
    for (int i = 0; i < AFO_BIND_COUNT; ++i) {
        afo_scancode_to_ini_name(s->p1_alt_keys[i], kname, sizeof(kname));
        fprintf(f, "key_p1_alt_%s=%s\n", afo_bind_action_ini_suffix((AfoBindAction)i), kname);
    }
    for (int i = 0; i < AFO_BIND_COUNT; ++i) {
        afo_scancode_to_ini_name(s->p2_keys[i], kname, sizeof(kname));
        fprintf(f, "key_p2_%s=%s\n", afo_bind_action_ini_suffix((AfoBindAction)i), kname);
    }
    fclose(f);
    return true;
}
