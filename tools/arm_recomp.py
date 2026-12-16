#!/usr/bin/env python3
"""
Static ARMv4-to-C11 Recompiler for Alien Front (Nokia N-Gage Beta v0.5).
Reads canonical AF.APP (verifying SHA-256) and Ghidra's instruction/function map,
and emits sharded native x64 C11 source files (zero ARMv4 interpreter required).
"""

import argparse
import hashlib
import os
import struct
from collections import defaultdict

CANONICAL_SHA256 = "1554905586fa0fde0e7b8b3fbb511d1ba17a2c0dbb05817b7cdc390e93c0993a"
CODE_BASE = 0x10000000
IAT_START = 0x100ED914


def ror32(v, s):
    s &= 31
    return ((v >> s) | ((v << (32 - s)) & 0xFFFFFFFF)) if s else (v & 0xFFFFFFFF)


def reg_expr(r, pc_val):
    return f"0x{pc_val:08X}u" if r == 15 else f"cpu->r[{r}]"


def emit_insn(va, insn, rd32_fn, func_insns, func_labels, switch_targets, all_entries):
    """Translate one 32-bit ARMv4 instruction at VA into C11 lines."""
    cond = (insn >> 28) & 0xF
    if cond == 0xF:
        return [f"/* 0x{va:08X}: uncond-F 0x{insn:08X} */"]

    pc8 = (va + 8) & 0xFFFFFFFF
    pc12 = (va + 12) & 0xFFFFFFFF
    next_va = (va + 4) & 0xFFFFFFFF
    bits27_25 = (insn >> 25) & 7

    body = []

    # ---- B / BL ----
    if bits27_25 == 5:
        off = insn & 0xFFFFFF
        if off & 0x800000:
            off -= 0x1000000
        target = (pc8 + (off << 2)) & 0xFFFFFFFF
        is_bl = (insn & (1 << 24)) != 0
        if is_bl:
            body.append(f"cpu->r[14] = 0x{next_va:08X}u; afo_native_dispatch(cpu, 0x{target:08X}u);")
        else:
            if target in func_insns:
                func_labels.add(target)
                body.append(f"goto L_{target:08X};")
            else:
                body.append(f"afo_native_dispatch(cpu, 0x{target:08X}u); return;")

    # ---- Single Data Transfer: LDR / STR / LDRB / STRB ----
    elif bits27_25 in (2, 3):
        I = (insn >> 25) & 1
        P = (insn >> 24) & 1
        U = (insn >> 23) & 1
        B = (insn >> 22) & 1
        W = (insn >> 21) & 1
        L = (insn >> 20) & 1
        rn = (insn >> 16) & 15
        rd = (insn >> 12) & 15

        # Constant-fold PC-relative immutable LDR Rd, [PC, #imm] (non-writeback, word/byte)
        if L and not I and P and not W and rn == 15 and rd != 15:
            imm = insn & 0xFFF
            addr = (pc8 + imm) if U else (pc8 - imm)
            if CODE_BASE <= addr < IAT_START:
                if B:
                    w = rd32_fn(addr & ~3)
                    bval = (w >> ((addr & 3) * 8)) & 0xFF
                    body.append(f"cpu->r[{rd}] = 0x{bval:02X}u;")
                else:
                    w = rd32_fn(addr & ~3)
                    rot = (addr & 3) * 8
                    if rot:
                        w = ror32(w, rot)
                    body.append(f"cpu->r[{rd}] = 0x{w:08X}u;")
                return wrap_cond(cond, body)

        # Build offset expression
        if not I:
            off_expr = f"0x{insn & 0xFFF:X}u"
        else:
            rm = insn & 15
            stype = (insn >> 5) & 3
            simm = (insn >> 7) & 31
            rm_e = reg_expr(rm, pc8)
            if stype == 0 and simm == 0:
                off_expr = rm_e
            elif stype == 0:
                off_expr = f"({rm_e} << {simm}u)"
            elif stype == 1 and simm > 0:
                off_expr = f"({rm_e} >> {simm}u)"
            elif stype == 2 and simm > 0:
                off_expr = f"((uint32_t)((int32_t){rm_e} >> {simm}u))"
            else:
                off_expr = f"rc_shift_imm_nc({rm_e}, {stype}u, {simm}u, (cpu->cpsr >> 29) & 1u)"

        base_e = reg_expr(rn, pc8)
        op_s = "+" if U else "-"
        wb_expr = f"({base_e} {op_s} {off_expr})"
        addr_expr = wb_expr if P else base_e

        if L:
            if rd == 15:
                # Switch jump table: LDRcc PC, [PC, Rn, LSL #2]
                targets = switch_targets.get(va, set())
                body.append(f"uint32_t _sw = rc_ldr32(cpu, {addr_expr}) & ~3u;")
                cases = []
                for t in sorted(targets):
                    if t in func_insns:
                        func_labels.add(t)
                        cases.append(f"case 0x{t:08X}u: goto L_{t:08X};")
                body.append("switch (_sw) { " + " ".join(cases) +
                            f" default: if (_sw == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _sw); return; }}")
            else:
                if B:
                    load_e = f"arm_r8(cpu, _a)"
                else:
                    load_e = f"rc_ldr32(cpu, _a)"
                if not P or W:
                    body.append(f"uint32_t _a = {addr_expr}; uint32_t _wb = {wb_expr}; uint32_t _v = {load_e};")
                    if rn != rd:
                        body.append(f"cpu->r[{rn}] = _wb;")
                    body.append(f"cpu->r[{rd}] = _v;")
                else:
                    if B:
                        body.append(f"cpu->r[{rd}] = arm_r8(cpu, {addr_expr});")
                    else:
                        body.append(f"cpu->r[{rd}] = rc_ldr32(cpu, {addr_expr});")
        else:
            val_e = f"0x{pc12:08X}u" if rd == 15 else f"cpu->r[{rd}]"
            if not P or W:
                body.append(f"uint32_t _a = {addr_expr}; uint32_t _wb = {wb_expr};")
                if B:
                    body.append(f"arm_w8(cpu, _a, (uint8_t){val_e});")
                else:
                    body.append(f"rc_str32(cpu, _a, {val_e});")
                body.append(f"cpu->r[{rn}] = _wb;")
            else:
                if B:
                    body.append(f"arm_w8(cpu, {addr_expr}, (uint8_t){val_e});")
                else:
                    body.append(f"rc_str32(cpu, {addr_expr}, {val_e});")

    # ---- Block Data Transfer: LDM / STM ----
    elif bits27_25 == 4:
        P = (insn >> 24) & 1
        U = (insn >> 23) & 1
        W = (insn >> 21) & 1
        L = (insn >> 20) & 1
        rn = (insn >> 16) & 15
        rlist = insn & 0xFFFF
        regs = [i for i in range(16) if (rlist & (1 << i))]
        cnt = len(regs)
        if cnt == 0:
            return []

        if U:
            start_off = 4 if P else 0
            end_expr = f"_b + {cnt * 4}u"
        else:
            start_off = -(cnt * 4) if P else (-(cnt * 4) + 4)
            end_expr = f"_b - {cnt * 4}u"

        body.append(f"uint32_t _b = cpu->r[{rn}];")
        if start_off >= 0:
            body.append(f"uint32_t _a = (_b + {start_off}u) & ~3u;")
        else:
            body.append(f"uint32_t _a = (_b - {-start_off}u) & ~3u;")

        if L:
            if W and (rn not in regs):
                body.append(f"cpu->r[{rn}] = {end_expr};")
            loaded_pc = False
            for idx, r in enumerate(regs):
                addr_i = "_a" if idx == 0 else f"_a + {idx * 4}u"
                if r == 15:
                    body.append(f"uint32_t _pc = arm_r32(cpu, {addr_i}) & ~3u;")
                    loaded_pc = True
                else:
                    body.append(f"cpu->r[{r}] = arm_r32(cpu, {addr_i});")
            if loaded_pc:
                body.append("if (_pc == AFO_RET_SENTINEL) return; afo_native_dispatch(cpu, _pc); return;")
        else:
            for idx, r in enumerate(regs):
                addr_i = "_a" if idx == 0 else f"_a + {idx * 4}u"
                if r == 15:
                    ve = f"0x{pc12:08X}u"
                elif r == rn and idx > 0 and W:
                    ve = f"({end_expr})"
                else:
                    ve = f"cpu->r[{r}]"
                body.append(f"arm_w32(cpu, {addr_i}, {ve});")
            if W:
                body.append(f"cpu->r[{rn}] = {end_expr};")

    # ---- BX / MUL / MULL / Halfword / Data Processing ----
    elif bits27_25 in (0, 1):
        # BX Rm
        if bits27_25 == 0 and (insn & 0x0FFFFFF0) == 0x012FFF10:
            rm = insn & 15
            t_e = reg_expr(rm, pc8)
            body.append(f"uint32_t _t = {t_e} & ~3u;")
            body.append("if (_t == AFO_RET_SENTINEL) return;")
            if next_va in func_insns:
                body.append(f"if ((cpu->r[14] & ~3u) == 0x{next_va:08X}u) {{ afo_native_dispatch(cpu, _t); }} else {{ afo_native_dispatch(cpu, _t); return; }}")
            else:
                body.append("afo_native_dispatch(cpu, _t); return;")

        # Multiply / Halfword (bits27_25 == 0 and bits[7]=1, bits[4]=1)
        elif bits27_25 == 0 and (insn & 0x90) == 0x90:
            bits7_4 = (insn >> 4) & 15
            if bits7_4 == 9:
                if (insn & 0x0FC000F0) == 0x00000090:
                    # MUL / MLA
                    A = (insn >> 21) & 1
                    S = (insn >> 20) & 1
                    rd = (insn >> 16) & 15
                    rn = (insn >> 12) & 15
                    rs = (insn >> 8) & 15
                    rm = insn & 15
                    expr = f"(cpu->r[{rm}] * cpu->r[{rs}] + cpu->r[{rn}])" if A else f"(cpu->r[{rm}] * cpu->r[{rs}])"
                    body.append(f"uint32_t _r = {expr}; cpu->r[{rd}] = _r;")
                    if S:
                        body.append("rc_set_nz(cpu, _r);")
                elif (insn & 0x0F8000F0) == 0x00800090:
                    # UMULL / UMLAL / SMULL / SMLAL
                    U_s = (insn >> 22) & 1
                    A = (insn >> 21) & 1
                    S = (insn >> 20) & 1
                    rdhi = (insn >> 16) & 15
                    rdlo = (insn >> 12) & 15
                    rs = (insn >> 8) & 15
                    rm = insn & 15
                    body.append(f"rc_mull(cpu, {U_s}, {A}, {S}, {rdhi}u, {rdlo}u, {rm}u, {rs}u);")
                else:
                    raise ValueError(f"Unexpected mul/swp 0x{insn:08X} @ 0x{va:08X}")
            else:
                # Halfword / Signed Byte
                P = (insn >> 24) & 1
                U = (insn >> 23) & 1
                I = (insn >> 22) & 1
                W = (insn >> 21) & 1
                L = (insn >> 20) & 1
                rn = (insn >> 16) & 15
                rd = (insn >> 12) & 15
                sh = (insn >> 5) & 3
                if I:
                    imm = ((insn >> 4) & 0xF0) | (insn & 0x0F)
                    off_e = f"0x{imm:X}u"
                else:
                    off_e = f"cpu->r[{insn & 15}]"
                base_e = reg_expr(rn, pc8)
                op_s = "+" if U else "-"
                wb_e = f"({base_e} {op_s} {off_e})"
                addr_e = wb_e if P else base_e
                if L:
                    fn = {1: "rc_ldrh", 2: "rc_ldrsb", 3: "rc_ldrsh"}[sh]
                    if not P or W:
                        body.append(f"uint32_t _a = {addr_e}; uint32_t _wb = {wb_e}; uint32_t _v = {fn}(cpu, _a);")
                        if rn != rd:
                            body.append(f"cpu->r[{rn}] = _wb;")
                        body.append(f"cpu->r[{rd}] = _v;")
                    else:
                        body.append(f"cpu->r[{rd}] = {fn}(cpu, {addr_e});")
                else:
                    val_e = f"0x{pc12:08X}u" if rd == 15 else f"cpu->r[{rd}]"
                    if not P or W:
                        body.append(f"uint32_t _a = {addr_e}; uint32_t _wb = {wb_e}; rc_strh(cpu, _a, {val_e}); cpu->r[{rn}] = _wb;")
                    else:
                        body.append(f"rc_strh(cpu, {addr_e}, {val_e});")

        # Data Processing
        else:
            I = bits27_25 == 1
            op = (insn >> 21) & 15
            S = (insn >> 20) & 1
            rn = (insn >> 16) & 15
            rd = (insn >> 12) & 15

            need_c_out = S and (op in (0, 1, 8, 9, 12, 13, 14, 15))
            if I:
                rot = ((insn >> 8) & 15) * 2
                imm8 = insn & 0xFF
                op2_val = ror32(imm8, rot)
                op2_e = f"0x{op2_val:08X}u"
                c_out_e = f"{(op2_val >> 31) & 1}u" if rot != 0 else "((cpu->cpsr >> 29) & 1u)"
                op1_e = reg_expr(rn, pc8)
            else:
                rm = insn & 15
                stype = (insn >> 5) & 3
                if insn & (1 << 4):
                    # Register shift
                    rs = (insn >> 8) & 15
                    rm_e = reg_expr(rm, pc12)
                    op1_e = reg_expr(rn, pc12)
                    body.append(f"uint32_t _co; uint32_t _o2 = rc_shift_reg({rm_e}, {stype}u, cpu->r[{rs}], (cpu->cpsr >> 29) & 1u, &_co);")
                    op2_e = "_o2"
                    c_out_e = "_co"
                else:
                    simm = (insn >> 7) & 31
                    rm_e = reg_expr(rm, pc8)
                    op1_e = reg_expr(rn, pc8)
                    if not need_c_out and stype == 0 and simm == 0:
                        op2_e = rm_e
                        c_out_e = "((cpu->cpsr >> 29) & 1u)"
                    elif not need_c_out and stype == 0:
                        op2_e = f"({rm_e} << {simm}u)"
                        c_out_e = "0u"
                    elif not need_c_out and stype == 1 and simm > 0:
                        op2_e = f"({rm_e} >> {simm}u)"
                        c_out_e = "0u"
                    elif not need_c_out and stype == 2 and simm > 0:
                        op2_e = f"((uint32_t)((int32_t){rm_e} >> {simm}u))"
                        c_out_e = "0u"
                    else:
                        body.append(f"uint32_t _co; uint32_t _o2 = rc_shift_imm({rm_e}, {stype}u, {simm}u, (cpu->cpsr >> 29) & 1u, &_co);")
                        op2_e = "_o2"
                        c_out_e = "_co"

            if rd == 15 and op not in (8, 9, 10, 11):
                raise ValueError(f"Unexpected DP writing PC 0x{insn:08X} @ 0x{va:08X}")

            if op == 0x0:   # AND
                if S: body.append(f"uint32_t _r = {op1_e} & {op2_e}; cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = {op1_e} & {op2_e};")
            elif op == 0x1: # EOR
                if S: body.append(f"uint32_t _r = {op1_e} ^ {op2_e}; cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = {op1_e} ^ {op2_e};")
            elif op == 0x2: # SUB
                if S: body.append(f"cpu->r[{rd}] = rc_sub_flags(cpu, {op1_e}, {op2_e}, 1u);")
                else: body.append(f"cpu->r[{rd}] = {op1_e} - {op2_e};")
            elif op == 0x3: # RSB
                if S: body.append(f"cpu->r[{rd}] = rc_sub_flags(cpu, {op2_e}, {op1_e}, 1u);")
                else: body.append(f"cpu->r[{rd}] = {op2_e} - {op1_e};")
            elif op == 0x4: # ADD
                if S: body.append(f"cpu->r[{rd}] = rc_add_flags(cpu, {op1_e}, {op2_e}, 0u);")
                else: body.append(f"cpu->r[{rd}] = {op1_e} + {op2_e};")
            elif op == 0x5: # ADC
                if S: body.append(f"cpu->r[{rd}] = rc_add_flags(cpu, {op1_e}, {op2_e}, (cpu->cpsr >> 29) & 1u);")
                else: body.append(f"cpu->r[{rd}] = {op1_e} + {op2_e} + ((cpu->cpsr >> 29) & 1u);")
            elif op == 0x6: # SBC
                if S: body.append(f"cpu->r[{rd}] = rc_sub_flags(cpu, {op1_e}, {op2_e}, (cpu->cpsr >> 29) & 1u);")
                else: body.append(f"cpu->r[{rd}] = {op1_e} + (~{op2_e}) + ((cpu->cpsr >> 29) & 1u);")
            elif op == 0x7: # RSC
                if S: body.append(f"cpu->r[{rd}] = rc_sub_flags(cpu, {op2_e}, {op1_e}, (cpu->cpsr >> 29) & 1u);")
                else: body.append(f"cpu->r[{rd}] = {op2_e} + (~{op1_e}) + ((cpu->cpsr >> 29) & 1u);")
            elif op == 0x8: # TST
                body.append(f"rc_set_nzc(cpu, {op1_e} & {op2_e}, {c_out_e});")
            elif op == 0x9: # TEQ
                body.append(f"rc_set_nzc(cpu, {op1_e} ^ {op2_e}, {c_out_e});")
            elif op == 0xA: # CMP
                body.append(f"(void)rc_sub_flags(cpu, {op1_e}, {op2_e}, 1u);")
            elif op == 0xB: # CMN
                body.append(f"(void)rc_add_flags(cpu, {op1_e}, {op2_e}, 0u);")
            elif op == 0xC: # ORR
                if S: body.append(f"uint32_t _r = {op1_e} | {op2_e}; cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = {op1_e} | {op2_e};")
            elif op == 0xD: # MOV
                if S: body.append(f"uint32_t _r = {op2_e}; cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = {op2_e};")
            elif op == 0xE: # BIC
                if S: body.append(f"uint32_t _r = {op1_e} & ~({op2_e}); cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = {op1_e} & ~({op2_e});")
            elif op == 0xF: # MVN
                if S: body.append(f"uint32_t _r = ~({op2_e}); cpu->r[{rd}] = _r; rc_set_nzc(cpu, _r, {c_out_e});")
                else: body.append(f"cpu->r[{rd}] = ~({op2_e});")
    else:
        raise ValueError(f"Unsupported ARMv4 insn 0x{insn:08X} @ 0x{va:08X}")

    return wrap_cond(cond, body)


def wrap_cond(cond, body):
    joined = " ".join(body)
    if cond == 0xE:
        return [f"  {{ {joined} }}"]
    return [f"  if (rc_cond(cpu->cpsr, {cond}u)) {{ {joined} }}"]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--af-app", default="assets/canonical/AF.APP")
    ap.add_argument("--funcs", default=r"C:\Users\onlyu\.gemini\antigravity\brain\13213da0-253e-4f61-ae1d-911546246580\scratch\p3_recomp\functions.txt")
    ap.add_argument("--insns", default=r"C:\Users\onlyu\.gemini\antigravity\brain\13213da0-253e-4f61-ae1d-911546246580\scratch\p3_recomp\instructions.txt")
    ap.add_argument("--out-dir", default="src/recomp_gen")
    ap.add_argument("--shards", type=int, default=16)
    args = ap.parse_args()

    data = open(args.af_app, "rb").read()
    sha = hashlib.sha256(data).hexdigest()
    if sha != CANONICAL_SHA256:
        raise SystemExit(f"SHA-256 mismatch on {args.af_app}: {sha}")

    code_off = struct.unpack_from("<I", data, 25 * 4)[0]
    code_size = struct.unpack_from("<I", data, 12 * 4)[0]

    def rd32(va):
        return struct.unpack_from("<I", data, code_off + (va - CODE_BASE))[0]

    # 1. Load real instruction set & Ghidra switch targets
    insn_set = set()
    switch_targets = defaultdict(set)
    for line in open(args.insns):
        parts = line.strip().split()
        if not parts:
            continue
        va = int(parts[0], 16)
        insn_set.add(va)
        if len(parts) > 1 and parts[1] == "SWITCH":
            for x in parts[2:]:
                switch_targets[va].add(int(x, 16))

    # 1b. Recursively discover any undisassembled vtable methods, pixel blitters,
    #     destructors, and C++ this-adjuster thunks referenced by pointers in AF.APP
    def is_valid_arm_insn(w):
        cond = (w >> 28) & 0xF
        if cond == 0xF:
            return False
        b27_25 = (w >> 25) & 7
        if b27_25 in (6, 7):
            return False
        if b27_25 == 0 and (w & 0x90) == 0x90 and ((w >> 4) & 15) == 9:
            if (w & 0x0FC000F0) != 0x00000090 and (w & 0x0F8000F0) != 0x00800090:
                return False
        if b27_25 in (0, 1) and not (b27_25 == 0 and ((w & 0x0FFFFFF0) == 0x012FFF10 or (w & 0x90) == 0x90)):
            op = (w >> 21) & 15
            rd = (w >> 12) & 15
            if rd == 15 and op not in (8, 9, 10, 11):
                return False
        return True

    def is_uncond_term(w, prev_w):
        if ((w >> 28) & 0xF) != 0xE:
            return False
        if ((w >> 25) & 7) == 5 and ((w >> 24) & 1) == 0:
            return True
        if (w & 0x0FFFFFF0) == 0x012FFF10:
            # MOV LR, PC followed by BX Rm is an indirect CALL, not a return!
            if (prev_w & 0x0FFFFFFF) == 0x01A0E00F:
                return False
            return True
        if ((w >> 25) & 7) == 4 and ((w >> 20) & 1) and (w & 0x8000):
            return True
        return False

    seed_ptrs = set()
    for o in range(0, code_size, 4):
        w = struct.unpack_from("<I", data, code_off + o)[0]
        if CODE_BASE <= w < 0x100E3000 and (w & 3) == 0 and w not in insn_set:
            iw = rd32(w)
            if ((iw >> 28) & 0xF) == 0xE and is_valid_arm_insn(iw):
                seed_ptrs.add(w)

    discovered_funcs = {}
    worklist = sorted(seed_ptrs)
    visited_seeds = set()
    while worklist:
        entry = worklist.pop(0)
        if entry in visited_seeds or entry in insn_set:
            continue
        visited_seeds.add(entry)
        q = [entry]
        f_vas = set()
        lit_addrs = set()
        while q:
            cur = q.pop(0)
            prev_w = 0
            while CODE_BASE <= cur < 0x100E3000 and cur not in f_vas and cur not in lit_addrs and cur not in insn_set:
                w = rd32(cur)
                if not is_valid_arm_insn(w):
                    break
                f_vas.add(cur)
                b27_25 = (w >> 25) & 7
                # Record PC-relative literal pool target so we don't disassemble it
                if b27_25 == 2 and ((w >> 20) & 1) and ((w >> 16) & 15) == 15:
                    imm = w & 0xFFF
                    u = (w >> 23) & 1
                    la = (cur + 8 + imm) if u else (cur + 8 - imm)
                    lit_addrs.add(la & ~3)
                # Follow B / BL targets
                if b27_25 == 5:
                    off = w & 0xFFFFFF
                    if off & 0x800000:
                        off -= 0x1000000
                    tgt = (cur + 8 + (off << 2)) & 0xFFFFFFFF
                    if ((w >> 24) & 1) == 0:
                        # Local branch (within +-4KB) belongs to same function; distant B is tail call
                        if abs(tgt - entry) <= 0x1000 and tgt not in insn_set:
                            if tgt not in f_vas:
                                q.append(tgt)
                        elif tgt not in insn_set and CODE_BASE <= tgt < 0x100E3000:
                            worklist.append(tgt)
                    else:
                        if tgt not in insn_set and CODE_BASE <= tgt < 0x100E3000:
                            worklist.append(tgt)
                if is_uncond_term(w, prev_w):
                    break
                prev_w = w
                cur += 4
        if f_vas:
            discovered_funcs[entry] = sorted(f_vas)
            insn_set.update(f_vas)

    print(f"[recomp] Discovered {len(discovered_funcs)} extra vtable/thunk functions ({sum(len(v) for v in discovered_funcs.values())} insns).")

    # 2. Load Ghidra functions (keeping only real instruction addresses)
    funcs = {}          # primary_entry -> sorted list of instruction VAs
    va_to_func = {}     # insn_va -> primary_entry
    for entry, f_vas in discovered_funcs.items():
        funcs[entry] = f_vas
        for va in f_vas:
            va_to_func[va] = entry
    for line in open(args.funcs):
        parts = line.strip().split()
        if not parts:
            continue
        entry = int(parts[0], 16)
        f_vas = []
        for r in parts[2:]:
            lo, hi = [int(x, 16) for x in r.split("-")]
            for va in range(lo, hi + 1, 4):
                if va in insn_set and va not in va_to_func:
                    f_vas.append(va)
                    va_to_func[va] = entry
        if f_vas:
            f_vas.sort()
            funcs[entry] = f_vas

    # 3. Promote all orphan instruction blocks into functions so 100% of instructions are covered
    orphans = sorted(v for v in insn_set if v not in va_to_func)
    if orphans:
        cur = [orphans[0]]
        for v in orphans[1:]:
            if v == cur[-1] + 4:
                cur.append(v)
            else:
                entry = cur[0]
                funcs[entry] = cur
                for x in cur:
                    va_to_func[x] = entry
                cur = [v]
        entry = cur[0]
        funcs[entry] = cur
        for x in cur:
            va_to_func[x] = entry

    # 4. Also augment switch tables directly from AF.APP binary words (safety net)
    for va in sorted(insn_set):
        insn = rd32(va)
        if ((insn >> 25) & 7) == 3 and ((insn >> 20) & 1) and ((insn >> 12) & 15) == 15 and ((insn >> 16) & 15) == 15:
            f_va = va_to_func[va]
            f_set = set(funcs[f_va])
            # Scan consecutive jump-table pointers starting at va + 8
            p = va + 8
            while p < CODE_BASE + code_size and p not in insn_set:
                tgt = rd32(p)
                if tgt in f_set:
                    switch_targets[va].add(tgt)
                    p += 4
                else:
                    break

    # 5. Collect ALL external entry points into every function:
    #    - primary entry
    #    - cross-function B / BL targets
    #    - any instruction VA referenced as a 32-bit pointer in AF.APP image (vtables/callbacks/thunks)
    func_entries = defaultdict(set)
    for entry in funcs:
        func_entries[entry].add(entry)

    # Scan cross-function B / BL
    for va in insn_set:
        insn = rd32(va)
        if ((insn >> 25) & 7) == 5:
            off = insn & 0xFFFFFF
            if off & 0x800000:
                off -= 0x1000000
            tgt = (va + 8 + (off << 2)) & 0xFFFFFFFF
            if tgt in va_to_func:
                tf = va_to_func[tgt]
                if ((insn >> 24) & 1) or tf != va_to_func[va]:
                    func_entries[tf].add(tgt)

    # Scan all 32-bit words in image for code pointers (vtables, function pointers, thread entries)
    for o in range(0, code_size, 4):
        w = struct.unpack_from("<I", data, code_off + o)[0]
        if w in va_to_func:
            func_entries[va_to_func[w]].add(w)

    all_entries = set()
    for s in func_entries.values():
        all_entries.update(s)

    print(f"[recomp] Verified AF.APP SHA-256 OK.")
    print(f"[recomp] {len(funcs)} functions, {len(insn_set)} ARMv4 instructions, {len(all_entries)} table entry points.")

    os.makedirs(args.out_dir, exist_ok=True)
    sorted_funcs = sorted(funcs.keys())

    # Distribute functions evenly across shards by instruction count
    shards = [[] for _ in range(args.shards)]
    shard_loads = [0] * args.shards
    for entry in sorted_funcs:
        s_idx = min(range(args.shards), key=lambda i: shard_loads[i])
        shards[s_idx].append(entry)
        shard_loads[s_idx] += len(funcs[entry])

    table_entries = []  # (va, c_func_name)

    for s_idx, f_list in enumerate(shards):
        out_path = os.path.join(args.out_dir, f"recomp_{s_idx:02d}.c")
        with open(out_path, "w", encoding="utf-8") as out:
            out.write('#include "recomp_gen/recomp_runtime.h"\n\n')
            for f_entry in f_list:
                f_vas = funcs[f_entry]
                f_set = set(f_vas)
                entries = sorted(func_entries[f_entry])
                labels = set()
                insns_code = []

                for i, va in enumerate(f_vas):
                    insn = rd32(va)
                    lines = emit_insn(va, insn, rd32, f_set, labels, switch_targets, all_entries)
                    insns_code.append((va, insn, lines))

                multi = len(entries) > 1
                if multi:
                    for e in entries:
                        labels.add(e)
                    out.write(f"static void fn_{f_entry:08X}_impl(ArmCpu *cpu, uint32_t _entry) {{\n")
                    out.write("  switch (_entry) {\n")
                    for e in entries:
                        out.write(f"    case 0x{e:08X}u: goto L_{e:08X};\n")
                    out.write(f"    default: afo_native_bad_jump(cpu, 0x{f_entry:08X}u, _entry); return;\n")
                    out.write("  }\n")
                else:
                    out.write(f"void fn_{f_entry:08X}(ArmCpu *cpu) {{\n")
                    if f_vas[0] != f_entry:
                        labels.add(f_entry)
                        out.write(f"  goto L_{f_entry:08X};\n")

                for i, (va, insn, lines) in enumerate(insns_code):
                    if va in labels:
                        out.write(f"L_{va:08X}:\n")
                    for ln in lines:
                        out.write(ln + "\n")
                    # Check fallthrough to another function when next VA is not adjacent in this function
                    next_va = (va + 4) & 0xFFFFFFFF
                    is_next_adjacent = (i + 1 < len(insns_code)) and (insns_code[i + 1][0] == next_va)
                    if not is_next_adjacent:
                        # Check if instruction was an unconditional terminator
                        cond = (insn >> 28) & 0xF
                        is_uncond_term = False
                        if cond == 0xE:
                            if ((insn >> 25) & 7) == 5 and ((insn >> 24) & 1) == 0:
                                is_uncond_term = True
                            elif (insn & 0x0FFFFFF0) == 0x012FFF10:
                                is_uncond_term = True
                            elif ((insn >> 25) & 7) == 4 and ((insn >> 20) & 1) and (insn & 0x8000):
                                is_uncond_term = True
                        if not is_uncond_term:
                            if next_va in all_entries:
                                out.write(f"  afo_native_dispatch(cpu, 0x{next_va:08X}u); return;\n")
                            elif next_va in f_set:
                                # Non-adjacent inside same function? Jump if valid
                                pass

                out.write("}\n")

                if multi:
                    for e in entries:
                        cname = f"fn_{e:08X}"
                        out.write(f"void {cname}(ArmCpu *cpu) {{ fn_{f_entry:08X}_impl(cpu, 0x{e:08X}u); }}\n")
                        table_entries.append((e, cname))
                else:
                    table_entries.append((f_entry, f"fn_{f_entry:08X}"))
                out.write("\n")

    # Emit dispatch table
    table_entries.sort()
    tbl_path = os.path.join(args.out_dir, "recomp_table.c")
    with open(tbl_path, "w", encoding="utf-8") as out:
        out.write('#include "recomp_gen/recomp_runtime.h"\n\n')
        for _, cname in table_entries:
            out.write(f"extern void {cname}(ArmCpu *cpu);\n")
        out.write(f"\nconst AfoRecompFn g_afo_recomp_table[AFO_RECOMP_SLOTS] = {{\n")
        for va, cname in table_entries:
            idx = (va - CODE_BASE) >> 2
            out.write(f"  [{idx}u] = {cname},\n")
        out.write("};\n")

    print(f"[recomp] Wrote {args.shards} shards + recomp_table.c ({len(table_entries)} dispatch entries) to {args.out_dir}.")


if __name__ == "__main__":
    main()
