/*
 * N-Gage LCD Display Filters
 * Filter development and optimization: RazvanG
 *
 * Presentation filters for native RGB444 video, commonly 176 x 208 pixels:
 * Nearest Neighbor, Smooth (bilinear), N-Gage LCD (tone and pixel grid), and
 * Smooth + N-Gage LCD. Filtering does not alter the original game framebuffer.
 * Portable C99 implementation with no external API dependencies.
 */
#ifndef NGAGE_LCD_DISPLAY_FILTERS_H
#define NGAGE_LCD_DISPLAY_FILTERS_H

#include <stdint.h>

typedef enum DisplayFilterMode
{
    DISPLAY_FILTER_NEAREST = 0,
    DISPLAY_FILTER_SMOOTH,
    DISPLAY_FILTER_LCD,
    DISPLAY_FILTER_SMOOTH_LCD,
    DISPLAY_FILTER_COUNT
} DisplayFilterMode;

/* Read a filter mode by its setting name; return 1 if recognized. */
int DisplayFilter_Parse(const char *name, DisplayFilterMode *mode);
const char *DisplayFilter_Name(DisplayFilterMode mode);

/* Nearest Neighbor: convert 0x0RGB / RGB444 into zoomed ARGB8888 with sharp
 * source-pixel boundaries. The caller supplies width*height*zoom*zoom pixels
 * of destination storage, using a row pitch of width*zoom pixels. */
void DisplayFilter_ExpandNearest(const uint16_t *source, uint32_t *dest,
                                 int width, int height, int zoom);

/* Smooth: bilinear scaling of RGB444 pixels without modifying the source. */
void DisplayFilter_ExpandSmooth(const uint16_t *source, uint32_t *dest,
                                int width, int height, int zoom);

/* Select the base scaler. For LCD modes, call DisplayFilter_ApplyLCD after
 * expanding the framebuffer to apply the optional tone and grid effects. */
void DisplayFilter_Expand(const uint16_t *source, uint32_t *dest,
                          int width, int height, int zoom,
                          DisplayFilterMode mode);
int DisplayFilter_HasLCD(DisplayFilterMode mode);

/* N-Gage LCD: apply an approximate LCD tone curve and source-pixel grid.
 * Tone and grid strengths are independently adjustable from 0 to 100. */
void DisplayFilter_ApplyLCD(uint32_t *pixels, int width, int height, int zoom,
                            int grid, int tone);

/* Smooth expansion into a larger surface with an explicit destination pitch
 * (in pixels). Produces the same filtered picture as ExpandSmooth. */
void DisplayFilter_ExpandSmoothEx(const uint16_t *source, int width, int height,
                                  uint32_t *dest, int destPitch, int zoom);
/* Return 1 when the selected mode needs smooth (bilinear) scaling. */
int DisplayFilter_IsSmooth(DisplayFilterMode mode);
/* Apply the LCD effect to an ARGB8888 region with an explicit row pitch.
 * Grid lines repeat once per scaled native pixel and can be horizontally
 * aligned using gridOriginX. gridPeriod is the scaled pixel size. */
void DisplayFilter_ApplyLCDEx(uint32_t *pixels, int pitch, int areaWidth, int areaHeight,
                              int gridPeriod, int gridOriginX, int grid, int tone);
/* Return a short setting name for the chosen filter mode. */
const char *DisplayFilter_Key(DisplayFilterMode mode);

#endif
