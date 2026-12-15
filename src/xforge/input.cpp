#include "xforge/input.h"

namespace xf {

InputManager::InputManager() {
    /* Default authentic digital N-Gage bindings */
    key_map_.fill(SDL_SCANCODE_UNKNOWN);
    alt_key_map_.fill(SDL_SCANCODE_UNKNOWN);
    pad_map_.fill(SDL_CONTROLLER_BUTTON_INVALID);

    key_map_[static_cast<size_t>(InputAction::Up)]                 = SDL_SCANCODE_W;
    alt_key_map_[static_cast<size_t>(InputAction::Up)]             = SDL_SCANCODE_UP;
    pad_map_[static_cast<size_t>(InputAction::Up)]                 = SDL_CONTROLLER_BUTTON_DPAD_UP;

    key_map_[static_cast<size_t>(InputAction::Down)]               = SDL_SCANCODE_S;
    alt_key_map_[static_cast<size_t>(InputAction::Down)]           = SDL_SCANCODE_DOWN;
    pad_map_[static_cast<size_t>(InputAction::Down)]               = SDL_CONTROLLER_BUTTON_DPAD_DOWN;

    key_map_[static_cast<size_t>(InputAction::Left)]               = SDL_SCANCODE_A;
    alt_key_map_[static_cast<size_t>(InputAction::Left)]           = SDL_SCANCODE_LEFT;
    pad_map_[static_cast<size_t>(InputAction::Left)]               = SDL_CONTROLLER_BUTTON_DPAD_LEFT;

    key_map_[static_cast<size_t>(InputAction::Right)]              = SDL_SCANCODE_D;
    alt_key_map_[static_cast<size_t>(InputAction::Right)]          = SDL_SCANCODE_RIGHT;
    pad_map_[static_cast<size_t>(InputAction::Right)]              = SDL_CONTROLLER_BUTTON_DPAD_RIGHT;

    key_map_[static_cast<size_t>(InputAction::Fire)]               = SDL_SCANCODE_Z;
    alt_key_map_[static_cast<size_t>(InputAction::Fire)]           = SDL_SCANCODE_SPACE;
    pad_map_[static_cast<size_t>(InputAction::Fire)]               = SDL_CONTROLLER_BUTTON_A;

    key_map_[static_cast<size_t>(InputAction::Missile)]            = SDL_SCANCODE_X;
    alt_key_map_[static_cast<size_t>(InputAction::Missile)]        = SDL_SCANCODE_LCTRL;
    pad_map_[static_cast<size_t>(InputAction::Missile)]            = SDL_CONTROLLER_BUTTON_B;

    key_map_[static_cast<size_t>(InputAction::SoftLeft)]           = SDL_SCANCODE_Q;
    pad_map_[static_cast<size_t>(InputAction::SoftLeft)]           = SDL_CONTROLLER_BUTTON_LEFTSHOULDER;

    key_map_[static_cast<size_t>(InputAction::SoftRight)]          = SDL_SCANCODE_E;
    pad_map_[static_cast<size_t>(InputAction::SoftRight)]          = SDL_CONTROLLER_BUTTON_RIGHTSHOULDER;

    key_map_[static_cast<size_t>(InputAction::Pause)]              = SDL_SCANCODE_RETURN;
    pad_map_[static_cast<size_t>(InputAction::Pause)]              = SDL_CONTROLLER_BUTTON_START;

    key_map_[static_cast<size_t>(InputAction::ToggleDisplayMode)]  = SDL_SCANCODE_F2;
    pad_map_[static_cast<size_t>(InputAction::ToggleDisplayMode)]  = SDL_CONTROLLER_BUTTON_BACK;

    key_map_[static_cast<size_t>(InputAction::ToggleDebugOverlay)] = SDL_SCANCODE_F3;
    pad_map_[static_cast<size_t>(InputAction::ToggleDebugOverlay)] = SDL_CONTROLLER_BUTTON_Y;
}

InputManager::~InputManager() {
    shutdown();
}

void InputManager::init_controllers() {
    SDL_InitSubSystem(SDL_INIT_GAMECONTROLLER);
    const int n = SDL_NumJoysticks();
    for (int i = 0; i < n; ++i) {
        if (SDL_IsGameController(i)) {
            controller_ = SDL_GameControllerOpen(i);
            if (controller_) break;
        }
    }
}

void InputManager::shutdown() {
    if (controller_) {
        SDL_GameControllerClose(controller_);
        controller_ = nullptr;
    }
}

void InputManager::begin_frame() {
    prev_ = curr_;
    const uint8_t* keys = SDL_GetKeyboardState(nullptr);
    for (size_t i = 0; i < kCount; ++i) {
        bool down = false;
        if (key_map_[i] != SDL_SCANCODE_UNKNOWN && keys[key_map_[i]]) down = true;
        if (alt_key_map_[i] != SDL_SCANCODE_UNKNOWN && keys[alt_key_map_[i]]) down = true;
        if (controller_ && pad_map_[i] != SDL_CONTROLLER_BUTTON_INVALID &&
            SDL_GameControllerGetButton(controller_, pad_map_[i])) {
            down = true;
        }
        curr_[i] = down;
    }
}

void InputManager::handle_event(const SDL_Event& ev) {
    if (ev.type == SDL_CONTROLLERDEVICEADDED && !controller_) {
        if (SDL_IsGameController(ev.cdevice.which)) {
            controller_ = SDL_GameControllerOpen(ev.cdevice.which);
        }
    } else if (ev.type == SDL_CONTROLLERDEVICEREMOVED && controller_) {
        if (SDL_JoystickInstanceID(SDL_GameControllerGetJoystick(controller_)) == ev.cdevice.which) {
            SDL_GameControllerClose(controller_);
            controller_ = nullptr;
        }
    }
}

bool InputManager::is_down(InputAction action) const {
    return curr_[static_cast<size_t>(action)];
}

bool InputManager::was_pressed(InputAction action) const {
    const size_t i = static_cast<size_t>(action);
    return curr_[i] && !prev_[i];
}

void InputManager::rebind_key(InputAction action, SDL_Scancode scancode) {
    key_map_[static_cast<size_t>(action)] = scancode;
}

void InputManager::rebind_button(InputAction action, SDL_GameControllerButton button) {
    pad_map_[static_cast<size_t>(action)] = button;
}

SDL_Scancode InputManager::key_for(InputAction action) const {
    return key_map_[static_cast<size_t>(action)];
}

SDL_GameControllerButton InputManager::button_for(InputAction action) const {
    return pad_map_[static_cast<size_t>(action)];
}

const char* InputManager::action_name(InputAction action) {
    switch (action) {
        case InputAction::Up: return "Up";
        case InputAction::Down: return "Down";
        case InputAction::Left: return "Left";
        case InputAction::Right: return "Right";
        case InputAction::Fire: return "Fire";
        case InputAction::Missile: return "Missile";
        case InputAction::SoftLeft: return "SoftLeft";
        case InputAction::SoftRight: return "SoftRight";
        case InputAction::Pause: return "Pause";
        case InputAction::ToggleDisplayMode: return "ToggleDisplayMode";
        case InputAction::ToggleDebugOverlay: return "ToggleDebugOverlay";
        default: return "Unknown";
    }
}

} /* namespace xf */
