#include "ab_verify.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static ArmCpu      *g_cpu = NULL;
static bool         g_ab_verify = false;
static bool         g_reimpl_enabled = true;
static uint32_t     g_mismatches = 0;

static AfoAbSlot    g_slots[AFO_MAX_REIMPL_SLOTS];
static uint32_t     g_slot_count = 0;

#ifndef AFO_NATIVE_X64
static SymbianHost *g_sh = NULL;
static bool         g_in_ab = false;
/* Scratch buffers for post-orig dirty page comparison */
static uint16_t     g_orig_dirty_pgs[AFO_MAX_DIRTY_PAGES];
static uint8_t     *g_orig_post_pages[AFO_MAX_DIRTY_PAGES];
static uint32_t     g_orig_dirty_cnt = 0;
#endif

void afo_ab_init(ArmCpu *cpu, SymbianHost *sh, bool enable_ab_verify, bool enable_reimpl) {
    g_cpu = cpu;
    g_reimpl_enabled = enable_reimpl;
    g_mismatches = 0;
    g_slot_count = 0;
#ifdef AFO_NATIVE_X64
    (void)sh;
    (void)enable_ab_verify;
    g_ab_verify = false;
#else
    g_sh = sh;
    g_ab_verify = enable_ab_verify;
    g_in_ab = false;
#endif
}

void afo_ab_register(uint32_t va, const char *name, AfoReimplFn fn, bool pure_fn, bool is_void) {
    if (g_slot_count >= AFO_MAX_REIMPL_SLOTS) {
        fprintf(stderr, "[ab] ERROR: exceeded AFO_MAX_REIMPL_SLOTS\n");
        return;
    }
    AfoAbSlot *s = &g_slots[g_slot_count++];
    s->va = va;
    s->name = name;
    s->fn = fn;
    s->pure_fn = pure_fn;
    s->is_void = is_void;
    s->calls = 0;
    s->mem_checks = 0;
}

static bool ab_hook_trampoline(ArmCpu *cpu, uint32_t va, void *user) {
    AfoAbSlot *slot = (AfoAbSlot *)user;

    if (!g_reimpl_enabled) {
        return false; /* Run original ARM code or statically recompiled native x64 */
    }

#ifdef AFO_NATIVE_X64
    slot->calls++;
    uint32_t ret = slot->fn(cpu);
    if (!slot->is_void) cpu->r[0] = ret;
    return true;
#else
    if (!g_ab_verify || g_in_ab || (slot->pure_fn && slot->calls >= 128u)) {
        /* Direct C11 reimpl execution (or nested call, or pure leaf after 128 full A/B checks) */
        slot->calls++;
        uint32_t ret = slot->fn(cpu);
        if (!slot->is_void) cpu->r[0] = ret;
        cpu->r[15] = cpu->r[14];
        return true;
    }

    /* ---- Full Per-Call A/B Verification (Original ARMv4 vs Lifted C11) ---- */
    g_in_ab = true;
    slot->calls++;

    /* 1. Save entry registers & host deterministic state */
    uint32_t entry_r[16];
    memcpy(entry_r, cpu->r, sizeof(entry_r));
    uint32_t entry_cpsr = cpu->cpsr;
    SymbianDetState det_pre;
    symbian_save_det_state(g_sh, &det_pre);

    /* 2. Execute ORIGINAL ARMv4 function with CoW dirty-page pre-backup */
    arm_dirty_begin(cpu, true);
    uint32_t orig_r0 = arm_call_orig(cpu, va, entry_r[0], entry_r[1], entry_r[2], entry_r[3]);
    arm_dirty_end(cpu);

    /* 3. Capture post-orig dirty pages */
    g_orig_dirty_cnt = cpu->dirty_count;
    for (uint32_t i = 0; i < g_orig_dirty_cnt; ++i) {
        uint16_t pg = cpu->dirty_list[i];
        g_orig_dirty_pgs[i] = pg;
        if (!g_orig_post_pages[i]) {
            g_orig_post_pages[i] = (uint8_t *)malloc(AFO_PAGE_SIZE);
        }
        if (g_orig_post_pages[i] && cpu->pages[pg]) {
            memcpy(g_orig_post_pages[i], cpu->pages[pg], AFO_PAGE_SIZE);
        }
    }

    /* 4. Restore pre-call guest memory + registers + host deterministic state */
    arm_dirty_restore_pre(cpu);
    memcpy(cpu->r, entry_r, sizeof(entry_r));
    cpu->cpsr = entry_cpsr;
    symbian_restore_det_state(g_sh, &det_pre);

    /* 5. Execute LIFTED C11 reimpl with dirty-page tracking */
    arm_dirty_begin(cpu, true);
    uint32_t reimpl_r0 = slot->fn(cpu);
    arm_dirty_end(cpu);

    /* 6. Compare R0 (for non-void functions) and every byte of every page touched by orig OR reimpl */
    bool ok = true;
    if (!slot->is_void && orig_r0 != reimpl_r0) {
        fprintf(stderr, "[AB MISMATCH] %s (0x%08X) call #%llu: R0 orig=0x%08X reimpl=0x%08X\n",
                slot->name, va, (unsigned long long)slot->calls, orig_r0, reimpl_r0);
        ok = false;
    }

    /* Check all pages dirtied by orig against current post-reimpl RAM
     * (ignore dead scratch bytes strictly below entry SP inside the guest stack region) */
    uint32_t entry_sp = entry_r[13];
    for (uint32_t i = 0; ok && i < g_orig_dirty_cnt; ++i) {
        uint16_t pg = g_orig_dirty_pgs[i];
        if (!cpu->pages[pg] || !g_orig_post_pages[i]) continue;
        uint32_t pg_base = (uint32_t)pg << AFO_PAGE_SHIFT;
        if (memcmp(cpu->pages[pg], g_orig_post_pages[i], AFO_PAGE_SIZE) != 0) {
            for (uint32_t b = 0; b < AFO_PAGE_SIZE; ++b) {
                uint32_t diff_va = pg_base | b;
                if (diff_va >= AFO_STACK_BASE && diff_va < entry_sp) continue;
                if (cpu->pages[pg][b] != g_orig_post_pages[i][b]) {
                    fprintf(stderr, "[AB MISMATCH] %s (0x%08X) call #%llu: RAM[0x%08X] orig=0x%02X reimpl=0x%02X\n",
                            slot->name, va, (unsigned long long)slot->calls, diff_va,
                            g_orig_post_pages[i][b], cpu->pages[pg][b]);
                    ok = false;
                    break;
                }
            }
        }
    }

    /* Check any extra pages dirtied ONLY by reimpl against their pre-call backup */
    for (uint32_t i = 0; ok && i < cpu->dirty_count; ++i) {
        uint16_t pg = cpu->dirty_list[i];
        bool in_orig = false;
        for (uint32_t j = 0; j < g_orig_dirty_cnt; ++j) {
            if (g_orig_dirty_pgs[j] == pg) { in_orig = true; break; }
        }
        if (!in_orig && cpu->pages[pg] && cpu->dirty_pre[i]) {
            uint32_t pg_base = (uint32_t)pg << AFO_PAGE_SHIFT;
            if (memcmp(cpu->pages[pg], cpu->dirty_pre[i], AFO_PAGE_SIZE) != 0) {
                for (uint32_t b = 0; b < AFO_PAGE_SIZE; ++b) {
                    uint32_t diff_va = pg_base | b;
                    if (diff_va >= AFO_STACK_BASE && diff_va < entry_sp) continue;
                    if (cpu->pages[pg][b] != cpu->dirty_pre[i][b]) {
                        fprintf(stderr, "[AB MISMATCH] %s (0x%08X) call #%llu: EXTRA WRITE RAM[0x%08X] pre=0x%02X reimpl=0x%02X\n",
                                slot->name, va, (unsigned long long)slot->calls, diff_va,
                                cpu->dirty_pre[i][b], cpu->pages[pg][b]);
                        ok = false;
                        break;
                    }
                }
            }
        }
    }

    slot->mem_checks++;
    g_in_ab = false;

    if (!ok) {
        g_mismatches++;
        cpu->halted = true;
        cpu->faulted = true;
        snprintf(cpu->fault_msg, sizeof(cpu->fault_msg), "A/B mismatch in %s (0x%08X)", slot->name, va);
        return true;
    }

    if (!slot->is_void) cpu->r[0] = reimpl_r0;
    cpu->r[15] = cpu->r[14];
    return true;
#endif /* AFO_NATIVE_X64 */
}

void afo_ab_install_on_cpu(ArmCpu *cpu) {
    for (uint32_t i = 0; i < g_slot_count; ++i) {
        arm_set_hook(cpu, g_slots[i].va, ab_hook_trampoline, &g_slots[i]);
    }
}

void afo_ab_install_all(void) {
    afo_ab_install_on_cpu(g_cpu);
    if (g_slot_count > 0) {
        printf("[ab] installed %u C11 reimpl detours (ab_verify=%s, reimpl=%s)\n",
               g_slot_count, g_ab_verify ? "ON" : "OFF", g_reimpl_enabled ? "ON" : "OFF");
    }
}

void afo_ab_report(void) {
    if (g_slot_count == 0) return;
    uint64_t total_calls = 0, total_checks = 0;
    uint32_t exercised = 0;
    for (uint32_t i = 0; i < g_slot_count; ++i) {
        total_calls += g_slots[i].calls;
        total_checks += g_slots[i].mem_checks;
        if (g_slots[i].calls > 0) exercised++;
    }
    printf("[ab] summary: %u registered, %u exercised, %llu total calls, %llu full-mem A/B checks, %u mismatches\n",
           g_slot_count, exercised, (unsigned long long)total_calls,
           (unsigned long long)total_checks, g_mismatches);
}

uint32_t afo_ab_mismatch_count(void) {
    return g_mismatches;
}
