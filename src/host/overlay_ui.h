#ifndef AFO_OVERLAY_UI_H
#define AFO_OVERLAY_UI_H

#include "afo_settings.h"

#include <stdbool.h>
#include <stdint.h>

enum {
    AFO_OV_PAGE_HUB      = 0, /* OPTIONS */
    AFO_OV_PAGE_GAME     = 1, /* GAME */
    AFO_OV_PAGE_VIDEO    = 2, /* VIDEO */
    AFO_OV_PAGE_LCD      = 3, /* LCD FILTER */
    AFO_OV_PAGE_CONTROLS = 4, /* CONTROLS */
    AFO_OV_PAGE_REMAP1   = 5, /* KEYS 1/2 (actions 0..4) */
    AFO_OV_PAGE_REMAP2   = 6, /* KEYS 2/2 (actions 5..9) */
    AFO_OV_PAGE_COUNT    = 7
};

typedef struct {
    bool open;
    int  page;
    int  cursor;
    int  page_cursor[AFO_OV_PAGE_COUNT];
    int  remap_cursor;     /* Kept for external callers/debug */
    int  remap_profile;    /* 0 = P1 Main, 1 = P1 Alt, 2 = P2 Split */
    bool waiting_for_key;  /* True while capturing the next pressed key on remap pages */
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

/* Draw crisp outlined bitmap text directly onto an RGB565 framebuffer. */
void afo_fb_draw_text(uint16_t *fb, int w, int h, int x, int y, const char *text, uint16_t fg, int scale);
void afo_fb_fill_rect(uint16_t *fb, int w, int h, int x, int y, int rw, int rh, uint16_t color, bool darken);

/* Render the F10 Settings overlay onto an RGB565 framebuffer when open. */
void afo_overlay_render(const AfoOverlayUI *ui, const AfoSettings *cfg, uint16_t *fb, int w, int h);

#endif /* AFO_OVERLAY_UI_H */
