#!/usr/bin/env python3
"""Fathammer X-Forge CFL3 archive inspector and unpacker.

Verified against Alien Front (N-Gage) AFO.cfl:
  Header (20 bytes):
    0x00: 4s  magic ("CFL3")
    0x04: u32 toc_offset
    0x08: u32 toc_uncompressed_size
    0x0C: u32 header_field_0c
    0x10: u32 header_field_10
  TOC block at toc_offset:
    +0x00: u32 comp_id (0=raw, 1=zlib/deflate)
    +0x04: u32 compressed_size
    +0x08: u32 uncompressed_size
    +0x0C: compressed/raw TOC bytes
  TOC entries (packed sequentially):
    u32 uncompressed_size
    u32 file_offset
    u32 comp_type (0=stored, 1=zlib/deflate)
    u16 name_len
    bytes[name_len] path (ASCII, forward slashes)
  Data blocks at file_offset:
    If comp_type == 0: u32 raw_size, followed by raw bytes of length raw_size
    If comp_type == 1: u32 compressed_size, u32 uncompressed_size, zlib stream
  Footer (8 bytes at EOF):
    u32 total_file_size
    4s  "3CFL"
"""

import argparse
import hashlib
import json
import os
import struct
import sys
import zlib


def decompress_zlib_lenient(buf: bytes, expected_size: int) -> bytes:
    """Decompress zlib stream, tolerating zeroed/missing Adler-32 trailers."""
    if len(buf) >= 2 and buf[:2] in (b"\x78\x9c", b"\x78\xda", b"\x78\x01", b"\x78\x5e"):
        try:
            out = zlib.decompress(buf)
            if len(out) == expected_size:
                return out
        except zlib.error:
            pass
        out = zlib.decompress(buf[2:], -15)
        return out
    return zlib.decompress(buf, -15)


def parse_cfl3(path: str):
    with open(path, "rb") as f:
        data = f.read()

    if data[:4] != b"CFL3" or data[-4:] != b"3CFL":
        raise ValueError(f"Not a valid CFL3 archive: magic={data[:4]!r} tail={data[-4:]!r}")

    toc_off, toc_usz_hdr, u2, u3 = struct.unpack_from("<IIII", data, 4)
    comp_id, csz, usz = struct.unpack_from("<III", data, toc_off)
    raw_toc = data[toc_off + 12 : toc_off + 12 + csz]
    toc_bytes = raw_toc if comp_id == 0 else decompress_zlib_lenient(raw_toc, usz)

    entries = []
    pos = 0
    while pos < len(toc_bytes):
        entry_usz, entry_off, entry_ct, name_len = struct.unpack_from("<IIIH", toc_bytes, pos)
        pos += 14
        name = toc_bytes[pos : pos + name_len].decode("ascii", "replace")
        pos += name_len
        entries.append(
            {
                "name": name,
                "offset": entry_off,
                "uncompressed_size": entry_usz,
                "comp_type": entry_ct,
            }
        )

    return data, {
        "file_size": len(data),
        "toc_offset": toc_off,
        "toc_comp_id": comp_id,
        "toc_compressed_size": csz,
        "toc_uncompressed_size": usz,
        "entry_count": len(entries),
    }, entries


def extract_entry(data: bytes, entry: dict) -> bytes:
    off = entry["offset"]
    usz = entry["uncompressed_size"]
    ct = entry["comp_type"]
    if ct == 0:
        raw_sz = struct.unpack_from("<I", data, off)[0]
        if raw_sz != usz:
            raise ValueError(
                f"Stored size mismatch for {entry['name']}: hdr={raw_sz}, toc={usz}"
            )
        return data[off + 4 : off + 4 + raw_sz]
    c_sz, u_sz = struct.unpack_from("<II", data, off)
    chunk = data[off + 8 : off + 8 + c_sz]
    out = decompress_zlib_lenient(chunk, u_sz)
    if len(out) != usz:
        raise ValueError(
            f"Size mismatch for {entry['name']}: got {len(out)}, expected {usz} (hdr {u_sz})"
        )
    return out


def cmd_list(args):
    _, meta, entries = parse_cfl3(args.archive)
    print(
        f"CFL3 Archive: {args.archive} ({meta['file_size']} bytes, {meta['entry_count']} entries)"
    )
    for i, e in enumerate(entries):
        print(
            f"{i:4d}  off=0x{e['offset']:06X}  ct={e['comp_type']}  size={e['uncompressed_size']:8d}  {e['name']}"
        )


def cmd_unpack(args):
    data, meta, entries = parse_cfl3(args.archive)
    os.makedirs(args.output, exist_ok=True)
    seen = {}
    manifest = []
    ok = 0
    dups = 0

    for idx, e in enumerate(entries):
        payload = extract_entry(data, e)
        sha = hashlib.sha256(payload).hexdigest()[:16]
        norm = e["name"].replace("\\", "/").lstrip("/")
        if norm in seen:
            dups += 1
            same_content = seen[norm] == sha
            manifest.append(
                {
                    "index": idx,
                    "name": norm,
                    "size": len(payload),
                    "sha256_16": sha,
                    "duplicate_of_earlier": True,
                    "identical_to_earlier": same_content,
                }
            )
            continue

        seen[norm] = sha
        out_path = os.path.join(args.output, *norm.split("/"))
        os.makedirs(os.path.dirname(out_path), exist_ok=True)
        with open(out_path, "wb") as out_f:
            out_f.write(payload)
        ok += 1
        manifest.append(
            {
                "index": idx,
                "name": norm,
                "size": len(payload),
                "sha256_16": sha,
                "duplicate_of_earlier": False,
            }
        )

    manifest_path = os.path.join(args.output, "_cfl3_manifest.json")
    with open(manifest_path, "w", encoding="utf-8") as mf:
        json.dump({"meta": meta, "entries": manifest}, mf, indent=2)

    print(
        f"Extracted {ok} unique files ({dups} duplicate TOC entries) to {args.output}. Manifest: {manifest_path}"
    )


def main():
    parser = argparse.ArgumentParser(description="Fathammer X-Forge CFL3 tool")
    sub = parser.add_subparsers(dest="cmd", required=True)

    p_list = sub.add_parser("list", help="List entries in a CFL3 archive")
    p_list.add_argument("archive")
    p_list.set_defaults(func=cmd_list)

    p_unp = sub.add_parser("unpack", help="Unpack all entries from a CFL3 archive")
    p_unp.add_argument("archive")
    p_unp.add_argument("output")
    p_unp.set_defaults(func=cmd_unpack)

    args = parser.parse_args()
    args.func(args)


if __name__ == "__main__":
    main()
