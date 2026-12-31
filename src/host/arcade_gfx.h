#ifndef AFO_ARCADE_GFX_H
#define AFO_ARCADE_GFX_H

#include "hangar_3d.h"

#include <stdbool.h>
#include <stdint.h>

#define AFO_GFX_GLYPH_COUNT 94 /* ASCII 33 ('!') .. 126 ('~') */

typedef struct {
    AfoRgb565Img img;
    int          cell_w;
    int          cell_h;
    int          space_adv;
    uint8_t      glyph_x0[AFO_GFX_GLYPH_COUNT];
    uint8_t      glyph_adv[AFO_GFX_GLYPH_COUNT];
} AfoBitmapFont;

typedef struct {
    bool          loaded;
    AfoBitmapFont font_small;         /* layout/fonts/arcade_small.pcx (8x752) */
    AfoBitmapFont font_big;           /* layout/fonts/arcade_big.pcx (16x1504) */
    AfoRgb565Img  splash_afo;         /* splash_afo.pcx (178x208) */
    AfoRgb565Img  time_3d_army;       /* layout/game_screen/hud_time_3d_army.pcx (90x13) */
    AfoRgb565Img  time_3d_alien;      /* layout/game_screen/hud_time_3d_alien.pcx (90x13) */
    AfoRgb565Img  mission_card_army;  /* layout/arcade/mission_card_army.pcx (166x60) */
    AfoRgb565Img  mission_card_alien; /* layout/arcade/mission_card_alien.pcx (166x60) */
    AfoRgb565Img  hud_bar_army;       /* layout/arcade/hud_bar_army.pcx (176x12) */
    AfoRgb565Img  hud_bar_alien;      /* layout/arcade/hud_bar_alien.pcx (176x12) */
    AfoRgb565Img  banner_strip;       /* layout/arcade/banner_strip.pcx (168x16) */
    AfoRgb565Img  continue_bg;        /* layout/arcade/continue_bg.pcx (176x208) */
    AfoRgb565Img  results_bg;         /* layout/arcade/results_bg.pcx (176x208) */
    AfoRgb565Img  enterscore_bg;      /* enterscore_background.pcx (176x208) */
    AfoRgb565Img  highscore_bg;       /* highscore_background.pcx (176x208) */
    AfoRgb565Img  rank_badges;        /* layout/arcade/rank_badges.pcx (128x32: S,A,B,C) */
    AfoRgb565Img  earth_bg;           /* Clean box-free Earth globe from canonical AFO.cfl */
} AfoArcadeGfx;

/* Load all 15 Arcade PCX assets (checks patched AFO.cfl first, then assets/arcade_pack/). */
void afo_arcade_gfx_init(AfoArcadeGfx *g, const char *cfl_path);
void afo_arcade_gfx_shutdown(AfoArcadeGfx *g);

/* Global active pointer so overlay_ui.c can also use crisp arcade_small.pcx when available. */
const AfoArcadeGfx *afo_arcade_gfx_global(void);

/* Blitting helpers (RGB565 framebuffer, 0x0000 color key for keyed blits). */
void afo_gfx_blit_opaque(const AfoRgb565Img *img, uint16_t *fb, int w, int h,
                         int dx, int dy, int scale);
void afo_gfx_blit_keyed(const AfoRgb565Img *img, uint16_t *fb, int w, int h,
                        int dx, int dy, int scale);
void afo_gfx_blit_sub_keyed(const AfoRgb565Img *img, int sx, int sy, int sw, int sh,
                            uint16_t *fb, int w, int h, int dx, int dy, int scale);

/* Fill framebuffer with a 176x208 (or 178x208) backdrop, centered & scaled cleanly for 1x/2x/wide. */
void afo_gfx_blit_backdrop(const AfoRgb565Img *img, uint16_t *fb, int w, int h);

/* Measure & draw tinted X-Forge bitmap font text (arcade_small.pcx / arcade_big.pcx). */
int  afo_gfx_text_width(const AfoArcadeGfx *g, bool big, const char *text, int scale);
void afo_gfx_draw_text(const AfoArcadeGfx *g, bool big, uint16_t *fb, int w, int h,
                       int x, int y, const char *text, uint16_t tint_rgb565, int scale);
void afo_gfx_draw_text_centered(const AfoArcadeGfx *g, bool big, uint16_t *fb, int w, int h,
                                int cx, int y, const char *text, uint16_t tint_rgb565, int scale);

#endif /* AFO_ARCADE_GFX_H */
