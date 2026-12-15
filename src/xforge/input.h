#ifndef XF_INPUT_H
#define XF_INPUT_H

#include "xforge/xf_api.h"

#include <SDL.h>
#include <array>
#include <string>

namespace xf {

/*
 * Authentic N-Gage digital input mapper (keyboard + SDL2 GameController).
 * No mouse aiming (per locked Tier B design specification).
 * Supports live in-game key and gamepad button rebinding.
 */
class InputManager {
public:
    InputManager();
    ~InputManager();

    void init_controllers();
    void shutdown();

    void begin_frame();
    void handle_event(const SDL_Event& ev);

    bool is_down(InputAction action) const;
    bool was_pressed(InputAction action) const;

    /* Live rebinding API */
    void rebind_key(InputAction action, SDL_Scancode scancode);
    void rebind_button(InputAction action, SDL_GameControllerButton button);
    SDL_Scancode key_for(InputAction action) const;
    SDL_GameControllerButton button_for(InputAction action) const;
    static const char* action_name(InputAction action);

private:
    static constexpr size_t kCount = static_cast<size_t>(InputAction::Count);
    std::array<SDL_Scancode, kCount> key_map_{};
    std::array<SDL_Scancode, kCount> alt_key_map_{};
    std::array<SDL_GameControllerButton, kCount> pad_map_{};
    std::array<bool, kCount> curr_{};
    std::array<bool, kCount> prev_{};
    SDL_GameController* controller_ = nullptr;
};

} /* namespace xf */

#endif /* XF_INPUT_H */
