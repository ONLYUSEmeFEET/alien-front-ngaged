#ifndef AFO_OVERLAY_UI_H
#define AFO_OVERLAY_UI_H

#include "afo_settings.h"

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    bool open;
    int  page;             /* 0 = Main Settings, 1 = Remap Keys */
    int  cursor;
    int  remap_cursor;     /* 0 = Profile, 1..10 = Actions, 11 = Reset, 12 = Back */
    int  remap_profile;    /* 0 = P1 Main, 1 = P1 Alt, 2 = P2 Split */
    bool waiting_for_key;  /* True while capturing the next pressed key on Page 1 */
    bool splitscreen_req;
    bool splitscreen_active;
    bool dirty_save;
    bool needs_reboot_hint;
    char status_msg[96];
    uint32_t status_timer;
} AfoOverlayUI;

void afo_overlay_init(AfoOverlayUI *ui);

/* Handle a key press while overlay is open (or F10 toggle).
 * Returns true if the key was consumed by the overlay. */
bool afo_overlay_handle_key(AfoOverlayUI *ui, AfoSettings *cfg, int sdl_scancode, bool deterministic);

/* Draw crisp bitmap text directly onto an RGB565 framebuffer. */
void afo_fb_draw_text(uint16_t *fb, int w, int h, int x, int y, const char *text, uint16_t fg, int scale);
void afo_fb_fill_rect(uint16_t *fb, int w, int h, int x, int y, int rw, int rh, uint16_t color, bool darken);

/* Render the F10 Settings overlay onto an RGB565 framebuffer when open. */
void afo_overlay_render(const AfoOverlayUI *ui, const AfoSettings *cfg, uint16_t *fb, int w, int h);

#endif /* AFO_OVERLAY_UI_H */
