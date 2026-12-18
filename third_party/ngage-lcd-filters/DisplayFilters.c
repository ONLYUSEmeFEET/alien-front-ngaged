/*
 * N-Gage LCD Display Filters
 * Filter development and optimization: RazvanG
 *
 * Host-side presentation effects for a native RGB444 (4,096-color) framebuffer,
 * typically 176 x 208 pixels on the Nokia N-Gage. The game renders at its
 * original resolution; these filters only alter the displayed output.
 *
 * Available modes:
 *   Nearest Neighbor   - Sharp integer scaling with distinct source pixels.
 *   Smooth             - Bilinear scaling for a softer, blended image.
 *   N-Gage LCD         - Nearest scaling plus adjustable LCD tone and pixel grid.
 *   Smooth + N-Gage LCD - Bilinear scaling plus the LCD simulation.
 *
 * Photograph-referenced visual calibration aims to recreate the original
 * display's tone, color, and native-pixel boundaries as viewed on real hardware.
 * Cached interpolation and lookup tables support efficient presentation.
 * Appearance varies with hardware, lighting, and the viewing display.
 */
#include "DisplayFilters.h"
#include <math.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

int DisplayFilter_Parse(const char *name, DisplayFilterMode *mode)
{
    if (name == NULL || mode == NULL) {
        return 0;
    }
    if (!strcmp(name, "nearest")) {
        *mode = DISPLAY_FILTER_NEAREST;
    } else if (!strcmp(name, "smooth")) {
        *mode = DISPLAY_FILTER_SMOOTH;
    } else if (!strcmp(name, "lcd") || !strcmp(name, "n-gage-lcd")) {
        *mode = DISPLAY_FILTER_LCD;
    } else if (!strcmp(name, "smooth-lcd") || !strcmp(name, "smooth+lcd")) {
        *mode = DISPLAY_FILTER_SMOOTH_LCD;
    } else {
        return 0;
    }
    return 1;
}

const char *DisplayFilter_Name(DisplayFilterMode mode)
{
    switch (mode) {
    case DISPLAY_FILTER_NEAREST:
        return "Nearest Neighbor";
    case DISPLAY_FILTER_SMOOTH:
        return "Smooth";
    case DISPLAY_FILTER_LCD:
        return "N-Gage LCD";
    case DISPLAY_FILTER_SMOOTH_LCD:
        return "Smooth + N-Gage LCD";
    default:
        return "Unknown";
    }
}

/* Nearest Neighbor: convert RGB444 to ARGB8888 and repeat each native
 * pixel in a sharp zoom x zoom block, with no interpolation. */
void DisplayFilter_ExpandNearest(const uint16_t *source, uint32_t *dest,
                                 int width, int height, int zoom)
{
    int x, y, k;
    const int outWidth = width * zoom;
    if (!source || !dest || width <= 0 || height <= 0 || zoom <= 0) {
        return;
    }
    for (y = 0; y < height; y++) {
        uint32_t *row = dest + (size_t)y * zoom * outWidth;
        const uint16_t *src = source + (size_t)y * width;
        for (x = 0; x < width; x++) {
            const uint16_t c = src[x];
            const uint32_t r = (c >> 8) & 15u;
            const uint32_t g = (c >> 4) & 15u;
            const uint32_t b = c & 15u;
            const uint32_t argb = 0xff000000u | ((r * 17u) << 16) | ((g * 17u) << 8) | (b * 17u);
            for (k = 0; k < zoom; k++) {
                row[x * zoom + k] = argb;
            }
        }
        for (k = 1; k < zoom; k++) {
            memcpy(row + (size_t)k * outWidth, row,
                   (size_t)outWidth * sizeof(*row));
        }
    }
}

void DisplayFilter_Expand(const uint16_t *source, uint32_t *dest,
                          int width, int height, int zoom,
                          DisplayFilterMode mode)
{
    if (mode == DISPLAY_FILTER_SMOOTH || mode == DISPLAY_FILTER_SMOOTH_LCD) {
        DisplayFilter_ExpandSmooth(source, dest, width, height, zoom);
    } else {
        DisplayFilter_ExpandNearest(source, dest, width, height, zoom);
    }
}

int DisplayFilter_HasLCD(DisplayFilterMode mode)
{
    return mode == DISPLAY_FILTER_LCD || mode == DISPLAY_FILTER_SMOOTH_LCD;
}

/* Smooth: expand the RGB444 source with bilinear interpolation. The native
 * framebuffer remains unchanged; only the presentation buffer is filtered. */
void DisplayFilter_ExpandSmooth(const uint16_t *source, uint32_t *dest,
                                int width, int height, int zoom)
{
    DisplayFilter_ExpandSmoothEx(source, width, height, dest, width * zoom, zoom);
}

/* Smooth expansion for a destination with a custom row pitch. Interpolation
 * weights are reused across rows, and horizontal results are cached to avoid
 * recalculating the same source pixels for every enlarged output row. */
void DisplayFilter_ExpandSmoothEx(const uint16_t *source, int width, int height,
                                  uint32_t *dest, int destPitch, int zoom)
{
    static int *colX0, *colX1, *colW;
    static uint16_t *hrow[2];
    static int colCap;
    int hrowTag[2] = { -1, -1 };
    int x, y, ow;
    if (source == NULL || dest == NULL || width <= 0 || height <= 0 || zoom <= 0) {
        return;
    }
    ow = width * zoom;
    if (ow > colCap) {
        int *a = (int *)realloc(colX0, (size_t)ow * sizeof(int));
        int *b = a ? (int *)realloc(colX1, (size_t)ow * sizeof(int)) : NULL;
        int *c = b ? (int *)realloc(colW, (size_t)ow * sizeof(int)) : NULL;
        if (a) {
            colX0 = a;
        }
        if (b) {
            colX1 = b;
        }
        if (c == NULL) {
            return;
        }
        colW = c;
        {
            uint16_t *h0 = (uint16_t *)realloc(hrow[0], (size_t)ow * 3 * sizeof(uint16_t));
            uint16_t *h1;
            if (h0) {
                hrow[0] = h0;
            }
            h1 = (uint16_t *)realloc(hrow[1], (size_t)ow * 3 * sizeof(uint16_t));
            if (h1) {
                hrow[1] = h1;
            }
            if (h0 == NULL || h1 == NULL) {
                return;
            }
        }
        colCap = ow;
    }
    for (x = 0; x < ow; x++) {
        float sx = ((float)x + 0.5f) / zoom - 0.5f;
        int x0 = (int)floorf(sx), x1 = x0 + 1;
        colW[x] = (int)((sx - x0) * 256.0f + 0.5f);
        if (x0 < 0) {
            x0 = 0;
        }
        if (x1 >= width) {
            x1 = width - 1;
        }
        colX0[x] = x0;
        colX1[x] = x1;
    }
    for (y = 0; y < height * zoom; y++) {
        float sy = ((float)y + 0.5f) / zoom - 0.5f;
        int y0 = (int)floorf(sy), y1 = y0 + 1;
        int wy = (int)((sy - y0) * 256.0f + 0.5f);
        const uint16_t *t, *b;
        uint32_t *out = dest + (size_t)y * destPitch;
        int ri, wy0 = 256 - wy;
        if (y0 < 0) {
            y0 = 0;
        }
        if (y1 >= height) {
            y1 = height - 1;
        }
        /* Cache horizontal blends for the two source rows used by this output row. */
        for (ri = 0; ri < 2; ri++) {
            int sy = ri ? y1 : y0;
            int slot = sy & 1;
            if (hrowTag[slot] != sy) {
                const uint16_t *srow = source + (size_t)sy * width;
                uint16_t *hr = hrow[slot], *hg = hr + ow, *hb = hg + ow;
                for (x = 0; x < ow; x++) {
                    int wx = colW[x], wx0 = 256 - wx;
                    uint16_t p = srow[colX0[x]], q = srow[colX1[x]];
                    hr[x] = (uint16_t)((((p >> 8) & 15) * wx0 + ((q >> 8) & 15) * wx) * 17);
                    hg[x] = (uint16_t)((((p >> 4) & 15) * wx0 + ((q >> 4) & 15) * wx) * 17);
                    hb[x] = (uint16_t)(((p & 15) * wx0 + (q & 15) * wx) * 17);
                }
                hrowTag[slot] = sy;
            }
        }
        t = hrow[y0 & 1];
        b = hrow[y1 & 1];
        {
            const uint16_t *tr = t, *tg = t + ow, *tb = t + 2 * (size_t)ow;
            const uint16_t *br = b, *bg = b + ow, *bb = b + 2 * (size_t)ow;
            for (x = 0; x < ow; x++) {
                uint32_t r = ((uint32_t)tr[x] * wy0 + (uint32_t)br[x] * wy + 32768) >> 16;
                uint32_t g = ((uint32_t)tg[x] * wy0 + (uint32_t)bg[x] * wy + 32768) >> 16;
                uint32_t bl = ((uint32_t)tb[x] * wy0 + (uint32_t)bb[x] * wy + 32768) >> 16;
                out[x] = 0xff000000u | (r << 16) | (g << 8) | bl;
            }
        }
    }
}

int DisplayFilter_IsSmooth(DisplayFilterMode mode)
{
    return mode == DISPLAY_FILTER_SMOOTH || mode == DISPLAY_FILTER_SMOOTH_LCD;
}

const char *DisplayFilter_Key(DisplayFilterMode mode)
{
    switch (mode) {
    case DISPLAY_FILTER_SMOOTH:
        return "smooth";
    case DISPLAY_FILTER_LCD:
        return "lcd";
    case DISPLAY_FILTER_SMOOTH_LCD:
        return "smooth-lcd";
    default:
        return "nearest";
    }
}

/* N-Gage LCD: apply adjustable tone and a native-pixel-aligned grid to the
 * scaled picture. Tone lifts dark values, limits bright values, and mildly
 * desaturates colors. A lookup table avoids recalculating the color curve
 * for each output pixel; grid shading follows the source pixel boundaries. */
void DisplayFilter_ApplyLCD(uint32_t *pixels, int width, int height, int zoom,
                            int grid, int tone)
{
    if (!pixels || width <= 0 || height <= 0 || zoom <= 0) {
        return;
    }
    DisplayFilter_ApplyLCDEx(pixels, width * zoom, width * zoom, height * zoom, zoom, 0, grid, tone);
}

void DisplayFilter_ApplyLCDEx(uint32_t *pixels, int pitch, int areaWidth, int areaHeight,
                              int zoom, int gridOriginX, int grid, int tone)
{
    static unsigned char toneLut[101][256];
    static int initialized = 0;
    int x, y;
    if (!pixels || areaWidth <= 0 || areaHeight <= 0 || zoom <= 0) {
        return;
    }
    if (grid < 0) {
        grid = 0;
    } else if (grid > 100) {
        grid = 100;
    }
    if (tone < 0) {
        tone = 0;
    } else if (tone > 100) {
        tone = 100;
    }
    if (grid == 0 && tone == 0) {
        return;
    }
    if (!initialized) {
        int t, c;
        for (t = 0; t <= 100; t++) {
            for (c = 0; c < 256; c++) {
                double norm = (double)c / 255.0;
                double original = (double)c;
                double transformed = 8.0 + 230.0 * pow(norm, 0.91);
                double mixed = original + ((double)t / 100.0) * (transformed - original);
                toneLut[t][c] = (unsigned char)(mixed + 0.5);
            }
        }
        initialized = 1;
    }
    {
        const unsigned char *lut = toneLut[tone];
        const int useGrid = grid && zoom > 1;
        int rowPhase = 0;
        /* Precompute saturation and grid adjustments for repeated use per pixel. */
        int dsat[511];
        unsigned char gridTab[2][256];
        const int mix = tone * 15 / 100; /* Up to 15% desaturation at full tone strength. */
        if (tone) {
            for (x = 0; x < 511; x++) {
                dsat[x] = (x - 255) * mix / 100;
            }
        }
        if (useGrid) {
            for (x = 0; x < 256; x++) {
                gridTab[0][x] = (unsigned char)(x * (255 - 62 * grid / 100) / 255);
                gridTab[1][x] = (unsigned char)(x * (255 - 85 * grid / 100) / 255);
            }
        }
        for (y = 0; y < areaHeight; y++) {
            int rowGrid = zoom > 1 && rowPhase == 0;
            uint32_t *row = pixels + (size_t)y * pitch;
            int colPhase = useGrid ? ((-gridOriginX) % zoom + zoom) % zoom : 0;
            if (++rowPhase == zoom) {
                rowPhase = 0;
            }
            /* Reuse the tone-adjusted color while consecutive input pixels match. */
            uint32_t lastC = row[0] ^ 1u;
            int r = 0, g = 0, b = 0;
            for (x = 0; x < areaWidth; x++) {
                uint32_t c = row[x];
                if (c != lastC) {
                    lastC = c;
                    r = lut[(c >> 16) & 255];
                    g = lut[(c >> 8) & 255];
                    b = lut[c & 255];
                    /* Blend toward grayscale to approximate the display's softer colors. */
                    if (tone) {
                        int gray = (77 * r + 150 * g + 29 * b + 128) >> 8;
                        r += dsat[gray - r + 255];
                        g += dsat[gray - g + 255];
                        b += dsat[gray - b + 255];
                    }
                }
                /* Align grid shading with original game pixels rather than window pixels. */
                if (useGrid) {
                    int colGrid = colPhase == 0;
                    if (++colPhase == zoom) {
                        colPhase = 0;
                    }
                    if (rowGrid || colGrid) {
                        const unsigned char *gt = gridTab[(rowGrid && colGrid) ? 1 : 0];
                        row[x] = (c & 0xff000000u) | ((uint32_t)gt[r] << 16) |
                                 ((uint32_t)gt[g] << 8) | (uint32_t)gt[b];
                        continue;
                    }
                }
                row[x] = (c & 0xff000000u) | ((uint32_t)r << 16) |
                         ((uint32_t)g << 8) | (uint32_t)b;
            }
        }
    }
}
