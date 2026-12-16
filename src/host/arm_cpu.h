#ifndef AFO_ARM_CPU_H
#define AFO_ARM_CPU_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Guest virtual address layout for canonical AF.APP */
#define AFO_CODE_BASE       0x10000000u
#define AFO_CODE_MAX_SIZE   0x00100000u /* 1 MB covers AF.APP 0xEE0A4 */
#define AFO_HEAP_BASE       0x20000000u
#define AFO_HEAP_SIZE       0x02000000u /* 32 MB deterministic guest heap */
#define AFO_SHIM_BASE       0x28000000u
#define AFO_SHIM_SIZE       0x00100000u /* 1 MB shim objects + 176x208 FB */
#define AFO_FB_VA           0x28010000u /* 176 * 208 * 2 = 73,216 bytes (RGB565) */
#define AFO_STACK_BASE      0x2F000000u
#define AFO_STACK_SIZE      0x01000000u /* 16 MB stack region */
#define AFO_STACK_TOP       0x2FFFF000u
#define AFO_TRAP_BASE       0x30000000u
#define AFO_TRAP_SIZE       0x00010000u /* 64 KB SWI stub table */
#define AFO_RET_SENTINEL    0x3000FFF0u /* SWI #0xFFFFFF -> exits arm_call */
#define AFO_SWI_RETURN      0x00FFFFFFu

#define AFO_PAGE_SHIFT      16u
#define AFO_PAGE_SIZE       (1u << AFO_PAGE_SHIFT) /* 64 KB */
#define AFO_PAGE_MASK       (AFO_PAGE_SIZE - 1u)
#define AFO_NUM_PAGES       65536u

#define AFO_HOOK_SLOTS      (AFO_CODE_MAX_SIZE >> 2) /* 262,144 words */
#define AFO_MAX_DIRTY_PAGES 4096u

/* CPSR flag bits */
#define ARM_FLAG_N          (1u << 31)
#define ARM_FLAG_Z          (1u << 30)
#define ARM_FLAG_C          (1u << 29)
#define ARM_FLAG_V          (1u << 28)

typedef struct ArmCpu ArmCpu;

typedef void (*ArmSwiFn)(ArmCpu *cpu, uint32_t imm24, void *user);
typedef bool (*ArmHookFn)(ArmCpu *cpu, uint32_t va, void *user);

struct ArmCpu {
    uint32_t r[16];     /* r[0..12], r[13]=SP, r[14]=LR, r[15]=PC */
    uint32_t cpsr;      /* NZCV + mode bits (0x10 = User) */

    uint64_t insn_count;
    bool     halted;
    bool     faulted;
    uint32_t fault_pc;
    uint32_t fault_lr;
    uint32_t fault_addr;
    char     fault_msg[128];

    /* 64 KB paged address space */
    uint8_t *pages[AFO_NUM_PAGES];
    uint8_t  page_ro[AFO_NUM_PAGES];

    /* Dirty-page tracker (active only during --ab-verify calls) */
    bool     track_dirty;
    uint64_t dirty_bits[AFO_NUM_PAGES / 64u];
    uint16_t dirty_list[AFO_MAX_DIRTY_PAGES];
    uint8_t *dirty_pre[AFO_MAX_DIRTY_PAGES]; /* CoW pre-write 64 KB backup per dirty page */
    uint32_t dirty_count;
    bool     save_dirty_pre;

    /* O(1) VA hook table for code in [AFO_CODE_BASE, AFO_CODE_BASE + AFO_CODE_MAX_SIZE) */
    ArmHookFn hooks[AFO_HOOK_SLOTS];
    void     *hook_users[AFO_HOOK_SLOTS];
    uint32_t  bypass_hook_va; /* Skip hook on first instruction at this VA (used by A/B orig run) */
    uint32_t  hook_caller_lr; /* Real caller LR preserved across native hook dispatch */

    /* Optional game-core call profiler (counts calls into 0x10000000..0x1002C088) */
    bool      profile_core;
    uint32_t *core_call_counts; /* 0x2C100 >> 2 = 45,120 entries */

    ArmSwiFn swi_fn;
    void    *swi_user;

    /* Call depth tracking */
    int      call_depth;

    /* Native x64 dispatch trace ring buffer for exact crash diagnostics */
    uint32_t cur_dispatch_va;
    uint32_t trace_va[16];
    uint32_t trace_lr[16];
    uint32_t trace_pos;
    uint32_t fault_r[16];
};

/* Lifecycle */
bool arm_cpu_init(ArmCpu *cpu);
void arm_cpu_destroy(ArmCpu *cpu);

/* Memory mapping */
bool arm_map_region(ArmCpu *cpu, uint32_t base_va, uint32_t size, bool read_only);
uint8_t *arm_host_ptr(ArmCpu *cpu, uint32_t va);
bool arm_is_mapped(const ArmCpu *cpu, uint32_t va);

/* Memory accessors (little-endian) */
uint8_t  arm_r8(ArmCpu *cpu, uint32_t va);
uint16_t arm_r16(ArmCpu *cpu, uint32_t va);
uint32_t arm_r32(ArmCpu *cpu, uint32_t va);
void     arm_w8(ArmCpu *cpu, uint32_t va, uint8_t v);
void     arm_w16(ArmCpu *cpu, uint32_t va, uint16_t v);
void     arm_w32(ArmCpu *cpu, uint32_t va, uint32_t v);

/* Bulk guest memory helpers */
void arm_memcpy_to_guest(ArmCpu *cpu, uint32_t dst_va, const void *src, size_t len);
void arm_memcpy_from_guest(ArmCpu *cpu, void *dst, uint32_t src_va, size_t len);
void arm_memset_guest(ArmCpu *cpu, uint32_t dst_va, uint8_t val, size_t len);
size_t arm_read_cstr(ArmCpu *cpu, uint32_t va, char *out, size_t cap);

/* Hook registration */
void arm_set_hook(ArmCpu *cpu, uint32_t va, ArmHookFn fn, void *user);

/* Dirty-page tracking helpers */
void arm_dirty_begin(ArmCpu *cpu, bool save_pre_backup);
void arm_dirty_end(ArmCpu *cpu);
void arm_dirty_restore_pre(ArmCpu *cpu);

/* Execution */
bool arm_step(ArmCpu *cpu);
uint32_t arm_call(ArmCpu *cpu, uint32_t fn_va, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3);
uint32_t arm_call_orig(ArmCpu *cpu, uint32_t fn_va, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3);
uint32_t arm_call_n(ArmCpu *cpu, uint32_t fn_va, const uint32_t *args, int nargs);

/* Built-in instruction verification suite (--cpu-selftest) */
bool arm_cpu_selftest(void);

#ifdef __cplusplus
}
#endif

#endif /* AFO_ARM_CPU_H */
