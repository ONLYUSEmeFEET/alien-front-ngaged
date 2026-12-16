#ifndef AFO_HANGAR_3D_H
#define AFO_HANGAR_3D_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    uint16_t *pixels;
    int       w;
    int       h;
} AfoRgb565Img;

/* Extract an entry from AFO.cfl into a malloc'd buffer (caller frees). */
uint8_t *afo_cfl_extract_entry(const char *cfl_path, const char *entry_name, uint32_t *out_len);

/* Decode an 8-bit paletted PCX buffer into RGB565 pixels (caller frees img->pixels). */
bool afo_pcx_decode_rgb565(const uint8_t *pcx, uint32_t len, AfoRgb565Img *out_img);

typedef struct AfoHangar3D AfoHangar3D;

/* Create/load both cut 3D hangar scenes (select_tank.xff, select_alien.xff)
 * plus alien_spawn.xff from AFO.cfl. */
AfoHangar3D *afo_hangar3d_create(const char *cfl_path);
void         afo_hangar3d_destroy(AfoHangar3D *h);

/* Render the 3D hangar scene onto fb_rgb565 (leaves bottom Select/Back bar intact).
 * is_alien: false = select_tank.xff, true = select_alien.xff
 * vehicle_idx: 0..2
 * time_ms: millisecond animation clock */
void afo_hangar3d_render(AfoHangar3D *h, bool is_alien, int vehicle_idx,
                         uint32_t time_ms, uint16_t *fb, int w, int h_px);

#endif /* AFO_HANGAR_3D_H */
