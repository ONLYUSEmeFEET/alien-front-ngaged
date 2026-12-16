#include "input_map.h"
#include "oracle.h"

#include <stdio.h>
#include <string.h>

static void try_open_pad(AfoInput *inp, int device_index) {
    if (!SDL_IsGameController(device_index)) return;
    SDL_JoystickID jid = SDL_JoystickGetDeviceInstanceID(device_index);
    if (jid < 0) return;
    for (int i = 0; i < 2; ++i) {
        if (inp->pad[i] && inp->pad_id[i] == jid) return;
    }
    for (int i = 0; i < 2; ++i) {
        if (!inp->pad[i]) {
            SDL_GameController *gc = SDL_GameControllerOpen(device_index);
            if (gc) {
                inp->pad[i] = gc;
                inp->pad_id[i] = jid;
                printf("[input] Gamepad %d connected: %s\n", i + 1,
                       SDL_GameControllerName(gc) ? SDL_GameControllerName(gc) : "Controller");
            }
            return;
        }
    }
}

static void handle_pad_removed(AfoInput *inp, SDL_JoystickID jid) {
    for (int i = 0; i < 2; ++i) {
        if (inp->pad[i] && inp->pad_id[i] == jid) {
            printf("[input] Gamepad %d disconnected\n", i + 1);
            SDL_GameControllerClose(inp->pad[i]);
            inp->pad[i] = NULL;
            inp->pad_id[i] = -1;
        }
    }
}

void afo_input_init(AfoInput *inp) {
    memset(inp, 0, sizeof(*inp));
    inp->pad_id[0] = -1;
    inp->pad_id[1] = -1;
    int n = SDL_NumJoysticks();
    for (int i = 0; i < n; ++i) {
        try_open_pad(inp, i);
    }
}

void afo_input_shutdown(AfoInput *inp) {
    for (int i = 0; i < 2; ++i) {
        if (inp->pad[i]) {
            SDL_GameControllerClose(inp->pad[i]);
            inp->pad[i] = NULL;
            inp->pad_id[i] = -1;
        }
    }
}

static uint32_t sample_gamepad(SDL_GameController *gc) {
    if (!gc) return 0u;
    uint32_t m = 0u;
    const int DEADZONE = 9000;
    const int STRAFE_DZ = 12000;
    const int TRIG_DZ = 8000;

    int16_t lx = SDL_GameControllerGetAxis(gc, SDL_CONTROLLER_AXIS_LEFTX);
    int16_t ly = SDL_GameControllerGetAxis(gc, SDL_CONTROLLER_AXIS_LEFTY);
    int16_t rx = SDL_GameControllerGetAxis(gc, SDL_CONTROLLER_AXIS_RIGHTX);
    int16_t lt = SDL_GameControllerGetAxis(gc, SDL_CONTROLLER_AXIS_TRIGGERLEFT);
    int16_t rt = SDL_GameControllerGetAxis(gc, SDL_CONTROLLER_AXIS_TRIGGERRIGHT);

    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_DPAD_UP)    || ly < -DEADZONE) m |= AFO_KEY_UP;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_DPAD_DOWN)  || ly >  DEADZONE) m |= AFO_KEY_DOWN;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_DPAD_LEFT)  || lx < -DEADZONE) m |= AFO_KEY_LEFT;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_DPAD_RIGHT) || lx >  DEADZONE) m |= AFO_KEY_RIGHT;

    /* Strafe Left (4) / Strafe Right (6) on shoulders or right stick X */
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_LEFTSHOULDER)  || rx < -STRAFE_DZ) m |= AFO_KEY_4;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER) || rx >  STRAFE_DZ) m |= AFO_KEY_6;

    /* Main Weapon (5) on A / RT; Secondary Missile (7) on B / X / LT */
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_A) || rt > TRIG_DZ) m |= AFO_KEY_5;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_B) ||
        SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_X) || lt > TRIG_DZ) m |= AFO_KEY_7;

    /* Soft keys: Start = Select (LSK), Back = Back/Pause (RSK), Y = OK */
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_START)) m |= AFO_KEY_LSK;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_BACK))  m |= AFO_KEY_RSK;
    if (SDL_GameControllerGetButton(gc, SDL_CONTROLLER_BUTTON_Y))     m |= AFO_KEY_OK;
    return m;
}

void afo_input_poll(AfoInput *inp,
                    bool splitscreen,
                    bool deterministic,
                    AfoOverlayUI *overlay,
                    AfoSettings *cfg,
                    bool *quit_flag,
                    bool *toggle_splitscreen,
                    bool *toggle_fullscreen,
                    uint32_t *out_p1_keys,
                    uint32_t *out_p2_keys) {
    if (toggle_splitscreen) *toggle_splitscreen = false;
    if (toggle_fullscreen)  *toggle_fullscreen  = false;

    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        if (ev.type == SDL_QUIT) {
            if (quit_flag) *quit_flag = true;
        } else if (ev.type == SDL_KEYDOWN && !ev.key.repeat) {
            if (ev.key.keysym.scancode == SDL_SCANCODE_RETURN && (ev.key.keysym.mod & KMOD_ALT)) {
                if (toggle_fullscreen) *toggle_fullscreen = true;
                continue;
            }
            if (overlay && cfg && !deterministic &&
                afo_overlay_handle_key(overlay, cfg, ev.key.keysym.scancode, deterministic)) {
                if (overlay->splitscreen_req) {
                    overlay->splitscreen_req = false;
                    if (toggle_splitscreen) *toggle_splitscreen = true;
                }
                continue;
            }
            if (ev.key.keysym.sym == SDLK_ESCAPE) {
                if (quit_flag) *quit_flag = true;
            } else if (ev.key.keysym.sym == SDLK_F9) {
                if (toggle_splitscreen) *toggle_splitscreen = true;
            }
        } else if (ev.type == SDL_CONTROLLERDEVICEADDED) {
            try_open_pad(inp, ev.cdevice.which);
        } else if (ev.type == SDL_CONTROLLERDEVICEREMOVED) {
            handle_pad_removed(inp, ev.cdevice.which);
        }
    }

    if (overlay && overlay->open) {
        if (out_p1_keys) *out_p1_keys = 0u;
        if (out_p2_keys) *out_p2_keys = 0u;
        return;
    }

    const Uint8 *ks = SDL_GetKeyboardState(NULL);
    uint32_t p1 = 0u;
    uint32_t p2 = 0u;

    static const uint32_t k_action_bits[AFO_BIND_COUNT] = {
        AFO_KEY_UP,
        AFO_KEY_DOWN,
        AFO_KEY_LEFT,
        AFO_KEY_RIGHT,
        AFO_KEY_4,
        AFO_KEY_6,
        AFO_KEY_5,
        AFO_KEY_7,
        AFO_KEY_LSK,
        AFO_KEY_RSK
    };

    AfoSettings fallback_cfg;
    const AfoSettings *use_cfg = cfg;
    if (!use_cfg) {
        afo_settings_defaults(&fallback_cfg, false);
        use_cfg = &fallback_cfg;
    }

    if (!splitscreen) {
        /* 1P Mode: poll both P1 Primary and P1 Alt (Arrows + Numpad) configurable bindings */
        for (int i = 0; i < AFO_BIND_COUNT; ++i) {
            int s1 = use_cfg->p1_keys[i];
            int s2 = use_cfg->p1_alt_keys[i];
            if ((s1 > 0 && s1 < SDL_NUM_SCANCODES && ks[s1]) ||
                (s2 > 0 && s2 < SDL_NUM_SCANCODES && ks[s2])) {
                p1 |= k_action_bits[i];
            }
        }

        /* Convenience fallbacks for extra N-Gage keypad digits if not explicitly rebound */
        static const struct { int sc1; int sc2; uint32_t bit; } k_extra[] = {
            { SDL_SCANCODE_1, SDL_SCANCODE_KP_1, AFO_KEY_1 },
            { SDL_SCANCODE_2, SDL_SCANCODE_KP_2, AFO_KEY_2 },
            { SDL_SCANCODE_3, SDL_SCANCODE_KP_3, AFO_KEY_3 },
            { SDL_SCANCODE_8, SDL_SCANCODE_KP_8, AFO_KEY_8 },
            { SDL_SCANCODE_9, SDL_SCANCODE_KP_9, AFO_KEY_9 },
            { SDL_SCANCODE_0, SDL_SCANCODE_KP_0, AFO_KEY_0 },
            { SDL_SCANCODE_F1, 0,                AFO_KEY_LSK },
            { SDL_SCANCODE_F2, 0,                AFO_KEY_RSK }
        };
        for (size_t e = 0; e < sizeof(k_extra) / sizeof(k_extra[0]); ++e) {
            int scs[2] = { k_extra[e].sc1, k_extra[e].sc2 };
            for (int k = 0; k < 2; ++k) {
                int sc = scs[k];
                if (sc <= 0 || !ks[sc]) continue;
                bool rebound = false;
                for (int i = 0; i < AFO_BIND_COUNT; ++i) {
                    if (use_cfg->p1_keys[i] == sc || use_cfg->p1_alt_keys[i] == sc) {
                        rebound = true;
                        break;
                    }
                }
                if (!rebound) p1 |= k_extra[e].bit;
            }
        }

        p1 |= sample_gamepad(inp->pad[0]);
        if (!inp->pad[0] && inp->pad[1]) p1 |= sample_gamepad(inp->pad[1]);
    } else {
        /* 2P Split-Screen Shared Keyboard + Dual Gamepads (P1 uses p1_keys, P2 uses p2_keys) */
        for (int i = 0; i < AFO_BIND_COUNT; ++i) {
            int s1 = use_cfg->p1_keys[i];
            int s2 = use_cfg->p2_keys[i];
            if (s1 > 0 && s1 < SDL_NUM_SCANCODES && ks[s1]) p1 |= k_action_bits[i];
            if (s2 > 0 && s2 < SDL_NUM_SCANCODES && ks[s2]) p2 |= k_action_bits[i];
        }

        /* Gamepad routing: 2 pads -> Pad0=P1, Pad1=P2; 1 pad -> Pad0=P2 (so KB P1 + Pad P2 works!) */
        if (inp->pad[0] && inp->pad[1]) {
            p1 |= sample_gamepad(inp->pad[0]);
            p2 |= sample_gamepad(inp->pad[1]);
        } else if (inp->pad[0]) {
            p2 |= sample_gamepad(inp->pad[0]);
        } else if (inp->pad[1]) {
            p2 |= sample_gamepad(inp->pad[1]);
        }
    }

    if (out_p1_keys) *out_p1_keys = p1;
    if (out_p2_keys) *out_p2_keys = p2;
}
