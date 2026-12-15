#!/usr/bin/env python3
"""Fathammer X-Forge PR3 v3 particle file inspector (magic 'PS\\0\\3')."""

import argparse
import os
import re
import struct


def inspect_pr3(path: str):
    data = open(path, "rb").read()
    if data[:4] != b"PS\x00\x03":
        raise ValueError(f"{path}: bad PR3 magic {data[:4]!r}")
    # Extract embedded printable texture/strings and key float params
    strs = [m.group(0).decode("ascii") for m in re.finditer(rb"[\x20-\x7e]{4,}", data[4:])]
    print(f"OK {os.path.relpath(path):40s} size={len(data):4d}B magic=PS\\0\\3 strings={strs}")


def main():
    ap = argparse.ArgumentParser(description="Inspect X-Forge .pr3 particle files")
    ap.add_argument("paths", nargs="+")
    args = ap.parse_args()
    for p in args.paths:
        if os.path.isdir(p):
            for r, _, fs in os.walk(p):
                for f in sorted(fs):
                    if f.lower().endswith(".pr3"):
                        inspect_pr3(os.path.join(r, f))
        else:
            inspect_pr3(p)


if __name__ == "__main__":
    main()
