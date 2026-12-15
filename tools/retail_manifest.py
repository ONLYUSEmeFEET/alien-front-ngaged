#!/usr/bin/env python3
"""SHA-256 manifest generator and verifier for canonical Alien Front (N-Gage) assets.

Stores hashes only (zero copyrighted asset bytes). Refuses to pass if any
canonical file is missing or tampered with (e.g. ENGAGE cracked AF.APP).
"""

import argparse
import hashlib
import os
import sys


def sha256_file(path: str) -> str:
    h = hashlib.sha256()
    with open(path, "rb") as f:
        while True:
            chunk = f.read(65536)
            if not chunk:
                break
            h.update(chunk)
    return h.hexdigest()


def cmd_generate(root_dir: str, out_manifest: str) -> int:
    entries = []
    for r, _, fs in os.walk(root_dir):
        for fn in sorted(fs):
            full = os.path.join(r, fn)
            rel = os.path.relpath(full, root_dir).replace("\\", "/")
            entries.append((sha256_file(full), os.path.getsize(full), rel))
    entries.sort(key=lambda x: x[2].lower())

    os.makedirs(os.path.dirname(os.path.abspath(out_manifest)), exist_ok=True)
    with open(out_manifest, "w", encoding="ascii", newline="\n") as f:
        f.write("# Canonical Alien Front (Nokia N-Gage Beta v0.5) SHA-256 Manifest\n")
        for digest, sz, rel in entries:
            f.write(f"{digest}  {sz:10d}  {rel}\n")
    print(f"[MANIFEST] Wrote {len(entries)} entries -> {out_manifest}")
    return 0


def cmd_verify(root_dir: str, manifest_path: str) -> int:
    if not os.path.exists(manifest_path):
        print(f"ERROR: Manifest not found: {manifest_path}", file=sys.stderr)
        return 1
    checked = 0
    errors = 0
    with open(manifest_path, "r", encoding="ascii") as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith("#"):
                continue
            parts = line.split(None, 2)
            if len(parts) != 3:
                continue
            exp_hash, exp_sz, rel = parts[0].lower(), int(parts[1]), parts[2]
            full = os.path.join(root_dir, rel)
            if not os.path.exists(full):
                print(f"MISSING: {rel}", file=sys.stderr)
                errors += 1
                continue
            got_sz = os.path.getsize(full)
            got_hash = sha256_file(full)
            if got_sz != exp_sz or got_hash != exp_hash:
                print(f"MISMATCH: {rel} (got {got_hash[:16]}... sz={got_sz}, expected {exp_hash[:16]}... sz={exp_sz})", file=sys.stderr)
                errors += 1
            else:
                checked += 1
    if errors == 0:
        print(f"[MANIFEST] Verified {checked}/{checked} canonical files OK (0 mismatches).")
        return 0
    print(f"[MANIFEST] FAILED: {errors} error(s), {checked} OK.", file=sys.stderr)
    return 1


def main() -> int:
    ap = argparse.ArgumentParser(description="Verify or generate canonical Alien Front SHA-256 manifest")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p_gen = sub.add_parser("generate")
    p_gen.add_argument("root_dir")
    p_gen.add_argument("manifest")
    p_ver = sub.add_parser("verify")
    p_ver.add_argument("root_dir")
    p_ver.add_argument("manifest")
    args = ap.parse_args()
    if args.cmd == "generate":
        return cmd_generate(args.root_dir, args.manifest)
    return cmd_verify(args.root_dir, args.manifest)


if __name__ == "__main__":
    sys.exit(main())
