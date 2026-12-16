#ifndef AFO_AB_VERIFY_H
#define AFO_AB_VERIFY_H

#include "arm_cpu.h"
#include "symbian_shims.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* C11 lifted function signature: reads args from cpu->r[0..3] (and stack),
 * writes return value to cpu->r[0] (or returns uint32_t). */
typedef uint32_t (*AfoReimplFn)(ArmCpu *cpu);

#define AFO_MAX_REIMPL_SLOTS 1024

typedef struct AfoAbSlot {
    uint32_t    va;
    const char *name;
    AfoReimplFn fn;
    bool        pure_fn;
    bool        is_void;
    uint64_t    calls;
    uint64_t    mem_checks;
} AfoAbSlot;

void afo_ab_init(ArmCpu *cpu, SymbianHost *sh, bool enable_ab_verify, bool enable_reimpl);
void afo_ab_register(uint32_t va, const char *name, AfoReimplFn fn, bool pure_fn, bool is_void);
void afo_ab_install_all(void);
void afo_ab_install_on_cpu(ArmCpu *cpu);
void afo_ab_report(void);
uint32_t afo_ab_mismatch_count(void);

/* Defined in src/reimpl/reimpl_registry.c */
void afo_reimpl_register_all(void);

#ifdef __cplusplus
}
#endif

#endif /* AFO_AB_VERIFY_H */
