#!/usr/bin/env python3
"""
Alien Front Online (Dreamcast) -> N-Gage PC Recomp Audio Pack Importer
======================================================================
Zero-dependency Python 3 script that extracts and decodes CRI ADX tracks
directly from a user-supplied Dreamcast Alien Front Online .gdi disc folder
(or an extracted directory of .ADX files) into the local `packs/` folder:

  packs/bgm_menu.wav               <- WAITING.ADX (or CHOOSE_ARMY.ADX)
  packs/bgm_human_0.wav            <- ARMY_DC.ADX     (City)
  packs/bgm_human_1.wav            <- ARMY1.ADX       (Cave)
  packs/bgm_human_2.wav            <- ARMY2.ADX       (Beach)
  packs/bgm_human_3.wav            <- ARMY3.ADX       (Airport)
  packs/bgm_alien_0.wav            <- ALIEN_DC.ADX    (City)
  packs/bgm_alien_1.wav            <- ALIEN4.ADX      (Cave)
  packs/bgm_alien_2.wav            <- ALIEN2.ADX      (Beach)
  packs/bgm_alien_3.wav            <- ALIEN3.ADX      (Airport)
  packs/announcer_start_human.wav  <- V50ALRIGHT.ADX   (Human start voice, 2.7s)
  packs/announcer_start_alien.wav  <- V16LET.ADX       (Alien start voice, 4.1s)
  packs/announcer_win_human.wav    <- V26WELL.ADX      (Human stage clear voice, 1.5s)
  packs/announcer_win_alien.wav    <- V22THEHUMANS.ADX (Alien stage clear voice, 3.9s)

Usage:
  python tools/import_dc_audio.py
  python tools/import_dc_audio.py path/to/disc_folder_or_file.gdi
  python tools/import_dc_audio.py --gdi reference/dreamcast --out packs
  python tools/import_dc_audio.py --adx-dir path/to/adx_files --out packs
"""

import argparse
import math
import os
import shlex
import struct
import sys
import wave


DEFAULT_MAPPING = {
    "bgm_menu.wav":              ["WAITING.ADX", "CHOOSE_ARMY.ADX", "CHOOSE_ALIEN.ADX"],
    "bgm_human_0.wav":           ["ARMY_DC.ADX", "ARMY_PARIS.ADX", "ARMY1.ADX"],
    "bgm_human_1.wav":           ["ARMY1.ADX", "ARMY_TOKYO.ADX", "ARMY_DC.ADX"],
    "bgm_human_2.wav":           ["ARMY2.ADX", "ARMY_PARIS.ADX", "ARMY1.ADX"],
    "bgm_human_3.wav":           ["ARMY3.ADX", "ARMY_TOKYO.ADX", "ARMY1.ADX"],
    "bgm_alien_0.wav":           ["ALIEN_DC.ADX", "ALIEN_PARIS.ADX", "ALIEN2.ADX"],
    "bgm_alien_1.wav":           ["ALIEN4.ADX", "ALIEN_TOKYO.ADX", "ALIEN_DC.ADX"],
    "bgm_alien_2.wav":           ["ALIEN2.ADX", "ALIEN_PARIS.ADX", "ALIEN_DC.ADX"],
    "bgm_alien_3.wav":           ["ALIEN3.ADX", "ALIEN_TOKYO.ADX", "ALIEN2.ADX"],
    "announcer_start_human.wav": ["V50ALRIGHT.ADX", "V49ALRIGHT.ADX", "V54WE.ADX"],
    "announcer_start_alien.wav": ["V16LET.ADX", "V17LETS.ADX", "V18EXTERMINATE.ADX"],
    "announcer_win_human.wav":   ["V26WELL.ADX", "V27OURNEXT.ADX"],
    "announcer_win_alien.wav":   ["V22THEHUMANS.ADX", "V23THIS.ADX", "V18EXTERMINATE.ADX"],
}


def find_gdi_in_dir(directory: str):
    """Return the first .gdi file in directory (safe for paths containing [ or ])."""
    if not directory or not os.path.isdir(directory):
        return None
    matches = sorted(
        fn for fn in os.listdir(directory)
        if fn.lower().endswith(".gdi") and os.path.isfile(os.path.join(directory, fn))
    )
    return os.path.join(directory, matches[0]) if matches else None


def find_adx_in_dir(directory: str):
    """Return True if directory contains any .ADX files."""
    if not directory or not os.path.isdir(directory):
        return False
    return any(
        fn.lower().endswith(".adx") and os.path.isfile(os.path.join(directory, fn))
        for fn in os.listdir(directory)
    )


def resolve_default_out_dir() -> str:
    """Resolve packs/ inside the game/project root when run from tools/ or reference/dreamcast/."""
    script_dir = os.path.dirname(os.path.abspath(__file__))
    candidates = [
        os.getcwd(),
        os.path.dirname(os.getcwd()),
        script_dir,
        os.path.dirname(script_dir),
        os.path.dirname(os.path.dirname(script_dir)),
    ]
    for d in candidates:
        if not d or not os.path.isdir(d):
            continue
        if (
            os.path.isfile(os.path.join(d, "AlienFront_x64.exe"))
            or os.path.isfile(os.path.join(d, "build", "AlienFront_x64.exe"))
            or os.path.isdir(os.path.join(d, "assets", "canonical"))
        ):
            return os.path.join(d, "packs")
    return os.path.join(os.getcwd(), "packs")


class GdiDisc:
    """Minimal pure-Python Dreamcast .gdi ISO-9660 reader (handles multi-track 2352-byte bins)."""

    def __init__(self, gdi_path: str):
        if os.path.isdir(gdi_path):
            found = find_gdi_in_dir(gdi_path)
            if not found:
                raise FileNotFoundError(f"No .gdi file found in directory: {gdi_path}")
            gdi_path = found
        self.gdi_path = os.path.abspath(gdi_path)
        self.gdi_dir = os.path.dirname(self.gdi_path)
        self.tracks = []
        self._raw_offset = 16
        dir_map = {fn.lower(): fn for fn in os.listdir(self.gdi_dir)}
        with open(self.gdi_path, "r", encoding="utf-8", errors="ignore") as f:
            lines = [ln.strip() for ln in f if ln.strip()]
        for ln in lines[1:]:
            try:
                parts = shlex.split(ln)
            except ValueError:
                parts = ln.split()
            if len(parts) < 5:
                continue
            tno = int(parts[0])
            lba = int(parts[1])
            ctrl = int(parts[2])
            sec_sz = int(parts[3])
            fname = parts[4].strip('"')
            fpath = os.path.join(self.gdi_dir, fname)
            if not os.path.exists(fpath):
                alt = dir_map.get(os.path.basename(fname).lower())
                if alt:
                    fpath = os.path.join(self.gdi_dir, alt)
            if os.path.exists(fpath):
                n_sec = os.path.getsize(fpath) // sec_sz
                self.tracks.append({
                    "num": tno, "lba": lba, "end_lba": lba + n_sec,
                    "ctrl": ctrl, "sec_sz": sec_sz, "path": fpath,
                })
        if not self.tracks:
            raise FileNotFoundError(f"No track .bin/.raw files referenced by {self.gdi_path} were found in {self.gdi_dir}")
        self._handles = {}
        self.files = {}
        self._parse_iso()

    def close(self):
        for fp in self._handles.values():
            fp.close()
        self._handles.clear()

    def _read_sector_2048(self, lba: int) -> bytes:
        for tr in self.tracks:
            if tr["lba"] <= lba < tr["end_lba"]:
                fp = self._handles.get(tr["path"])
                if fp is None:
                    fp = open(tr["path"], "rb")
                    self._handles[tr["path"]] = fp
                off = (lba - tr["lba"]) * tr["sec_sz"]
                if tr["sec_sz"] == 2352:
                    off += self._raw_offset
                fp.seek(off)
                return fp.read(2048)
        raise ValueError(f"LBA {lba} not covered by any track in GDI")

    def _parse_iso(self):
        pvd = None
        for hdr_off in (16, 24):
            self._raw_offset = hdr_off
            cand = self._read_sector_2048(45016)
            if cand[1:6] == b"CD001":
                pvd = cand
                break
        if pvd is None:
            raise ValueError("Dreamcast ISO-9660 Primary Volume Descriptor not found at LBA 45016")
        root_lba = struct.unpack_from("<I", pvd, 156 + 2)[0]
        root_sz = struct.unpack_from("<I", pvd, 156 + 10)[0]
        self._walk_dir(root_lba, root_sz)

    def _walk_dir(self, dir_lba: int, dir_sz: int):
        nsec = (dir_sz + 2047) // 2048
        data = b"".join(self._read_sector_2048(dir_lba + i) for i in range(nsec))
        pos = 0
        while pos < dir_sz:
            rl = data[pos]
            if rl == 0:
                pos = ((pos // 2048) + 1) * 2048
                continue
            flba = struct.unpack_from("<I", data, pos + 2)[0]
            fsz = struct.unpack_from("<I", data, pos + 10)[0]
            flags = data[pos + 25]
            nlen = data[pos + 32]
            name = data[pos + 33:pos + 33 + nlen].decode("ascii", "ignore").split(";")[0]
            if name not in ("\x00", "\x01", "", ".", ".."):
                if flags & 2:
                    self._walk_dir(flba, fsz)
                else:
                    self.files[name.upper()] = (flba, fsz)
            pos += rl

    def read_file(self, name_upper: str) -> bytes:
        flba, fsz = self.files[name_upper]
        nsec = (fsz + 2047) // 2048
        chunks = [self._read_sector_2048(flba + i) for i in range(nsec)]
        return b"".join(chunks)[:fsz]


def decode_adx_to_mono_pcm(adx_bytes: bytes, target_rate: int = 11025, max_seconds: float = 120.0):
    """
    Decode standard CRI ADX (type 3, 4-bit ADPCM) to 16-bit mono PCM resampled to target_rate.
    Pure Python implementation of CRI's 2-pole predictive ADPCM filter.
    """
    if len(adx_bytes) < 20 or struct.unpack_from(">H", adx_bytes, 0)[0] != 0x8000:
        raise ValueError("Not a valid CRI ADX file (missing 0x8000 magic)")

    copyright_off = struct.unpack_from(">H", adx_bytes, 2)[0]
    encoding_type = adx_bytes[4]
    block_size = adx_bytes[5]
    sample_bits = adx_bytes[6]
    channels = adx_bytes[7]
    sample_rate = struct.unpack_from(">I", adx_bytes, 8)[0]
    total_samples = struct.unpack_from(">I", adx_bytes, 12)[0]
    highpass_hz = struct.unpack_from(">H", adx_bytes, 16)[0]

    if encoding_type != 3 or sample_bits != 4 or block_size != 18:
        raise ValueError(f"Unsupported ADX format: enc={encoding_type} bits={sample_bits} blk={block_size}")

    data_off = copyright_off + 4
    # Standard CRI ADX 2-pole filter coefficients (12-bit fixed point)
    a = math.sqrt(2.0) - math.cos(2.0 * math.pi * highpass_hz / float(sample_rate))
    b = math.sqrt(2.0) - 1.0
    c = (a - math.sqrt((a + b) * (a - b))) / b
    coef1 = int(math.floor(c * 8192.0 + 0.5))
    coef2 = int(math.floor(-(c * c) * 4096.0 + 0.5))

    max_in_samples = min(total_samples, int(sample_rate * max_seconds))
    samples_per_block = (block_size - 2) * 2  # 32 samples per 18-byte block
    total_blocks = (max_in_samples + samples_per_block - 1) // samples_per_block

    # Decode and downsample on the fly to target_rate mono for fast pure-Python speed
    step = float(sample_rate) / float(target_rate)
    next_emit = 0.0
    in_idx = 0

    s1 = [0] * channels
    s2 = [0] * channels
    out_pcm = bytearray()
    pos = data_off
    end_pos = len(adx_bytes)

    for _ in range(total_blocks):
        if pos + block_size * channels > end_pos:
            break
        blk_ch = []
        for ch in range(channels):
            scale = (struct.unpack_from(">H", adx_bytes, pos)[0] & 0x1FFF) + 1
            raw = adx_bytes[pos + 2:pos + block_size]
            pos += block_size
            p1 = s1[ch]
            p2 = s2[ch]
            ch_out = [0] * 32
            oi = 0
            for byte in raw:
                hi = byte >> 4
                if hi >= 8:
                    hi -= 16
                d = hi * scale + ((coef1 * p1 + coef2 * p2) >> 12)
                if d > 32767:
                    d = 32767
                elif d < -32768:
                    d = -32768
                p2 = p1
                p1 = d
                ch_out[oi] = d
                oi += 1

                lo = byte & 0x0F
                if lo >= 8:
                    lo -= 16
                d = lo * scale + ((coef1 * p1 + coef2 * p2) >> 12)
                if d > 32767:
                    d = 32767
                elif d < -32768:
                    d = -32768
                p2 = p1
                p1 = d
                ch_out[oi] = d
                oi += 1
            s1[ch] = p1
            s2[ch] = p2
            blk_ch.append(ch_out)

        for i in range(32):
            if in_idx >= max_in_samples:
                break
            if in_idx >= next_emit:
                if channels == 1:
                    val = blk_ch[0][i]
                else:
                    val = (blk_ch[0][i] + blk_ch[1][i]) >> 1
                out_pcm += struct.pack("<h", val)
                next_emit += step
            in_idx += 1

    return bytes(out_pcm), target_rate, sample_rate, channels


def write_mono_wav(path: str, pcm_bytes: bytes, sample_rate: int):
    with wave.open(path, "wb") as wf:
        wf.setnchannels(1)
        wf.setsampwidth(2)
        wf.setframerate(sample_rate)
        wf.writeframes(pcm_bytes)


def main():
    ap = argparse.ArgumentParser(description="Import Dreamcast Alien Front Online ADX audio into packs/ WAVs.")
    ap.add_argument("source", nargs="?", help="Optional .gdi file, folder with .gdi + track*.bin, or folder of .ADX files")
    ap.add_argument("--gdi", help="Path to Dreamcast .gdi file or folder containing .gdi and track*.bin")
    ap.add_argument("--adx-dir", help="Path to a folder containing already-extracted .ADX files")
    ap.add_argument("--out", default=None, help="Output directory (default: auto-detect game packs/ folder)")
    ap.add_argument("--rate", type=int, default=11025, help="Output WAV sample rate in Hz (default: 11025)")
    ap.add_argument("--list", action="store_true", help="List available .ADX audio files on the disc and exit")
    ap.add_argument("--menu", default="", help="Override source ADX for bgm_menu.wav")
    ap.add_argument("--human", default="", help="Override source ADX for bgm_human.wav")
    ap.add_argument("--alien", default="", help="Override source ADX for bgm_alien.wav")
    args = ap.parse_args()

    if args.source and not args.gdi and not args.adx_dir:
        if os.path.isfile(args.source) or find_gdi_in_dir(args.source):
            args.gdi = args.source
        elif find_adx_in_dir(args.source):
            args.adx_dir = args.source
        else:
            ap.error(f"No .gdi or .ADX files found at: {args.source}")

    if not args.gdi and not args.adx_dir:
        script_dir = os.path.dirname(os.path.abspath(__file__))
        search_dirs = [
            os.getcwd(),
            script_dir,
            os.path.join(os.getcwd(), "reference", "dreamcast"),
            os.path.join(os.path.dirname(script_dir), "reference", "dreamcast"),
        ]
        for d in search_dirs:
            found = find_gdi_in_dir(d)
            if found:
                args.gdi = found
                print(f"[auto] Found Dreamcast GDI: {found}")
                break
        if not args.gdi:
            for d in search_dirs:
                if find_adx_in_dir(d):
                    args.adx_dir = d
                    print(f"[auto] Found ADX folder: {d}")
                    break
        if not args.gdi and not args.adx_dir:
            ap.error("No .gdi or .ADX files found automatically. Pass --gdi <folder_or_gdi> or --adx-dir <folder>.")

    out_dir = args.out if args.out else resolve_default_out_dir()

    disc = None
    adx_files = {}
    if args.gdi:
        disc = GdiDisc(args.gdi)
        adx_files = {k: v for k, v in disc.files.items() if k.endswith(".ADX")}
    else:
        for fn in os.listdir(args.adx_dir):
            if fn.upper().endswith(".ADX"):
                full = os.path.join(args.adx_dir, fn)
                adx_files[fn.upper()] = (full, os.path.getsize(full))

    if args.list:
        print(f"Found {len(adx_files)} ADX files:")
        for k in sorted(adx_files):
            print(f"  {k:<22} ({adx_files[k][1]:>9} bytes)")
        if disc:
            disc.close()
        return 0

    os.makedirs(out_dir, exist_ok=True)
    mapping = {k: list(v) for k, v in DEFAULT_MAPPING.items()}
    if args.menu:
        mapping["bgm_menu.wav"].insert(0, args.menu.upper())
    if args.human:
        mapping["bgm_human.wav"].insert(0, args.human.upper())
    if args.alien:
        mapping["bgm_alien.wav"].insert(0, args.alien.upper())

    converted = 0
    for out_name, candidates in mapping.items():
        chosen = None
        for cand in candidates:
            if cand.upper() in adx_files:
                chosen = cand.upper()
                break
        if not chosen:
            print(f"[skip] {out_name}: none of {candidates} found")
            continue
        raw = disc.read_file(chosen) if disc else open(adx_files[chosen][0], "rb").read()
        out_path = os.path.join(out_dir, out_name)
        print(f"[decode] {chosen} -> {out_path} ...", end=" ", flush=True)
        pcm, out_sr, in_sr, ch = decode_adx_to_mono_pcm(raw, target_rate=args.rate)
        write_mono_wav(out_path, pcm, out_sr)
        dur = (len(pcm) // 2) / float(out_sr)
        print(f"OK ({in_sr}Hz {ch}ch -> {out_sr}Hz mono, {dur:.1f}s)")
        converted += 1

    if disc:
        disc.close()
    print(f"[done] Imported {converted} Dreamcast audio tracks into {os.path.abspath(out_dir)}")
    print("Enable PACKS/ AUDIO in the F10 menu (or pass --audio-pack) to hear them in-game.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
