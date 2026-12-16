#ifndef AFO_E32_LOADER_H
#define AFO_E32_LOADER_H

#include "arm_cpu.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

#define AFO_MAX_IMPORTS 1024

typedef struct E32ImportSlot {
    uint32_t trap_id;       /* 1..num_imports */
    uint32_t iat_va;        /* VA inside AF.APP IAT (0x100ED914 + idx*4) */
    uint32_t stub_va;       /* VA inside AFO_TRAP_BASE */
    uint32_t ordinal;
    char     dll_name[64];
    char     dll_stem[32];  /* Uppercase DLL stem without UID/extension, e.g. EUSER */
} E32ImportSlot;

typedef struct E32ImageInfo {
    uint32_t uid1, uid2, uid3;
    uint32_t code_base;
    uint32_t code_size;
    uint32_t text_size;
    uint32_t code_off;
    uint32_t entry_va;
    uint32_t export_newapp_va;
    uint32_t num_imports;
    char     sha256_hex[65];
    E32ImportSlot imports[AFO_MAX_IMPORTS];
} E32ImageInfo;

/* Load canonical AF.APP into cpu, verify SHA-256, and patch IAT slots to SWI traps. */
bool e32_load_af_app(ArmCpu *cpu, const char *af_app_path, const char *expected_sha256, E32ImageInfo *out_info);

/* Compute lowercase hex SHA-256 of a memory buffer (writes 65 bytes including NUL). */
void afo_sha256_hex(const uint8_t *data, size_t len, char out_hex[65]);

#ifdef __cplusplus
}
#endif

#endif /* AFO_E32_LOADER_H */
