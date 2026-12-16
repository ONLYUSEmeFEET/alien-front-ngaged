#ifndef AFO_INPUT_MAP_H
#define AFO_INPUT_MAP_H

#include <stdbool.h>
#include <stdint.h>

#define SDL_MAIN_HANDLED
#include <SDL.h>

typedef struct {
    SDL_GameController *pad[2];
    SDL_JoystickID      pad_id[2];
} AfoInput;

#include "overlay_ui.h"

void afo_input_init(AfoInput *inp);
void afo_input_shutdown(AfoInput *inp);

/* Poll SDL events, keyboard/numpad, F9 split-screen, F10 settings overlay, Alt+Enter fullscreen,
 * and up to 2 hot-plugged gamepads. */
void afo_input_poll(AfoInput *inp,
                    bool splitscreen,
                    bool deterministic,
                    AfoOverlayUI *overlay,
                    AfoSettings *cfg,
                    bool *quit_flag,
                    bool *toggle_splitscreen,
                    bool *toggle_fullscreen,
                    uint32_t *out_p1_keys,
                    uint32_t *out_p2_keys);

#endif /* AFO_INPUT_MAP_H */
