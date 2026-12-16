#!/usr/bin/env python3
"""
Build all 100% original 2004 Nokia N-Gage Alien Front Arcade PCX assets and
X-Forge bitmap fonts into assets/arcade_pack/.

All assets are original (generated from Nano Banana concept plates + procedural
pixel art / custom bitmap font tables) and contain zero copyrighted data.
Every output is a valid 8-bit indexed PCX (version 5, RLE, 1 plane, 8 bpp,
0x0C 768-byte VGA palette trailer) compatible with both X-Forge XFcPCXLoader
on Nokia N-Gage ARM9TDMI and src/host/arcade_gfx.c on Windows PC.
"""

import glob
import os
import struct
import sys
from PIL import Image, ImageDraw, ImageEnhance, ImageFilter

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_ROOT = os.path.join(REPO_ROOT, "assets", "arcade_pack")
ARTIFACT_DIR = os.path.join(
    os.path.expanduser("~"),
    ".gemini",
    "antigravity",
    "brain",
    "13213da0-253e-4f61-ae1d-911546246580",
)

# ---------------------------------------------------------------------------
# Custom 5x7 military-terminal bitmap font (ASCII 33 '!' .. 126 '~')
# Hand-crafted pixel masks (each row is 5 bits, MSB on left, 7 rows).
# ---------------------------------------------------------------------------
FONT_5X7 = {
    '!': [0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b00000, 0b00100],
    '"': [0b01010, 0b01010, 0b01010, 0b00000, 0b00000, 0b00000, 0b00000],
    '#': [0b01010, 0b01010, 0b11111, 0b01010, 0b11111, 0b01010, 0b01010],
    '$': [0b00100, 0b01111, 0b10100, 0b01110, 0b00101, 0b11110, 0b00100],
    '%': [0b11001, 0b11010, 0b00010, 0b00100, 0b01000, 0b01011, 0b10011],
    '&': [0b01100, 0b10010, 0b10100, 0b01000, 0b10101, 0b10010, 0b01101],
    "'": [0b00100, 0b00100, 0b01000, 0b00000, 0b00000, 0b00000, 0b00000],
    '(': [0b00010, 0b00100, 0b01000, 0b01000, 0b01000, 0b00100, 0b00010],
    ')': [0b01000, 0b00100, 0b00010, 0b00010, 0b00010, 0b00100, 0b01000],
    '*': [0b00000, 0b00100, 0b10101, 0b01110, 0b10101, 0b00100, 0b00000],
    '+': [0b00000, 0b00100, 0b00100, 0b11111, 0b00100, 0b00100, 0b00000],
    ',': [0b00000, 0b00000, 0b00000, 0b00000, 0b00100, 0b00100, 0b01000],
    '-': [0b00000, 0b00000, 0b00000, 0b11111, 0b00000, 0b00000, 0b00000],
    '.': [0b00000, 0b00000, 0b00000, 0b00000, 0b00000, 0b01100, 0b01100],
    '/': [0b00001, 0b00010, 0b00010, 0b00100, 0b01000, 0b01000, 0b10000],
    '0': [0b01110, 0b10001, 0b10011, 0b10101, 0b11001, 0b10001, 0b01110],
    '1': [0b00100, 0b01100, 0b00100, 0b00100, 0b00100, 0b00100, 0b01110],
    '2': [0b01110, 0b10001, 0b00001, 0b00110, 0b01000, 0b10000, 0b11111],
    '3': [0b11110, 0b00001, 0b00001, 0b01110, 0b00001, 0b00001, 0b11110],
    '4': [0b00010, 0b00110, 0b01010, 0b10010, 0b11111, 0b00010, 0b00010],
    '5': [0b11111, 0b10000, 0b11110, 0b00001, 0b00001, 0b10001, 0b01110],
    '6': [0b01110, 0b10000, 0b11110, 0b10001, 0b10001, 0b10001, 0b01110],
    '7': [0b11111, 0b00001, 0b00010, 0b00100, 0b01000, 0b01000, 0b01000],
    '8': [0b01110, 0b10001, 0b10001, 0b01110, 0b10001, 0b10001, 0b01110],
    '9': [0b01110, 0b10001, 0b10001, 0b01111, 0b00001, 0b00010, 0b01100],
    ':': [0b00000, 0b01100, 0b01100, 0b00000, 0b01100, 0b01100, 0b00000],
    ';': [0b00000, 0b00100, 0b00100, 0b00000, 0b00100, 0b00100, 0b01000],
    '<': [0b00010, 0b00100, 0b01000, 0b10000, 0b01000, 0b00100, 0b00010],
    '=': [0b00000, 0b00000, 0b11111, 0b00000, 0b11111, 0b00000, 0b00000],
    '>': [0b01000, 0b00100, 0b00010, 0b00001, 0b00010, 0b00100, 0b01000],
    '?': [0b01110, 0b10001, 0b00001, 0b00110, 0b00100, 0b00000, 0b00100],
    '@': [0b01110, 0b10001, 0b10111, 0b10101, 0b10110, 0b10000, 0b01110],
    'A': [0b01110, 0b10001, 0b10001, 0b11111, 0b10001, 0b10001, 0b10001],
    'B': [0b11110, 0b10001, 0b10001, 0b11110, 0b10001, 0b10001, 0b11110],
    'C': [0b01110, 0b10001, 0b10000, 0b10000, 0b10000, 0b10001, 0b01110],
    'D': [0b11100, 0b10010, 0b10001, 0b10001, 0b10001, 0b10010, 0b11100],
    'E': [0b11111, 0b10000, 0b10000, 0b11110, 0b10000, 0b10000, 0b11111],
    'F': [0b11111, 0b10000, 0b10000, 0b11110, 0b10000, 0b10000, 0b10000],
    'G': [0b01110, 0b10001, 0b10000, 0b10111, 0b10001, 0b10001, 0b01110],
    'H': [0b10001, 0b10001, 0b10001, 0b11111, 0b10001, 0b10001, 0b10001],
    'I': [0b01110, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b01110],
    'J': [0b00111, 0b00010, 0b00010, 0b00010, 0b10010, 0b10010, 0b01100],
    'K': [0b10001, 0b10010, 0b10100, 0b11000, 0b10100, 0b10010, 0b10001],
    'L': [0b10000, 0b10000, 0b10000, 0b10000, 0b10000, 0b10000, 0b11111],
    'M': [0b10001, 0b11011, 0b10101, 0b10101, 0b10001, 0b10001, 0b10001],
    'N': [0b10001, 0b11001, 0b10101, 0b10011, 0b10001, 0b10001, 0b10001],
    'O': [0b01110, 0b10001, 0b10001, 0b10001, 0b10001, 0b10001, 0b01110],
    'P': [0b11110, 0b10001, 0b10001, 0b11110, 0b10000, 0b10000, 0b10000],
    'Q': [0b01110, 0b10001, 0b10001, 0b10001, 0b10101, 0b10010, 0b01101],
    'R': [0b11110, 0b10001, 0b10001, 0b11110, 0b10100, 0b10010, 0b10001],
    'S': [0b01111, 0b10000, 0b10000, 0b01110, 0b00001, 0b00001, 0b11110],
    'T': [0b11111, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100],
    'U': [0b10001, 0b10001, 0b10001, 0b10001, 0b10001, 0b10001, 0b01110],
    'V': [0b10001, 0b10001, 0b10001, 0b10001, 0b10001, 0b01010, 0b00100],
    'W': [0b10001, 0b10001, 0b10001, 0b10101, 0b10101, 0b11011, 0b10001],
    'X': [0b10001, 0b10001, 0b01010, 0b00100, 0b01010, 0b10001, 0b10001],
    'Y': [0b10001, 0b10001, 0b01010, 0b00100, 0b00100, 0b00100, 0b00100],
    'Z': [0b11111, 0b00001, 0b00010, 0b00100, 0b01000, 0b10000, 0b11111],
    '[': [0b01110, 0b01000, 0b01000, 0b01000, 0b01000, 0b01000, 0b01110],
    '\\': [0b10000, 0b01000, 0b01000, 0b00100, 0b00010, 0b00010, 0b00001],
    ']': [0b01110, 0b00010, 0b00010, 0b00010, 0b00010, 0b00010, 0b01110],
    '^': [0b00100, 0b01010, 0b10001, 0b00000, 0b00000, 0b00000, 0b00000],
    '_': [0b00000, 0b00000, 0b00000, 0b00000, 0b00000, 0b00000, 0b11111],
    '`': [0b01000, 0b00100, 0b00010, 0b00000, 0b00000, 0b00000, 0b00000],
    'a': [0b00000, 0b00000, 0b01110, 0b00001, 0b01111, 0b10001, 0b01111],
    'b': [0b10000, 0b10000, 0b11110, 0b10001, 0b10001, 0b10001, 0b11110],
    'c': [0b00000, 0b00000, 0b01110, 0b10000, 0b10000, 0b10001, 0b01110],
    'd': [0b00001, 0b00001, 0b01111, 0b10001, 0b10001, 0b10001, 0b01111],
    'e': [0b00000, 0b00000, 0b01110, 0b10001, 0b11111, 0b10000, 0b01110],
    'f': [0b00110, 0b01001, 0b01000, 0b11100, 0b01000, 0b01000, 0b01000],
    'g': [0b00000, 0b01111, 0b10001, 0b10001, 0b01111, 0b00001, 0b01110],
    'h': [0b10000, 0b10000, 0b11110, 0b10001, 0b10001, 0b10001, 0b10001],
    'i': [0b00100, 0b00000, 0b01100, 0b00100, 0b00100, 0b00100, 0b01110],
    'j': [0b00010, 0b00000, 0b00110, 0b00010, 0b00010, 0b10010, 0b01100],
    'k': [0b10000, 0b10000, 0b10010, 0b10100, 0b11000, 0b10100, 0b10010],
    'l': [0b01100, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b01110],
    'm': [0b00000, 0b00000, 0b11010, 0b10101, 0b10101, 0b10001, 0b10001],
    'n': [0b00000, 0b00000, 0b11110, 0b10001, 0b10001, 0b10001, 0b10001],
    'o': [0b00000, 0b00000, 0b01110, 0b10001, 0b10001, 0b10001, 0b01110],
    'p': [0b00000, 0b00000, 0b11110, 0b10001, 0b11110, 0b10000, 0b10000],
    'q': [0b00000, 0b00000, 0b01111, 0b10001, 0b01111, 0b00001, 0b00001],
    'r': [0b00000, 0b00000, 0b10110, 0b11001, 0b10000, 0b10000, 0b10000],
    's': [0b00000, 0b00000, 0b01111, 0b10000, 0b01110, 0b00001, 0b11110],
    't': [0b01000, 0b01000, 0b11100, 0b01000, 0b01000, 0b01001, 0b00110],
    'u': [0b00000, 0b00000, 0b10001, 0b10001, 0b10001, 0b10011, 0b01101],
    'v': [0b00000, 0b00000, 0b10001, 0b10001, 0b10001, 0b01010, 0b00100],
    'w': [0b00000, 0b00000, 0b10001, 0b10001, 0b10101, 0b10101, 0b01010],
    'x': [0b00000, 0b00000, 0b10001, 0b01010, 0b00100, 0b01010, 0b10001],
    'y': [0b00000, 0b00000, 0b10001, 0b10001, 0b01111, 0b00001, 0b01110],
    'z': [0b00000, 0b00000, 0b11111, 0b00010, 0b00100, 0b01000, 0b11111],
    '{': [0b00110, 0b00100, 0b00100, 0b01000, 0b00100, 0b00100, 0b00110],
    '|': [0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100, 0b00100],
    '}': [0b01100, 0b00100, 0b00100, 0b00010, 0b00100, 0b00100, 0b01100],
    '~': [0b00000, 0b01000, 0b10101, 0b00010, 0b00000, 0b00000, 0b00000],
}

# 7-segment style condensed 9x13 LED digits (7px wide core inside 9x13 cell)
LED_7SEG = {
    0: "abcdef",
    1: "bc",
    2: "abged",
    3: "abgcd",
    4: "fgbc",
    5: "afgcd",
    6: "afgcde",
    7: "abc",
    8: "abcdefg",
    9: "abcfgd",
}


def find_artifact(prefix):
    matches = sorted(glob.glob(os.path.join(ARTIFACT_DIR, f"{prefix}*.jpg")))
    if not matches:
        matches = sorted(glob.glob(os.path.join(ARTIFACT_DIR, f"{prefix}*.png")))
    if not matches:
        raise FileNotFoundError(f"Missing Nano Banana source image matching {prefix}* in {ARTIFACT_DIR}")
    return matches[-1]


def save_xforge_pcx(pil_img, rel_path, transparent_mask=None, max_colors=255):
    """
    Save an RGB or P image as an X-Forge-compatible 8-bit indexed PCX.
    If transparent_mask (mode 'L', 0=transparent, >0=opaque) is provided:
      - Palette index 0 is strictly (0, 0, 0) for color-key transparency.
      - Opaque pixels are quantized into indices 1..max_colors and clamped away
        from RGB444 black (<16 on all channels) so X-Forge 16-bit color-key
        never drops dark outlines.
    """
    out_path = os.path.join(OUT_ROOT, rel_path)
    os.makedirs(os.path.dirname(out_path), exist_ok=True)

    w, h = pil_img.size
    if w % 2 != 0:
        raise ValueError(f"PCX width must be even for X-Forge: {rel_path} ({w}x{h})")

    rgb = pil_img.convert("RGB")
    if transparent_mask is None:
        # Full opaque backdrop: quantize to 256 colors with Floyd-Steinberg
        p_img = rgb.quantize(colors=256, method=Image.Quantize.MEDIANCUT, dither=Image.Dither.FLOYDSTEINBERG)
        pal = list(p_img.getpalette()[:768])
        while len(pal) < 768:
            pal.append(0)
        p_img.putpalette(pal)
    else:
        mask = transparent_mask.convert("L")
        # Clamp opaque dark pixels so they never hit RGB (0,0,0) even in RGB444
        px_rgb = rgb.load()
        px_m = mask.load()
        clamped = Image.new("RGB", (w, h), (16, 16, 16))
        px_c = clamped.load()
        for y in range(h):
            for x in range(w):
                if px_m[x, y] > 127:
                    r, g, b = px_rgb[x, y]
                    if r < 18 and g < 18 and b < 18:
                        r, g, b = max(r, 18), max(g, 18), max(b, 18)
                    px_c[x, y] = (r, g, b)
        # Quantize opaque region to <= max_colors (leaving index 0 = (0,0,0))
        q = clamped.quantize(colors=min(max_colors, 255), method=Image.Quantize.MEDIANCUT, dither=Image.Dither.NONE)
        q_pal = list(q.getpalette()[:765])
        while len(q_pal) < 765:
            q_pal.append(0)
        # Shift palette up by 1, reserve index 0 = (0,0,0)
        pal = [0, 0, 0] + q_pal[:765]
        # Ensure no shifted palette entry is pure black
        for i in range(1, 256):
            r, g, b = pal[i * 3 : i * 3 + 3]
            if r < 16 and g < 16 and b < 16:
                pal[i * 3 : i * 3 + 3] = [18, 18, 18]
        p_img = Image.new("P", (w, h), 0)
        p_img.putpalette(pal)
        px_q = q.load()
        px_out = p_img.load()
        for y in range(h):
            for x in range(w):
                if px_m[x, y] > 127:
                    px_out[x, y] = min(255, px_q[x, y] + 1)
                else:
                    px_out[x, y] = 0

    # Write clean PCX v5 RLE 8-bit indexed bytes explicitly to guarantee exact header
    pal_bytes = bytes(p_img.getpalette()[:768])
    raw = p_img.tobytes()
    header = struct.pack(
        "<BBBBHHHHHH48sBBHHHH54s",
        10,        # manufacturer
        5,         # version 5 (256-color VGA palette)
        1,         # RLE encoding
        8,         # 8 bpp
        0, 0, w - 1, h - 1,
        72, 72,    # DPI
        bytes(48), # EGA palette
        0,         # reserved
        1,         # 1 color plane
        w,         # bytes per scanline (even)
        1,         # palette info: color
        w, h,      # screen size
        bytes(54), # filler
    )
    assert len(header) == 128

    rle = bytearray()
    for y in range(h):
        row = raw[y * w : (y + 1) * w]
        i = 0
        while i < w:
            val = row[i]
            run = 1
            while i + run < w and row[i + run] == val and run < 63:
                run += 1
            if run > 1 or val >= 0xC0:
                rle.append(0xC0 | run)
                rle.append(val)
            else:
                rle.append(val)
            i += run

    with open(out_path, "wb") as f:
        f.write(header)
        f.write(rle)
        f.write(b"\x0C")
        f.write(pal_bytes)

    # Round-trip verify with Pillow
    check = Image.open(out_path)
    assert check.size == (w, h), f"Size mismatch on {rel_path}"
    assert check.mode == "P", f"Mode mismatch on {rel_path}"
    print(f"  [OK] {rel_path:44s} {w:3d}x{h:<4d}  {os.path.getsize(out_path):6d} bytes")
    return out_path


def build_font_small():
    """8x752 X-Forge bitmap font (94 glyphs '!'..'~', each 8x8, shadow + crisp bevel)."""
    w, h = 8, 94 * 8
    img = Image.new("RGB", (w, h), (0, 0, 0))
    mask = Image.new("L", (w, h), 0)
    px = img.load()
    pm = mask.load()

    for idx in range(94):
        ch = chr(33 + idx)
        rows = FONT_5X7.get(ch, FONT_5X7['?'])
        y0 = idx * 8
        # Pass 1: 1px drop shadow at (+1, +1)
        for ry in range(7):
            bits = rows[ry]
            for rx in range(5):
                if bits & (1 << (4 - rx)):
                    sx, sy = 1 + rx + 1, y0 + ry + 1
                    if 0 <= sx < 8 and y0 <= sy < y0 + 8:
                        px[sx, sy] = (28, 32, 36)
                        pm[sx, sy] = 255
        # Pass 2: Crisp beveled white/silver core
        for ry in range(7):
            bits = rows[ry]
            # Slight vertical metallic luminance ramp
            if ry <= 1:
                col = (255, 255, 255)
            elif ry <= 4:
                col = (232, 240, 244)
            else:
                col = (196, 208, 216)
            for rx in range(5):
                if bits & (1 << (4 - rx)):
                    gx, gy = 1 + rx, y0 + ry
                    px[gx, gy] = col
                    pm[gx, gy] = 255

    save_xforge_pcx(img, "layout/fonts/arcade_small.pcx", transparent_mask=mask, max_colors=16)


def build_font_big():
    """16x1504 X-Forge bitmap font (94 glyphs '!'..'~', each 16x16, bold military stencil)."""
    w, h = 16, 94 * 16
    img = Image.new("RGB", (w, h), (0, 0, 0))
    mask = Image.new("L", (w, h), 0)
    px = img.load()
    pm = mask.load()

    for idx in range(94):
        ch = chr(33 + idx)
        rows = FONT_5X7.get(ch, FONT_5X7['?'])
        y0 = idx * 16

        # Build 12x14 bold glyph bitmap inside 16x16 cell (margin x=2..13, y=1..14)
        solid = [[False] * 16 for _ in range(16)]
        for ry in range(7):
            bits = rows[ry]
            for rx in range(5):
                if bits & (1 << (4 - rx)):
                    # 2x2 scale + slight horizontal weight for military stencil feel
                    bx = 2 + rx * 2
                    by = 1 + ry * 2
                    for dy in range(2):
                        for dx in range(2):
                            solid[by + dy][bx + dx] = True
                            if bx + dx + 1 < 14 and dx == 1:
                                # Keep inner counters open on narrow chars by not over-bolding
                                pass

        # Pass 1: 1px dark steel outline + drop shadow
        for gy in range(16):
            for gx in range(16):
                if solid[gy][gx]:
                    continue
                near = False
                for oy, ox in ((-1, 0), (1, 0), (0, -1), (0, 1), (-1, -1), (-1, 1), (1, -1), (1, 1)):
                    ny, nx = gy + oy, gx + ox
                    if 0 <= ny < 16 and 0 <= nx < 16 and solid[ny][nx]:
                        near = True
                        break
                if near:
                    px[gx, y0 + gy] = (24, 28, 36)
                    pm[gx, y0 + gy] = 255
                elif gy >= 2 and gx >= 2 and solid[gy - 2][gx - 2]:
                    px[gx, y0 + gy] = (20, 22, 28)
                    pm[gx, y0 + gy] = 255

        # Pass 2: Metallic gradient fill + top specular bevel
        for gy in range(16):
            for gx in range(16):
                if not solid[gy][gx]:
                    continue
                top_edge = (gy == 0) or not solid[gy - 1][gx]
                bot_edge = (gy == 15) or not solid[gy + 1][gx]
                if top_edge:
                    col = (255, 255, 255)
                elif bot_edge:
                    col = (152, 166, 178)
                else:
                    t = gy / 15.0
                    c = int(252 - 58 * t)
                    col = (c, min(255, c + 4), min(255, c + 10))
                px[gx, y0 + gy] = col
                pm[gx, y0 + gy] = 255

    save_xforge_pcx(img, "layout/fonts/arcade_big.pcx", transparent_mask=mask, max_colors=32)


def build_hud_time_3d(is_alien):
    """90x13 strip of 10 condensed 9x13 LED/plasma digits (0..9) for 3-digit timer."""
    w, h = 90, 13
    img = Image.new("RGB", (w, h), (0, 0, 0))
    mask = Image.new("L", (w, h), 0)
    px = img.load()
    pm = mask.load()

    if is_alien:
        c_core = (255, 64, 220)
        c_mid = (224, 20, 184)
        c_glow = (120, 16, 98)
        c_dim = (48, 16, 44)
        rel = "layout/game_screen/hud_time_3d_alien.pcx"
    else:
        c_core = (96, 255, 96)
        c_mid = (24, 220, 48)
        c_glow = (16, 128, 32)
        c_dim = (18, 46, 20)
        rel = "layout/game_screen/hud_time_3d_army.pcx"

    # Segment pixel coords inside 9x13 cell (x=1..7, y=1..11)
    segs = {
        'a': [(x, 1) for x in range(2, 7)] + [(x, 2) for x in range(3, 6)],
        'd': [(x, 11) for x in range(2, 7)] + [(x, 10) for x in range(3, 6)],
        'g': [(x, 6) for x in range(2, 7)],
        'f': [(1, y) for y in range(2, 6)] + [(2, y) for y in range(3, 6)],
        'b': [(7, y) for y in range(2, 6)] + [(6, y) for y in range(3, 6)],
        'e': [(1, y) for y in range(7, 11)] + [(2, y) for y in range(7, 10)],
        'c': [(7, y) for y in range(7, 11)] + [(6, y) for y in range(7, 10)],
    }

    for digit in range(10):
        x0 = digit * 9
        active = set(LED_7SEG[digit])
        lit = set()
        # Subtle unlit LED ghost segments for authentic 2004 display feel
        for name, coords in segs.items():
            if name not in active:
                for lx, ly in coords:
                    px[x0 + lx, ly] = c_dim
                    pm[x0 + lx, ly] = 255
        # Collect lit pixels
        for name in active:
            for lx, ly in segs[name]:
                lit.add((lx, ly))
        # Outer 1px glow halo
        for lx, ly in lit:
            for ox, oy in ((-1, 0), (1, 0), (0, -1), (0, 1)):
                nx, ny = lx + ox, ly + oy
                if 0 <= nx < 9 and 0 <= ny < 13 and (nx, ny) not in lit:
                    px[x0 + nx, ny] = c_glow
                    pm[x0 + nx, ny] = 255
        # Lit segment body + bright center highlight
        for lx, ly in lit:
            is_inner = (
                (lx - 1, ly) in lit or (lx + 1, ly) in lit
            ) and (
                (lx, ly - 1) in lit or (lx, ly + 1) in lit or ly in (1, 6, 11)
            )
            px[x0 + lx, ly] = c_core if is_inner else c_mid
            pm[x0 + lx, ly] = 255

    save_xforge_pcx(img, rel, transparent_mask=mask, max_colors=16)


def draw_bevel_box(draw, x0, y0, x1, y1, hi, mid, lo, inner_fill, scanline_col=None):
    """Draw a sharp 2004 N-Gage chamfered metallic frame."""
    draw.rectangle([x0, y0, x1, y1], fill=mid)
    # Outer bevel
    draw.line([(x0, y0), (x1, y0)], fill=hi)
    draw.line([(x0, y0), (x0, y1)], fill=hi)
    draw.line([(x0, y1), (x1, y1)], fill=lo)
    draw.line([(x1, y0), (x1, y1)], fill=lo)
    # Secondary inner bevel
    draw.line([(x0 + 1, y0 + 1), (x1 - 1, y0 + 1)], fill=hi)
    draw.line([(x0 + 1, y0 + 1), (x0 + 1, y1 - 1)], fill=hi)
    draw.line([(x0 + 1, y1 - 1), (x1 - 1, y1 - 1)], fill=lo)
    draw.line([(x1 - 1, y0 + 1), (x1 - 1, y1 - 1)], fill=lo)
    # Recessed cavity
    ix0, iy0, ix1, iy1 = x0 + 4, y0 + 4, x1 - 4, y1 - 4
    draw.rectangle([ix0, iy0, ix1, iy1], fill=inner_fill)
    draw.line([(ix0, iy0), (ix1, iy0)], fill=lo)
    draw.line([(ix0, iy0), (ix0, iy1)], fill=lo)
    draw.line([(ix0, iy1), (ix1, iy1)], fill=hi)
    draw.line([(ix1, iy0), (ix1, iy1)], fill=hi)
    if scanline_col is not None:
        for y in range(iy0 + 2, iy1, 2):
            draw.line([(ix0 + 1, y), (ix1 - 1, y)], fill=scanline_col)


def build_mission_card(is_alien):
    """166x60 beveled tactical mission briefing card (Army olive-steel / Alien purple-chitin)."""
    w, h = 166, 60
    img = Image.new("RGB", (w, h), (0, 0, 0))
    mask = Image.new("L", (w, h), 255)
    d = ImageDraw.Draw(img)
    dm = ImageDraw.Draw(mask)

    if is_alien:
        hi = (196, 98, 214)
        mid = (118, 42, 134)
        lo = (44, 16, 54)
        inner = (22, 12, 30)
        scan = (30, 16, 42)
        accent = (232, 48, 200)
        accent2 = (72, 228, 240)
        rivet_hi = (230, 150, 244)
        rel = "layout/arcade/mission_card_alien.pcx"
    else:
        hi = (144, 138, 92)
        mid = (84, 78, 48)
        lo = (34, 32, 20)
        inner = (18, 26, 18)
        scan = (24, 34, 24)
        accent = (56, 232, 88)
        accent2 = (224, 196, 64)
        rivet_hi = (186, 180, 128)
        rel = "layout/arcade/mission_card_army.pcx"

    draw_bevel_box(d, 0, 0, w - 1, h - 1, hi, mid, lo, inner, scan)

    # Top header accent strip inside frame
    d.rectangle([5, 5, w - 6, 18], fill=lo)
    d.line([(5, 19), (w - 6, 19)], fill=accent)
    d.line([(5, 5), (w - 6, 5)], fill=accent2)

    # Corner chamfer cutouts (transparent index 0 on 2px corners)
    for cx, cy in ((0, 0), (1, 0), (0, 1), (w - 1, 0), (w - 2, 0), (w - 1, 1),
                   (0, h - 1), (1, h - 1), (0, h - 2), (w - 1, h - 1), (w - 2, h - 1), (w - 1, h - 2)):
        dm.point((cx, cy), fill=0)

    # Corner rivets
    for rx, ry in ((3, 3), (w - 4, 3), (3, h - 4), (w - 4, h - 4)):
        d.point((rx, ry), fill=rivet_hi)

    # Side tactical ticks
    for ty in range(24, h - 8, 6):
        d.line([(2, ty), (3, ty)], fill=accent)
        d.line([(w - 4, ty), (w - 3, ty)], fill=accent)

    save_xforge_pcx(img, rel, transparent_mask=mask, max_colors=48)


def build_hud_bar(is_alien):
    """176x12 bottom Arcade HUD strip matching native hud.pcx / hud_Alien.pcx."""
    w, h = 176, 12
    img = Image.new("RGB", (w, h), (0, 0, 0))
    d = ImageDraw.Draw(img)

    if is_alien:
        hi = (196, 98, 214)
        mid = (114, 40, 128)
        lo = (44, 16, 52)
        cavity = (20, 10, 28)
        sep = (160, 62, 180)
        rel = "layout/arcade/hud_bar_alien.pcx"
    else:
        hi = (146, 140, 94)
        mid = (82, 76, 46)
        lo = (34, 32, 20)
        cavity = (16, 22, 16)
        sep = (116, 110, 68)
        rel = "layout/arcade/hud_bar_army.pcx"

    # Outer plate
    d.rectangle([0, 0, w - 1, h - 1], fill=mid)
    d.line([(0, 0), (w - 1, 0)], fill=hi)
    d.line([(0, h - 1), (w - 1, h - 1)], fill=lo)
    d.line([(0, 0), (0, h - 1)], fill=hi)
    d.line([(w - 1, 0), (w - 1, h - 1)], fill=lo)

    # Three recessed telemetry bays: [STAGE/LOOP] | [SCORE] | [KILLS]
    bays = [(3, 56), (60, 122), (126, w - 4)]
    for bx0, bx1 in bays:
        d.rectangle([bx0, 2, bx1, h - 3], fill=cavity)
        d.line([(bx0, 2), (bx1, 2)], fill=lo)
        d.line([(bx0, 2), (bx0, h - 3)], fill=lo)
        d.line([(bx0, h - 3), (bx1, h - 3)], fill=sep)
        d.line([(bx1, 2), (bx1, h - 3)], fill=sep)

    save_xforge_pcx(img, rel, transparent_mask=None)


def build_banner_strip():
    """168x16 metallic event banner strip (STAGE CLEAR, 30 SEC LEFT, MED-BOT)."""
    w, h = 168, 16
    img = Image.new("RGB", (w, h), (0, 0, 0))
    mask = Image.new("L", (w, h), 255)
    d = ImageDraw.Draw(img)
    dm = ImageDraw.Draw(mask)

    hi = (224, 192, 92)
    mid = (72, 78, 86)
    lo = (26, 30, 36)
    inner = (22, 28, 36)
    d.rectangle([0, 0, w - 1, h - 1], fill=mid)
    d.line([(2, 0), (w - 3, 0)], fill=hi)
    d.line([(2, h - 1), (w - 3, h - 1)], fill=hi)
    d.line([(0, 2), (0, h - 3)], fill=hi)
    d.line([(w - 1, 2), (w - 1, h - 3)], fill=hi)
    d.rectangle([3, 2, w - 4, h - 3], fill=inner)
    d.line([(3, 2), (w - 4, 2)], fill=lo)
    d.line([(3, h - 3), (w - 4, h - 3)], fill=(120, 132, 146))

    # Left/right amber chevron accents
    for y in range(4, h - 4):
        d.line([(4, y), (7, y)], fill=(236, 176, 40) if (y % 2 == 0) else (140, 96, 20))
        d.line([(w - 8, y), (w - 5, y)], fill=(236, 176, 40) if (y % 2 == 0) else (140, 96, 20))

    # Chamfered corners
    for cx, cy in ((0, 0), (1, 0), (0, 1), (w - 1, 0), (w - 2, 0), (w - 1, 1),
                   (0, h - 1), (1, h - 1), (0, h - 2), (w - 1, h - 1), (w - 2, h - 1), (w - 1, h - 2)):
        dm.point((cx, cy), fill=0)

    save_xforge_pcx(img, "layout/arcade/banner_strip.pcx", transparent_mask=mask, max_colors=32)


def fit_cover(src_img, tw, th):
    """Aspect-preserving cover crop + high-quality Lanczos resize + gentle crispness."""
    sw, sh = src_img.size
    scale = max(tw / sw, th / sh)
    nw, nh = int(round(sw * scale)), int(round(sh * scale))
    resized = src_img.resize((nw, nh), Image.Resampling.LANCZOS)
    x0 = (nw - tw) // 2
    y0 = (nh - th) // 2
    cropped = resized.crop((x0, y0, x0 + tw, y0 + th))
    cropped = ImageEnhance.Sharpness(cropped).enhance(1.18)
    cropped = ImageEnhance.Contrast(cropped).enhance(1.06)
    return cropped


def build_splash():
    """178x208 Alien Front Arcade splash screen from Nano Banana splash_src."""
    src = Image.open(find_artifact("splash_src_")).convert("RGB")
    im = fit_cover(src, 178, 208)
    save_xforge_pcx(im, "splash_afo.pcx", transparent_mask=None)


def build_continue_bg():
    """176x208 Continue? backdrop from Nano Banana continue_src."""
    src = Image.open(find_artifact("continue_src_")).convert("RGB")
    im = fit_cover(src, 176, 208)
    save_xforge_pcx(im, "layout/arcade/continue_bg.pcx", transparent_mask=None)


def build_results_and_score_bgs():
    """
    176x208 Results, Enter Initials, and Arcade High Scores backdrops derived from
    Nano Banana results_src (100% original art, zero prototype rips).
    """
    src = Image.open(find_artifact("results_src_")).convert("RGB")
    base = fit_cover(src, 176, 208)
    save_xforge_pcx(base, "layout/arcade/results_bg.pcx", transparent_mask=None)

    # Enter Initials backdrop: add 3 clean recessed tactical letter slots centered inside the panel
    enter = base.copy()
    d = ImageDraw.Draw(enter)
    # Recessed header divider line inside silver-steel panel
    d.line([(18, 66), (157, 66)], fill=(64, 168, 108))
    # 3 metallic letter boxes (32x34 each, centered horizontally)
    for i in range(3):
        bx0 = 32 + i * 40
        by0 = 96
        bx1 = bx0 + 32
        by1 = by0 + 34
        d.rectangle([bx0, by0, bx1, by1], fill=(12, 24, 22))
        d.rectangle([bx0, by0, bx1, by1], outline=(112, 164, 152))
        d.line([(bx0 + 1, by0 + 1), (bx1 - 1, by0 + 1)], fill=(36, 62, 58))
        d.line([(bx0 + 1, by1 - 1), (bx1 - 1, by1 - 1)], fill=(156, 206, 190))
    save_xforge_pcx(enter, "enterscore_background.pcx", transparent_mask=None)

    # High Scores backdrop: taller dark translucent data list box for 10 clean rows
    hs = base.copy()
    d2 = ImageDraw.Draw(hs)
    # Subtle dark panel spanning y=38..176 inside the existing frame width
    d2.rectangle([10, 38, 165, 176], fill=(10, 18, 26))
    d2.rectangle([10, 38, 165, 176], outline=(168, 182, 196))
    d2.rectangle([11, 39, 164, 175], outline=(68, 80, 94))
    # Header bar
    d2.rectangle([12, 40, 163, 55], fill=(22, 38, 52))
    d2.line([(12, 56), (163, 56)], fill=(72, 208, 128))
    # Subtle alternating row bands for 10 entries (11px each, y=60..170)
    for r in range(10):
        ry0 = 60 + r * 11
        if r % 2 == 1:
            d2.rectangle([13, ry0, 162, ry0 + 10], fill=(15, 25, 36))
    save_xforge_pcx(hs, "highscore_background.pcx", transparent_mask=None)


def build_rank_badges():
    """
    128x32 strip of 4 crisp 32x32 rank medals (S, A, B, C) extracted from
    Nano Banana ranks_src with palette index 0 = (0,0,0) transparency.
    """
    src = Image.open(find_artifact("ranks_src_")).convert("RGB")
    sw, sh = src.size
    px = src.load()

    # Detect non-black horizontal spans to cleanly isolate all 4 emblems
    col_active = []
    for x in range(sw):
        hit = False
        for y in range(0, sh, 2):
            r, g, b = px[x, y]
            if r > 22 or g > 22 or b > 22:
                hit = True
                break
        col_active.append(hit)

    spans = []
    in_span = False
    start = 0
    for x, active in enumerate(col_active):
        if active and not in_span:
            start = x
            in_span = True
        elif not active and in_span:
            if x - start > sw // 16:
                spans.append((start, x))
            in_span = False
    if in_span and sw - start > sw // 16:
        spans.append((start, sw))

    if len(spans) != 4:
        # Fallback to 4 equal horizontal quarters
        q = sw // 4
        spans = [(i * q, (i + 1) * q) for i in range(4)]

    strip = Image.new("RGB", (128, 32), (0, 0, 0))
    strip_mask = Image.new("L", (128, 32), 0)

    for i, (sx0, sx1) in enumerate(spans):
        # Find tight vertical bounds inside span
        top, bot = sh, 0
        for y in range(sh):
            for x in range(sx0, sx1, 2):
                r, g, b = px[x, y]
                if r > 22 or g > 22 or b > 22:
                    if y < top:
                        top = y
                    if y > bot:
                        bot = y
                    break
        pad = 4
        crop = src.crop((max(0, sx0 - pad), max(0, top - pad), min(sw, sx1 + pad), min(sh, bot + pad)))
        cw, ch = crop.size
        # Fit into 30x30 centered inside 32x32 cell
        scale = min(30.0 / cw, 30.0 / ch)
        nw = max(1, int(round(cw * scale)))
        nh = max(1, int(round(ch * scale)))
        icon = crop.resize((nw, nh), Image.Resampling.LANCZOS)
        icon = ImageEnhance.Sharpness(icon).enhance(1.25)

        # Build clean alpha mask (black background < threshold -> transparent)
        imask = Image.new("L", (nw, nh), 0)
        ipx = icon.load()
        mpx = imask.load()
        for y in range(nh):
            for x in range(nw):
                r, g, b = ipx[x, y]
                if max(r, g, b) >= 24:
                    mpx[x, y] = 255

        ox = i * 32 + (32 - nw) // 2
        oy = (32 - nh) // 2
        strip.paste(icon, (ox, oy))
        strip_mask.paste(imask, (ox, oy))

    save_xforge_pcx(strip, "layout/arcade/rank_badges.pcx", transparent_mask=strip_mask, max_colors=240)


def build_contact_sheet():
    """Render a visual verification contact sheet of all generated PCX assets & fonts."""
    sheet = Image.new("RGB", (760, 480), (24, 28, 36))
    d = ImageDraw.Draw(sheet)

    def paste_pcx(rel, x, y, scale=1, label=None):
        im = Image.open(os.path.join(OUT_ROOT, rel)).convert("RGB")
        if scale > 1:
            im = im.resize((im.width * scale, im.height * scale), Image.Resampling.NEAREST)
        sheet.paste(im, (x, y))
        if label:
            d.text((x, y + im.height + 2), label, fill=(210, 220, 230))

    # Row 1: Fullscreen backdrops (1x)
    paste_pcx("splash_afo.pcx", 10, 10, 1, "splash_afo (178x208)")
    paste_pcx("layout/arcade/continue_bg.pcx", 198, 10, 1, "continue_bg (176x208)")
    paste_pcx("layout/arcade/results_bg.pcx", 384, 10, 1, "results_bg (176x208)")
    paste_pcx("enterscore_background.pcx", 570, 10, 1, "enterscore_bg (176x208)")

    # Row 2: Highscore + Mission cards + HUD bars + Banners + Rank badges
    paste_pcx("highscore_background.pcx", 10, 240, 1, "highscore_bg (176x208)")
    paste_pcx("layout/arcade/mission_card_army.pcx", 198, 240, 1, "mission_card_army")
    paste_pcx("layout/arcade/mission_card_alien.pcx", 374, 240, 1, "mission_card_alien")
    paste_pcx("layout/arcade/hud_bar_army.pcx", 198, 318, 1, "hud_bar_army")
    paste_pcx("layout/arcade/hud_bar_alien.pcx", 384, 318, 1, "hud_bar_alien")
    paste_pcx("layout/arcade/banner_strip.pcx", 198, 348, 1, "banner_strip")
    paste_pcx("layout/arcade/rank_badges.pcx", 376, 344, 2, "rank_badges (2x)")
    paste_pcx("layout/game_screen/hud_time_3d_army.pcx", 198, 382, 2, "hud_time_3d_army (2x)")
    paste_pcx("layout/game_screen/hud_time_3d_alien.pcx", 198, 424, 2, "hud_time_3d_alien (2x)")

    # Font sample preview rendered directly from arcade_small.pcx & arcade_big.pcx
    fsmall = Image.open(os.path.join(OUT_ROOT, "layout/fonts/arcade_small.pcx")).convert("RGB")
    fbig = Image.open(os.path.join(OUT_ROOT, "layout/fonts/arcade_big.pcx")).convert("RGB")
    sample_big = "STAGE 1 ARCADE"
    cx = 550
    for ch in sample_big:
        if ch == ' ':
            cx += 6
            continue
        idx = ord(ch) - 33
        if 0 <= idx < 94:
            g = fbig.crop((0, idx * 16, 16, (idx + 1) * 16))
            sheet.paste(g, (cx, 244))
            cx += 13
    sample_sm = "SCORE 012500 KILLS 15"
    cx = 550
    for ch in sample_sm:
        if ch == ' ':
            cx += 5
            continue
        idx = ord(ch) - 33
        if 0 <= idx < 94:
            g = fsmall.crop((0, idx * 8, 8, (idx + 1) * 8))
            sheet.paste(g, (cx, 272))
            cx += 7
    d.text((550, 290), "arcade_big + arcade_small", fill=(180, 240, 180))

    out_sheet = os.path.join(ARTIFACT_DIR, "scratch", "arcade_contact_sheet.png")
    os.makedirs(os.path.dirname(out_sheet), exist_ok=True)
    sheet.save(out_sheet)
    print(f"  [OK] Contact sheet written to {out_sheet}")


def main():
    print(f"Building Alien Front Arcade custom PCX asset pack -> {OUT_ROOT}")
    build_font_small()
    build_font_big()
    build_hud_time_3d(is_alien=False)
    build_hud_time_3d(is_alien=True)
    build_splash()
    build_mission_card(is_alien=False)
    build_mission_card(is_alien=True)
    build_hud_bar(is_alien=False)
    build_hud_bar(is_alien=True)
    build_banner_strip()
    build_continue_bg()
    build_results_and_score_bgs()
    build_rank_badges()
    build_contact_sheet()
    print("Done! All 15 custom PCX assets built and verified.")


if __name__ == "__main__":
    main()
