#ifndef XF_IMAGE_LOADER_H
#define XF_IMAGE_LOADER_H

#include "xforge/xf_api.h"

#include <cstdint>
#include <string>
#include <vector>

namespace xf {

/*
 * Decode a PCX (8-bit paletted RLE or 24-bit planar RLE) or TGA (uncompressed
 * or RLE, 24/32-bit or 8-bit) image into RGBA8888 top-to-bottom pixels.
 * When apply_magenta_colorkey is true, pixels matching RGB(255, 0, 255)
 * (X-Forge color-key 0xFFFF00FF) have alpha set to 0.
 */
bool decode_pcx(const std::vector<uint8_t>& data, ImageRGBA& out, bool apply_magenta_colorkey = true);
bool decode_tga(const std::vector<uint8_t>& data, ImageRGBA& out, bool apply_magenta_colorkey = false);
bool decode_image_by_name(const std::string& filename,
                          const std::vector<uint8_t>& data,
                          ImageRGBA& out,
                          bool apply_magenta_colorkey = true);

} /* namespace xf */

#endif /* XF_IMAGE_LOADER_H */
