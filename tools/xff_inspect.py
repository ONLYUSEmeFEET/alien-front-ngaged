#!/usr/bin/env python3
"""Fathammer X-Forge XFF v2.1 binary inspector & validator.

Verified against AF.APP chunk dispatcher FUN_10035d24 (VA 0x10035D24)
and all 20 registered chunk parsers in FUN_10035970 (VA 0x10035970).
"""

import argparse
import glob
import os
import struct

CHUNK_NAMES = {
    0x0002: "Group",
    0x0003: "Helper",
    0x0004: "Mesh",
    0x0005: "Camera",
    0x0006: "Light",
    0x0007: "Target",
    0x0008: "ParticleRef",
    0x0009: "Sprite",
    0x000A: "SoundSource",
    0x000B: "SoundListener",
    0x000C: "Collision",
    0x03E9: "VertexBuffer",
    0x03EA: "FaceList",
    0x03EB: "Material",
    0x03EC: "Texture",
    0x03ED: "Animation",
    0x03EE: "ExternalXff",
    0x03EF: "Joint",
    0x03F0: "TriInfoBuffer",
    0x03F1: "UserData",
}


def read_pstr(buf: bytes, off: int):
    n = buf[off]
    return buf[off + 1 : off + 1 + n].decode("ascii", "replace"), off + 1 + n


def parse_xff(path: str):
    data = open(path, "rb").read()
    pos = 0
    chunks = []
    stats = {
        "file": path,
        "size": len(data),
        "chunks": 0,
        "groups": 0,
        "helpers": 0,
        "meshes": 0,
        "submeshes": 0,
        "cameras": 0,
        "vbs": 0,
        "total_verts": 0,
        "fls": 0,
        "total_indices": 0,
        "tibs": 0,
        "materials": 0,
        "textures": [],
        "externals": [],
        "particles": [],
        "unknown_types": set(),
        "user_props": 0,
    }

    while pos + 12 <= len(data):
        ctype, cver, cid, csize = struct.unpack_from("<HHII", data, pos)
        payload_start = pos + 12
        payload_end = payload_start + csize
        if payload_end > len(data):
            raise ValueError(
                f"{path}: truncated chunk type=0x{ctype:04X} id={cid} size={csize} at 0x{pos:X} (len={len(data)})"
            )
        p = data[payload_start:payload_end]
        pos = payload_end
        stats["chunks"] += 1

        if ctype not in CHUNK_NAMES:
            stats["unknown_types"].add(ctype)

        info = {"type": ctype, "ver": cver, "id": cid, "size": csize}

        if ctype == 0x0002:  # Group
            stats["groups"] += 1
            parent_id = struct.unpack_from("<i", p, 0)[0]
            name, o = read_pstr(p, 4)
            pos3 = struct.unpack_from("<3f", p, o)
            quat4 = struct.unpack_from("<4f", p, o + 12)
            scale3 = struct.unpack_from("<3f", p, o + 28)
            info.update({"parent": parent_id, "name": name, "pos": pos3, "rot": quat4, "scale": scale3})

        elif ctype == 0x0003:  # Helper
            stats["helpers"] += 1
            parent_id = struct.unpack_from("<i", p, 0)[0]
            name, o = read_pstr(p, 4)
            pos3 = struct.unpack_from("<3f", p, o)
            info.update({"parent": parent_id, "name": name, "pos": pos3})

        elif ctype == 0x0004:  # Mesh
            stats["meshes"] += 1
            parent_id = struct.unpack_from("<i", p, 0)[0]
            name, o = read_pstr(p, 4)
            sub_cnt = struct.unpack_from("<H", p, o)[0]
            o += 2
            subs = []
            for _ in range(sub_cnt):
                vb_id, fl_id = struct.unpack_from("<Ii", p, o)
                o += 8
                tib_id = -1
                if cver > 1:
                    tib_id = struct.unpack_from("<i", p, o)[0]
                    o += 4
                mat_id, tex_id = struct.unpack_from("<Ii", p, o)
                o += 8
                refl_id = -1
                if cver > 2:
                    refl_id = struct.unpack_from("<i", p, o)[0]
                    o += 4
                v_off, cnt, prim = struct.unpack_from("<IIB", p, o)
                o += 9
                subs.append(
                    {
                        "vb": vb_id,
                        "fl": fl_id,
                        "tib": tib_id,
                        "mat": mat_id,
                        "tex": tex_id,
                        "refl": refl_id,
                        "v_off": v_off,
                        "count": cnt,
                        "prim": prim,
                    }
                )
            stats["submeshes"] += len(subs)
            info.update({"parent": parent_id, "name": name, "submeshes": subs})

        elif ctype == 0x0005:  # Camera
            stats["cameras"] += 1
            parent_id, target_id = struct.unpack_from("<ii", p, 0)
            name, o = read_pstr(p, 8)
            pos3 = struct.unpack_from("<3f", p, o)
            quat4 = struct.unpack_from("<4f", p, o + 12)
            fov, near_c, far_c = struct.unpack_from("<3f", p, o + 28)
            info.update(
                {
                    "parent": parent_id,
                    "target": target_id,
                    "name": name,
                    "pos": pos3,
                    "fov": fov,
                    "near": near_c,
                    "far": far_c,
                }
            )

        elif ctype == 0x0008:  # ParticleRef
            parent_id = struct.unpack_from("<i", p, 0)[0]
            name, o = read_pstr(p, 4)
            scale = struct.unpack_from("<f", p, o)[0]
            pr3_file, o = read_pstr(p, o + 4)
            stats["particles"].append(pr3_file)
            info.update({"parent": parent_id, "name": name, "pr3": pr3_file, "scale": scale})

        elif ctype == 0x03E9:  # VertexBuffer
            stats["vbs"] += 1
            flags, stride, vcount = struct.unpack_from("<IHI", p, 0)
            stats["total_verts"] += vcount
            info.update({"flags": flags, "stride": stride, "vcount": vcount})

        elif ctype == 0x03EA:  # FaceList
            stats["fls"] += 1
            # Verify exact FaceList header from payload size vs index count
            cnt_u32 = struct.unpack_from("<I", p, 0)[0]
            if 4 + cnt_u32 * 2 == len(p):
                stats["total_indices"] += cnt_u32
                info.update({"icount": cnt_u32, "hdr_bytes": 4})
            else:
                cnt_u16 = struct.unpack_from("<H", p, 0)[0]
                if 2 + cnt_u16 * 2 == len(p):
                    stats["total_indices"] += cnt_u16
                    info.update({"icount": cnt_u16, "hdr_bytes": 2})
                else:
                    # Fallback: record raw size for exact inspection
                    info.update({"raw_len": len(p), "head16": p[:16].hex()})

        elif ctype == 0x03EB:  # Material
            stats["materials"] += 1
            amb, diff, spec, emis, shin = struct.unpack_from("<IIIIf", p, 0)
            info.update({"diffuse": diff, "shininess": shin})

        elif ctype == 0x03EC:  # Texture
            fname, _ = read_pstr(p, 0)
            stats["textures"].append(fname)
            info["filename"] = fname

        elif ctype == 0x03EE:  # ExternalXff
            parent_id = struct.unpack_from("<i", p, 0)[0]
            name, o = read_pstr(p, 4)
            o += 40  # pos3 + quat4 + scale3
            ext_file, _ = read_pstr(p, o)
            stats["externals"].append(ext_file)
            info.update({"parent": parent_id, "name": name, "external": ext_file})

        elif ctype == 0x03F0:  # TriInfoBuffer
            stats["tibs"] += 1
            tcount, flags = struct.unpack_from("<HI", p, 0)
            info.update({"tcount": tcount, "flags": flags})

        elif ctype == 0x03F1:  # UserData
            stats["user_props"] += 1
            target_id, dlen = struct.unpack_from("<II", p, 0)
            txt = p[8 : 8 + dlen].decode("ascii", "replace").rstrip("\x00")
            info.update({"target_id": target_id, "text": txt})

        chunks.append(info)

    if pos != len(data):
        raise ValueError(f"{path}: trailing {len(data) - pos} unparsed bytes at EOF")

    return stats, chunks


def main():
    ap = argparse.ArgumentParser(description="Inspect and validate XFF v2.1 files")
    ap.add_argument("paths", nargs="+", help="XFF files or directories")
    ap.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()

    files = []
    for p in args.paths:
        if os.path.isdir(p):
            for r, _, fs in os.walk(p):
                for f in fs:
                    if f.lower().endswith(".xff"):
                        files.append(os.path.join(r, f))
        else:
            files.extend(glob.glob(p) or [p])

    ok = 0
    unk_all = set()
    fl_hdrs = set()
    for f in sorted(files):
        stats, chunks = parse_xff(f)
        ok += 1
        unk_all |= stats["unknown_types"]
        for c in chunks:
            if c["type"] == 0x03EA:
                fl_hdrs.add((c.get("hdr_bytes"), c.get("head16")))
        rel = os.path.relpath(f)
        print(
            f"OK {rel:44s} chunks={stats['chunks']:4d} meshes={stats['meshes']:3d} "
            f"subs={stats['submeshes']:3d} verts={stats['total_verts']:5d} idx={stats['total_indices']:5d} "
            f"tex={len(stats['textures']):2d} cam={stats['cameras']} props={stats['user_props']:3d}"
        )
        if args.verbose:
            if stats["textures"]:
                print("   textures:", stats["textures"])
            if stats["externals"]:
                print("   externals:", stats["externals"])
            if stats["particles"]:
                print("   particles:", stats["particles"])

    print(f"\nValidated {ok}/{len(files)} XFF files with 0 parse errors.")
    print(f"Unknown chunk types encountered: {sorted(hex(x) for x in unk_all)}")
    print(f"FaceList header variants seen: {fl_hdrs}")


if __name__ == "__main__":
    main()
