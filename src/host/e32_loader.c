#include "e32_loader.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ============================================================================
 * Minimal Self-Contained SHA-256 (FIPS 180-4) for Canonical AF.APP Verification
 * ========================================================================== */

static const uint32_t k_sha256[64] = {
    0x428a2f98u,0x71374491u,0xb5c0fbcfu,0xe9b5dba5u,0x3956c25bu,0x59f111f1u,0x923f82a4u,0xab1c5ed5u,
    0xd807aa98u,0x12835b01u,0x243185beu,0x550c7dc3u,0x72be5d74u,0x80deb1feu,0x9bdc06a7u,0xc19bf174u,
    0xe49b69c1u,0xefbe4786u,0x0fc19dc6u,0x240ca1ccu,0x2de92c6fu,0x4a7484aau,0x5cb0a9dcu,0x76f988dau,
    0x983e5152u,0xa831c66du,0xb00327c8u,0xbf597fc7u,0xc6e00bf3u,0xd5a79147u,0x06ca6351u,0x14292967u,
    0x27b70a85u,0x2e1b2138u,0x4d2c6dfcu,0x53380d13u,0x650a7354u,0x766a0abbu,0x81c2c92eu,0x92722c85u,
    0xa2bfe8a1u,0xa81a664bu,0xc24b8b70u,0xc76c51a3u,0xd192e819u,0xd6990624u,0xf40e3585u,0x106aa070u,
    0x19a4c116u,0x1e376c08u,0x2748774cu,0x34b0bcb5u,0x391c0cb3u,0x4ed8aa4au,0x5b9cca4fu,0x682e6ff3u,
    0x748f82eeu,0x78a5636fu,0x84c87814u,0x8cc70208u,0x90befffau,0xa4506cebu,0xbef9a3f7u,0xc67178f2u
};

static inline uint32_t rotr32(uint32_t x, uint32_t n) { return (x >> n) | (x << (32u - n)); }

static void sha256_transform(uint32_t s[8], const uint8_t blk[64]) {
    uint32_t w[64];
    for (int i = 0; i < 16; ++i) {
        w[i] = ((uint32_t)blk[i*4] << 24) | ((uint32_t)blk[i*4+1] << 16)
             | ((uint32_t)blk[i*4+2] << 8) | (uint32_t)blk[i*4+3];
    }
    for (int i = 16; i < 64; ++i) {
        uint32_t s0 = rotr32(w[i-15], 7) ^ rotr32(w[i-15], 18) ^ (w[i-15] >> 3);
        uint32_t s1 = rotr32(w[i-2], 17) ^ rotr32(w[i-2], 19) ^ (w[i-2] >> 10);
        w[i] = w[i-16] + s0 + w[i-7] + s1;
    }
    uint32_t a=s[0], b=s[1], c=s[2], d=s[3], e=s[4], f=s[5], g=s[6], h=s[7];
    for (int i = 0; i < 64; ++i) {
        uint32_t S1 = rotr32(e, 6) ^ rotr32(e, 11) ^ rotr32(e, 25);
        uint32_t ch = (e & f) ^ ((~e) & g);
        uint32_t t1 = h + S1 + ch + k_sha256[i] + w[i];
        uint32_t S0 = rotr32(a, 2) ^ rotr32(a, 13) ^ rotr32(a, 22);
        uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
        uint32_t t2 = S0 + maj;
        h = g; g = f; f = e; e = d + t1;
        d = c; c = b; b = a; a = t1 + t2;
    }
    s[0]+=a; s[1]+=b; s[2]+=c; s[3]+=d; s[4]+=e; s[5]+=f; s[6]+=g; s[7]+=h;
}

void afo_sha256_hex(const uint8_t *data, size_t len, char out_hex[65]) {
    uint32_t s[8] = {
        0x6a09e667u,0xbb67ae85u,0x3c6ef372u,0xa54ff53au,
        0x510e527fu,0x9b05688cu,0x1f83d9abu,0x5be0cd19u
    };
    size_t pos = 0;
    while (len - pos >= 64) {
        sha256_transform(s, data + pos);
        pos += 64;
    }
    uint8_t tail[128];
    memset(tail, 0, sizeof(tail));
    size_t rem = len - pos;
    if (rem) memcpy(tail, data + pos, rem);
    tail[rem] = 0x80u;
    size_t pad_len = (rem < 56) ? 64 : 128;
    uint64_t bit_len = (uint64_t)len * 8ull;
    for (int i = 0; i < 8; ++i) {
        tail[pad_len - 1 - i] = (uint8_t)(bit_len >> (i * 8));
    }
    sha256_transform(s, tail);
    if (pad_len == 128) sha256_transform(s, tail + 64);

    static const char hex[] = "0123456789abcdef";
    for (int i = 0; i < 8; ++i) {
        for (int j = 7; j >= 0; --j) {
            out_hex[i*8 + (7-j)] = hex[(s[i] >> (j*4)) & 0xFu];
        }
    }
    out_hex[64] = '\0';
}

/* ============================================================================
 * Symbian 6.1 E32Image Loader
 * ========================================================================== */

static uint32_t rd32le(const uint8_t *b, size_t off) {
    uint32_t v;
    memcpy(&v, b + off, 4);
    return v;
}

static void extract_dll_stem(const char *dll, char *out, size_t cap) {
    size_t j = 0;
    for (size_t i = 0; dll[i] && j + 1 < cap; ++i) {
        char c = dll[i];
        if (c == '[' || c == '.') break;
        if (isalnum((unsigned char)c) || c == '_') {
            out[j++] = (char)toupper((unsigned char)c);
        } else {
            out[j++] = '_';
        }
    }
    out[j] = '\0';
}

bool e32_load_af_app(ArmCpu *cpu, const char *af_app_path, const char *expected_sha256, E32ImageInfo *out_info) {
    FILE *f = fopen(af_app_path, "rb");
    if (!f) {
        fprintf(stderr, "[e32] failed to open %s\n", af_app_path);
        return false;
    }
    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (fsz < 124) {
        fclose(f);
        fprintf(stderr, "[e32] file too small: %ld\n", fsz);
        return false;
    }
    uint8_t *buf = (uint8_t *)malloc((size_t)fsz);
    if (!buf) { fclose(f); return false; }
    if (fread(buf, 1, (size_t)fsz, f) != (size_t)fsz) {
        free(buf); fclose(f); return false;
    }
    fclose(f);

    memset(out_info, 0, sizeof(*out_info));
    afo_sha256_hex(buf, (size_t)fsz, out_info->sha256_hex);

    if (expected_sha256 && expected_sha256[0]) {
        if (strcmp(out_info->sha256_hex, expected_sha256) != 0) {
            fprintf(stderr, "[e32] SHA-256 mismatch for %s!\n  got:      %s\n  expected: %s\n",
                    af_app_path, out_info->sha256_hex, expected_sha256);
            free(buf);
            return false;
        }
    }

    if (memcmp(buf + 16, "EPOC", 4) != 0) {
        fprintf(stderr, "[e32] missing EPOC signature\n");
        free(buf);
        return false;
    }

    out_info->uid1      = rd32le(buf, 0 * 4);
    out_info->uid2      = rd32le(buf, 1 * 4);
    out_info->uid3      = rd32le(buf, 2 * 4);
    out_info->code_size = rd32le(buf, 12 * 4);
    uint32_t data_size  = rd32le(buf, 13 * 4);
    uint32_t bss_size   = rd32le(buf, 17 * 4);
    uint32_t entry_rva  = rd32le(buf, 18 * 4);
    out_info->code_base = rd32le(buf, 19 * 4);
    uint32_t dll_cnt    = rd32le(buf, 21 * 4);
    uint32_t exp_off    = rd32le(buf, 22 * 4);
    uint32_t exp_cnt    = rd32le(buf, 23 * 4);
    out_info->text_size = rd32le(buf, 24 * 4);
    out_info->code_off  = rd32le(buf, 25 * 4);
    uint32_t imp_off    = rd32le(buf, 27 * 4);

    if (out_info->code_base != AFO_CODE_BASE || out_info->code_size > AFO_CODE_MAX_SIZE) {
        fprintf(stderr, "[e32] unexpected code_base=0x%08X code_size=0x%X\n",
                out_info->code_base, out_info->code_size);
        free(buf);
        return false;
    }
    if (data_size != 0 || bss_size != 0) {
        fprintf(stderr, "[e32] warning: non-zero data_size=0x%X bss_size=0x%X\n", data_size, bss_size);
    }

    out_info->entry_va = out_info->code_base + entry_rva;
    if (exp_cnt >= 1 && exp_off + 4 <= (uint32_t)fsz) {
        uint32_t rva = rd32le(buf, exp_off);
        out_info->export_newapp_va = (rva >= out_info->code_base) ? rva : (out_info->code_base + rva);
    }

    /* Copy unmodified AF.APP code/rodata to 0x10000000 */
    arm_memcpy_to_guest(cpu, out_info->code_base, buf + out_info->code_off, out_info->code_size);

    /* Parse E32 import table and patch IAT slots with SWI trap stubs */
    uint32_t iat_va = out_info->code_base + out_info->text_size;
    uint32_t pos = imp_off + 4u;
    uint32_t idx = 0;

    for (uint32_t d = 0; d < dll_cnt; ++d) {
        if (pos + 8u > (uint32_t)fsz) break;
        uint32_t name_off = rd32le(buf, pos);
        uint32_t num_imps = rd32le(buf, pos + 4u);
        pos += 8u;

        const char *dll_name = (const char *)(buf + imp_off + name_off);
        char stem[32];
        extract_dll_stem(dll_name, stem, sizeof(stem));

        for (uint32_t k = 0; k < num_imps; ++k) {
            uint32_t ord = rd32le(buf, pos);
            pos += 4u;
            if (idx >= AFO_MAX_IMPORTS) continue;

            uint32_t trap_id = idx + 1u;
            uint32_t stub_va = AFO_TRAP_BASE + trap_id * 8u;
            uint32_t slot_va = iat_va + idx * 4u;

            E32ImportSlot *slot = &out_info->imports[idx];
            slot->trap_id = trap_id;
            slot->iat_va = slot_va;
            slot->stub_va = stub_va;
            slot->ordinal = ord;
            snprintf(slot->dll_name, sizeof(slot->dll_name), "%s", dll_name);
            snprintf(slot->dll_stem, sizeof(slot->dll_stem), "%s", stem);

            /* Write SWI #trap_id; BX LR at stub_va */
            arm_w32(cpu, stub_va, 0xEF000000u | trap_id);
            arm_w32(cpu, stub_va + 4u, 0xE12FFF1Eu);

            /* Patch IAT slot inside AF.APP image */
            arm_w32(cpu, slot_va, stub_va);
            idx++;
        }
    }
    out_info->num_imports = idx;
    free(buf);
    return true;
}
