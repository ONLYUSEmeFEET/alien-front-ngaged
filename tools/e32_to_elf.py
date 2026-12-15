#!/usr/bin/env python3
"""Convert Symbian 6.1 (EKA1) uncompressed ARM E32Image (.APP/.DLL) to ARM ELF.

Produces a Ghidra-ready 32-bit little-endian ARM ELF (EM_ARM) where:
  - .text is mapped at the original E32 code_base (typically 0x10000000).
  - All IAT slots are patched to point to a synthetic .extern stub section
    at 0x20000000 (each stub is an ARM `bx lr` instruction).
  - ELF .symtab labels E32Dll, all exports (e.g. NewApplication), all
    synthetic external targets, and all ARM import thunks inside .text.
  - A companion JSON map records dual addresses (VA <-> raw E32 file offset)
    and full DLL/ordinal import metadata.
"""

import argparse
import json
import os
import re
import struct


def parse_ar_import_lib(lib_path: str) -> dict:
    """Extract {ordinal: symbol_name} from a Symbian GNU ar COFF import .LIB."""
    if not lib_path or not os.path.exists(lib_path):
        return {}
    data = open(lib_path, "rb").read()
    if not data.startswith(b"!<arch>\n"):
        return {}
    pos = 8
    ord_map = {}
    while pos + 60 <= len(data):
        hdr = data[pos : pos + 60]
        if hdr[58:60] != b"`\n":
            break
        name = hdr[0:16].decode("ascii", "replace").strip()
        size = int(hdr[48:58].decode("ascii", "replace").strip())
        body = data[pos + 60 : pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name in ("/", "//") or size < 20:
            continue
        mach, nsec, ts, symoff, nsym, opthdr, chars = struct.unpack_from("<HHIIIHH", body, 0)
        if nsec > 20 or 20 + opthdr + nsec * 40 > len(body):
            continue
        m = re.search(rb"__imp_([A-Za-z0-9_?@]+)", body)
        if not m:
            continue
        sym = m.group(1).decode("ascii")
        for s in range(nsec):
            soff = 20 + opthdr + s * 40
            sname = body[soff : soff + 8].rstrip(b"\x00")
            rawsz, rawptr = struct.unpack_from("<II", body, soff + 16)
            if sname == b".idata$5" and rawptr + 4 <= len(body):
                ord_num = struct.unpack_from("<I", body, rawptr)[0] & 0x7FFFFFFF
                ord_map[ord_num] = sym
    return ord_map


def clean_dll_stem(dll_name: str) -> str:
    stem = re.sub(r"\[[0-9a-fA-F]+\]", "", dll_name)
    stem = re.sub(r"\.(DLL|AGT|EXE)$", "", stem, flags=re.IGNORECASE)
    return re.sub(r"[^A-Za-z0-9_]", "_", stem).upper()


def parse_e32(path: str):
    b = open(path, "rb").read()
    if b[16:20] != b"EPOC":
        raise ValueError(f"{path}: missing EPOC E32Image signature")
    h = struct.unpack_from("<31I", b, 0)
    hdr = {
        "uid1": h[0],
        "uid2": h[1],
        "uid3": h[2],
        "cpu": h[5],
        "flags": h[11],
        "code_sz": h[12],
        "data_sz": h[13],
        "heap_min": h[14],
        "heap_max": h[15],
        "stack_sz": h[16],
        "bss_sz": h[17],
        "entry": h[18],
        "code_base": h[19],
        "data_base": h[20],
        "dll_ref_cnt": h[21],
        "export_off": h[22],
        "export_cnt": h[23],
        "text_sz": h[24],
        "code_off": h[25],
        "data_off": h[26],
        "import_off": h[27],
        "code_reloc": h[28],
        "data_reloc": h[29],
    }

    exports = []
    if hdr["export_cnt"] > 0 and hdr["export_off"] > 0:
        raw_exps = struct.unpack_from(f"<{hdr['export_cnt']}I", b, hdr["export_off"])
        for idx, rva in enumerate(raw_exps, start=1):
            va = rva if rva >= hdr["code_base"] else (hdr["code_base"] + rva)
            exports.append({"ordinal": idx, "rva": rva, "va": va})

    imports = []
    if hdr["dll_ref_cnt"] > 0 and hdr["import_off"] > 0:
        imp_off = hdr["import_off"]
        pos = imp_off + 4
        iat_va = hdr["code_base"] + hdr["text_sz"]
        iat_idx = 0
        for _ in range(hdr["dll_ref_cnt"]):
            name_off, num_imps = struct.unpack_from("<II", b, pos)
            pos += 8
            end = b.index(b"\x00", imp_off + name_off)
            dll_name = b[imp_off + name_off : end].decode("ascii", "replace")
            ords = struct.unpack_from(f"<{num_imps}I", b, pos)
            pos += 4 * num_imps
            for ord_val in ords:
                slot_va = iat_va + iat_idx * 4
                imports.append(
                    {
                        "iat_index": iat_idx,
                        "iat_va": slot_va,
                        "dll": dll_name,
                        "dll_stem": clean_dll_stem(dll_name),
                        "ordinal": ord_val,
                    }
                )
                iat_idx += 1

    return b, hdr, exports, imports


def build_arm_elf(
    code_bytes: bytes,
    code_base: int,
    entry_va: int,
    extern_bytes: bytes,
    extern_base: int,
    symbols: list,
) -> bytes:
    """Build a minimal, strictly valid 32-bit little-endian ARM ELF (ET_EXEC)."""
    # Layout:
    #   0x0000: ELF header (52 bytes)
    #   0x0034: 2 Program headers (2 * 32 = 64 bytes) -> ends at 0x74
    #   0x1000: .text (code_bytes)
    #   aligned: .extern (extern_bytes)
    #   aligned: .symtab
    #   aligned: .strtab
    #   aligned: .shstrtab
    #   aligned: Section headers (6 entries * 40 bytes)
    def align(v, a):
        return (v + a - 1) & ~(a - 1)

    shstrtab = b"\x00.text\x00.extern\x00.symtab\x00.strtab\x00.shstrtab\x00"
    sh_name_text = 1
    sh_name_extern = sh_name_text + len(".text") + 1
    sh_name_symtab = sh_name_extern + len(".extern") + 1
    sh_name_strtab = sh_name_symtab + len(".symtab") + 1
    sh_name_shstrtab = sh_name_strtab + len(".strtab") + 1

    strtab = bytearray(b"\x00")
    symtab_entries = [struct.pack("<IIIBBH", 0, 0, 0, 0, 0, 0)]  # STN_UNDEF
    for name, va, size, shndx, st_type in symbols:
        name_off = len(strtab)
        strtab.extend(name.encode("ascii", "replace") + b"\x00")
        st_info = (1 << 4) | (st_type & 0xF)  # STB_GLOBAL
        symtab_entries.append(struct.pack("<IIIBBH", name_off, va, size, st_info, 0, shndx))
    symtab_bytes = b"".join(symtab_entries)
    strtab_bytes = bytes(strtab)

    text_off = 0x1000
    extern_off = align(text_off + len(code_bytes), 0x1000)
    symtab_off = align(extern_off + len(extern_bytes), 4)
    strtab_off = align(symtab_off + len(symtab_bytes), 4)
    shstrtab_off = align(strtab_off + len(strtab_bytes), 4)
    shdr_off = align(shstrtab_off + len(shstrtab), 4)

    # ELF header (52 bytes)
    e_ident = b"\x7fELF" + bytes([1, 1, 1, 0]) + b"\x00" * 8
    ehdr = struct.pack(
        "<16sHHIIIIIHHHHHH",
        e_ident,
        2,  # ET_EXEC
        40,  # EM_ARM
        1,  # EV_CURRENT
        entry_va,
        52,  # e_phoff
        shdr_off,
        0x05000000,  # EF_ARM_EABI_VER5
        52,  # e_ehsize
        32,  # e_phentsize
        2,  # e_phnum
        40,  # e_shentsize
        6,  # e_shnum
        5,  # e_shstrndx
    )

    # Program headers: .text (RX) and .extern (RX)
    ph_text = struct.pack(
        "<IIIIIIII", 1, text_off, code_base, code_base, len(code_bytes), len(code_bytes), 5, 0x1000
    )
    ph_ext = struct.pack(
        "<IIIIIIII",
        1,
        extern_off,
        extern_base,
        extern_base,
        len(extern_bytes),
        len(extern_bytes),
        5,
        0x1000,
    )

    # Section headers (6)
    sh_null = struct.pack("<IIIIIIIIII", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    sh_text = struct.pack(
        "<IIIIIIIIII", sh_name_text, 1, 6, code_base, text_off, len(code_bytes), 0, 0, 4, 0
    )
    sh_ext = struct.pack(
        "<IIIIIIIIII", sh_name_extern, 1, 6, extern_base, extern_off, len(extern_bytes), 0, 0, 4, 0
    )
    sh_sym = struct.pack(
        "<IIIIIIIIII", sh_name_symtab, 2, 0, 0, symtab_off, len(symtab_bytes), 4, 1, 4, 16
    )
    sh_str = struct.pack(
        "<IIIIIIIIII", sh_name_strtab, 3, 0, 0, strtab_off, len(strtab_bytes), 0, 0, 1, 0
    )
    sh_shstr = struct.pack(
        "<IIIIIIIIII", sh_name_shstrtab, 3, 0, 0, shstrtab_off, len(shstrtab), 0, 0, 1, 0
    )

    out = bytearray()
    out.extend(ehdr)
    out.extend(ph_text)
    out.extend(ph_ext)
    out.extend(b"\x00" * (text_off - len(out)))
    out.extend(code_bytes)
    out.extend(b"\x00" * (extern_off - len(out)))
    out.extend(extern_bytes)
    out.extend(b"\x00" * (symtab_off - len(out)))
    out.extend(symtab_bytes)
    out.extend(b"\x00" * (strtab_off - len(out)))
    out.extend(strtab_bytes)
    out.extend(b"\x00" * (shstrtab_off - len(out)))
    out.extend(shstrtab)
    out.extend(b"\x00" * (shdr_off - len(out)))
    out.extend(sh_null + sh_text + sh_ext + sh_sym + sh_str + sh_shstr)
    return bytes(out)


def convert_e32_to_elf(e32_path: str, elf_path: str, gamecomms_ords: dict):
    b, hdr, exports, imports = parse_e32(e32_path)
    code_base = hdr["code_base"]
    code_off = hdr["code_off"]
    code_sz = hdr["code_sz"]
    text_sz = hdr["text_sz"]

    code = bytearray(b[code_off : code_off + code_sz])
    extern_base = 0x20000000
    extern_buf = bytearray()
    symbols = []
    seen_names = set()

    def add_sym(name, va, size, shndx, st_type=2):
        orig = name
        k = 2
        while name in seen_names:
            name = f"{orig}_{k}"
            k += 1
        seen_names.add(name)
        symbols.append((name, va, size, shndx, st_type))

    # Entry point
    entry_va = code_base + hdr["entry"]
    add_sym("E32Dll", entry_va, 4, 1, 2)

    # Exports
    stem_self = clean_dll_stem(os.path.basename(e32_path))
    for ex in exports:
        if stem_self == "GAMECOMMS" and ex["ordinal"] in gamecomms_ords:
            ename = f"exp_{ex['ordinal']}_{gamecomms_ords[ex['ordinal']]}"
        elif hdr["uid2"] == 0x100039CE and ex["ordinal"] == 1:
            ename = "NewApplication"
        else:
            ename = f"{stem_self}_export_{ex['ordinal']}"
        add_sym(ename, ex["va"], 4, 1, 2)

    # Synthetic extern stubs & IAT patching
    iat_to_name = {}
    for imp in imports:
        stub_va = extern_base + len(extern_buf)
        extern_buf.extend(struct.pack("<I", 0xE12FFF1E))  # bx lr
        if imp["dll_stem"] == "GAMECOMMS" and imp["ordinal"] in gamecomms_ords:
            sym_name = f"GAMECOMMS__{gamecomms_ords[imp['ordinal']]}"
        else:
            sym_name = f"{imp['dll_stem']}__ord_{imp['ordinal']}"
        imp["symbol"] = sym_name
        imp["extern_va"] = stub_va
        iat_to_name[imp["iat_va"]] = sym_name
        add_sym(sym_name, stub_va, 4, 2, 2)

        # Patch IAT slot inside .text to point to stub_va
        slot_rel = imp["iat_va"] - code_base
        if 0 <= slot_rel <= len(code) - 4:
            struct.pack_into("<I", code, slot_rel, stub_va)

    # If no imports, keep at least 4 bytes in .extern
    if not extern_buf:
        extern_buf.extend(struct.pack("<I", 0xE12FFF1E))

    # Detect standard ARM import thunks inside .text and label them
    thunk_count = 0
    for off in range(0, min(text_sz, len(code)) - 16, 4):
        w0, w1, w2, w3 = struct.unpack_from("<4I", code, off)
        if w0 == 0xE59FC004 and w1 == 0xE59CC000 and w2 == 0xE12FFF1C and w3 in iat_to_name:
            tva = code_base + off
            add_sym(f"thunk_{iat_to_name[w3]}", tva, 16, 1, 2)
            thunk_count += 1

    elf_bytes = build_arm_elf(
        bytes(code), code_base, entry_va, bytes(extern_buf), extern_base, symbols
    )
    os.makedirs(os.path.dirname(os.path.abspath(elf_path)), exist_ok=True)
    with open(elf_path, "wb") as f:
        f.write(elf_bytes)

    map_path = elf_path + ".e32map.json"
    with open(map_path, "w", encoding="utf-8") as mf:
        json.dump(
            {
                "source_e32": os.path.abspath(e32_path),
                "output_elf": os.path.abspath(elf_path),
                "header": hdr,
                "va_to_e32_file_offset_formula": f"file_off = 0x{code_off:X} + (va - 0x{code_base:X})",
                "exports": exports,
                "imports": imports,
                "labeled_thunks": thunk_count,
            },
            mf,
            indent=2,
        )

    print(
        f"Converted {os.path.basename(e32_path):22s} -> {os.path.basename(elf_path):26s} "
        f"(code=0x{code_sz:X}, exports={len(exports)}, imports={len(imports)}, thunks={thunk_count})"
    )


def main():
    p = argparse.ArgumentParser(description="Convert Symbian 6.1 E32Image to ARM ELF for Ghidra")
    p.add_argument("inputs", nargs="+", help="Input .APP/.DLL E32Image files")
    p.add_argument("-o", "--outdir", required=True, help="Output directory for .elf files")
    p.add_argument("--gamecomms-lib", default="assets/canonical/GAMECOMMS.LIB")
    args = p.parse_args()

    gc_ords = parse_ar_import_lib(args.gamecomms_lib)
    if gc_ords:
        print(f"Loaded {len(gc_ords)} GAMECOMMS.LIB ordinal symbols.")
    for inp in args.inputs:
        out_elf = os.path.join(args.outdir, os.path.basename(inp) + ".elf")
        convert_e32_to_elf(inp, out_elf, gc_ords)


if __name__ == "__main__":
    main()
