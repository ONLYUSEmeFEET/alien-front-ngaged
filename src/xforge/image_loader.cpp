#include "xforge/image_loader.h"

#include <algorithm>
#include <cctype>
#include <cstring>

namespace xf {

namespace {

uint16_t rd_u16(const uint8_t* p) {
    return static_cast<uint16_t>(p[0] | (static_cast<uint16_t>(p[1]) << 8));
}

bool is_magenta_key(uint8_t r, uint8_t g, uint8_t b) {
    /* X-Forge color key 0xFFFF00FF (pure magenta) */
    return r == 255 && g == 0 && b == 255;
}

} /* namespace */

bool decode_pcx(const std::vector<uint8_t>& data, ImageRGBA& out, bool apply_magenta_colorkey) {
    if (data.size() < 128) return false;
    if (data[0] != 0x0A) return false;

    const uint8_t encoding = data[2];
    const uint8_t bpp = data[3];
    const uint16_t xmin = rd_u16(data.data() + 4);
    const uint16_t ymin = rd_u16(data.data() + 6);
    const uint16_t xmax = rd_u16(data.data() + 8);
    const uint16_t ymax = rd_u16(data.data() + 10);
    const uint8_t num_planes = data[65];
    const uint16_t bytes_per_line = rd_u16(data.data() + 66);

    if (xmax < xmin || ymax < ymin) return false;
    const int width = static_cast<int>(xmax - xmin + 1);
    const int height = static_cast<int>(ymax - ymin + 1);
    if (width <= 0 || height <= 0 || width > 4096 || height > 4096) return false;

    const size_t scanline_bytes = static_cast<size_t>(num_planes) * bytes_per_line;
    std::vector<uint8_t> scanline(scanline_bytes, 0);

    out.width = width;
    out.height = height;
    out.pixels.assign(static_cast<size_t>(width) * height * 4, 255);

    /* Locate optional 256-color VGA palette at EOF (marker 0x0C + 768 bytes) */
    const uint8_t* pal256 = nullptr;
    if (bpp == 8 && num_planes == 1 && data.size() >= 128 + 769 &&
        data[data.size() - 769] == 0x0C) {
        pal256 = data.data() + data.size() - 768;
    }

    size_t pos = 128;
    const size_t data_end = (pal256 != nullptr) ? (data.size() - 769) : data.size();

    for (int y = 0; y < height; ++y) {
        size_t dst = 0;
        while (dst < scanline_bytes && pos < data_end) {
            const uint8_t b = data[pos++];
            if (encoding == 1 && (b & 0xC0) == 0xC0) {
                const uint8_t count = b & 0x3F;
                if (pos >= data_end) break;
                const uint8_t val = data[pos++];
                const size_t n = std::min(static_cast<size_t>(count), scanline_bytes - dst);
                std::memset(scanline.data() + dst, val, n);
                dst += n;
            } else {
                scanline[dst++] = b;
            }
        }

        uint8_t* row = out.pixels.data() + static_cast<size_t>(y) * width * 4;
        if (bpp == 8 && num_planes == 1) {
            for (int x = 0; x < width; ++x) {
                const uint8_t idx = scanline[x];
                uint8_t r = idx, g = idx, b = idx;
                if (pal256) {
                    r = pal256[idx * 3 + 0];
                    g = pal256[idx * 3 + 1];
                    b = pal256[idx * 3 + 2];
                }
                row[x * 4 + 0] = r;
                row[x * 4 + 1] = g;
                row[x * 4 + 2] = b;
                row[x * 4 + 3] = (apply_magenta_colorkey && is_magenta_key(r, g, b)) ? 0 : 255;
            }
        } else if (bpp == 8 && num_planes >= 3) {
            const uint8_t* rp = scanline.data();
            const uint8_t* gp = scanline.data() + bytes_per_line;
            const uint8_t* bp = scanline.data() + bytes_per_line * 2;
            const uint8_t* ap = (num_planes >= 4) ? (scanline.data() + bytes_per_line * 3) : nullptr;
            for (int x = 0; x < width; ++x) {
                const uint8_t r = rp[x];
                const uint8_t g = gp[x];
                const uint8_t b = bp[x];
                uint8_t a = ap ? ap[x] : 255;
                if (apply_magenta_colorkey && is_magenta_key(r, g, b)) a = 0;
                row[x * 4 + 0] = r;
                row[x * 4 + 1] = g;
                row[x * 4 + 2] = b;
                row[x * 4 + 3] = a;
            }
        } else {
            return false;
        }
    }
    return true;
}

bool decode_tga(const std::vector<uint8_t>& data, ImageRGBA& out, bool apply_magenta_colorkey) {
    if (data.size() < 18) return false;
    const uint8_t id_len = data[0];
    const uint8_t color_map_type = data[1];
    const uint8_t img_type = data[2];
    const uint16_t cmap_len = rd_u16(data.data() + 5);
    const uint8_t cmap_bits = data[7];
    const uint16_t width = rd_u16(data.data() + 12);
    const uint16_t height = rd_u16(data.data() + 14);
    const uint8_t bpp = data[16];
    const uint8_t desc = data[17];

    if (width == 0 || height == 0 || width > 4096 || height > 4096) return false;
    const int bytes_per_pixel = bpp / 8;
    if (bytes_per_pixel < 1 || bytes_per_pixel > 4) return false;

    size_t pos = 18 + id_len;
    const uint8_t* cmap = nullptr;
    if (color_map_type == 1) {
        cmap = data.data() + pos;
        pos += static_cast<size_t>(cmap_len) * ((cmap_bits + 7) / 8);
    }
    if (pos > data.size()) return false;

    const bool is_rle = (img_type == 9 || img_type == 10 || img_type == 11);
    const bool is_gray = (img_type == 3 || img_type == 11);
    const bool is_indexed = (img_type == 1 || img_type == 9);
    const bool top_origin = (desc & 0x20) != 0;

    const size_t total_pixels = static_cast<size_t>(width) * height;
    std::vector<uint8_t> raw(total_pixels * bytes_per_pixel, 0);

    if (!is_rle) {
        const size_t need = raw.size();
        if (pos + need > data.size()) return false;
        std::memcpy(raw.data(), data.data() + pos, need);
    } else {
        size_t px = 0;
        while (px < total_pixels && pos < data.size()) {
            const uint8_t hdr = data[pos++];
            const size_t cnt = (hdr & 0x7F) + 1;
            if (hdr & 0x80) {
                if (pos + bytes_per_pixel > data.size()) break;
                const uint8_t* val = data.data() + pos;
                pos += bytes_per_pixel;
                for (size_t i = 0; i < cnt && px < total_pixels; ++i, ++px) {
                    std::memcpy(raw.data() + px * bytes_per_pixel, val, bytes_per_pixel);
                }
            } else {
                const size_t chunk = std::min(cnt, total_pixels - px) * bytes_per_pixel;
                if (pos + chunk > data.size()) break;
                std::memcpy(raw.data() + px * bytes_per_pixel, data.data() + pos, chunk);
                pos += chunk;
                px += std::min(cnt, total_pixels - px);
            }
        }
    }

    out.width = width;
    out.height = height;
    out.pixels.assign(total_pixels * 4, 255);

    for (int y = 0; y < height; ++y) {
        const int dst_y = top_origin ? y : (height - 1 - y);
        for (int x = 0; x < width; ++x) {
            const uint8_t* sp = raw.data() + (static_cast<size_t>(y) * width + x) * bytes_per_pixel;
            uint8_t r = 255, g = 255, b = 255, a = 255;
            if (is_gray) {
                r = g = b = sp[0];
                if (bytes_per_pixel == 2) a = sp[1];
            } else if (is_indexed && cmap && cmap_bits >= 24) {
                const size_t cb = (cmap_bits + 7) / 8;
                const uint8_t* ce = cmap + static_cast<size_t>(sp[0]) * cb;
                b = ce[0]; g = ce[1]; r = ce[2];
                if (cb >= 4) a = ce[3];
            } else if (bytes_per_pixel == 3) {
                b = sp[0]; g = sp[1]; r = sp[2];
            } else if (bytes_per_pixel == 4) {
                b = sp[0]; g = sp[1]; r = sp[2]; a = sp[3];
            } else if (bytes_per_pixel == 2) {
                const uint16_t v = rd_u16(sp);
                r = static_cast<uint8_t>(((v >> 10) & 0x1F) * 255 / 31);
                g = static_cast<uint8_t>(((v >> 5) & 0x1F) * 255 / 31);
                b = static_cast<uint8_t>((v & 0x1F) * 255 / 31);
                a = (v & 0x8000) ? 255 : 0;
            }
            if (apply_magenta_colorkey && is_magenta_key(r, g, b)) a = 0;
            uint8_t* dp = out.pixels.data() + (static_cast<size_t>(dst_y) * width + x) * 4;
            dp[0] = r; dp[1] = g; dp[2] = b; dp[3] = a;
        }
    }
    return true;
}

bool decode_image_by_name(const std::string& filename,
                          const std::vector<uint8_t>& data,
                          ImageRGBA& out,
                          bool apply_magenta_colorkey) {
    std::string lower = filename;
    std::transform(lower.begin(), lower.end(), lower.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    if (lower.size() >= 4 && lower.compare(lower.size() - 4, 4, ".tga") == 0) {
        return decode_tga(data, out, apply_magenta_colorkey);
    }
    return decode_pcx(data, out, apply_magenta_colorkey);
}

} /* namespace xf */
