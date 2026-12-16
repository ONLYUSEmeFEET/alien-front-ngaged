#include "host/ab_verify.h"

extern void afo_reimpl_register_app(void);
extern void afo_reimpl_register_world(void);
extern void afo_reimpl_register_ui_audio_hud(void);
extern void afo_reimpl_register_combat_screens(void);

/*
 * Phase 2 C11 Lifted Game-Core Registry.
 * Every module registered here is verified per-call against unmodified AF.APP
 * ARMv4 execution via `afohost.exe --ab-verify --replay <replay.aforec>`.
 */
void afo_reimpl_register_all(void) {
    afo_reimpl_register_app();
    afo_reimpl_register_world();
    afo_reimpl_register_ui_audio_hud();
    afo_reimpl_register_combat_screens();
}
