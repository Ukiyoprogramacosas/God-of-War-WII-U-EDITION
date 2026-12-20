#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_0015D758
// Address: 0x15d758 - 0x15d828
void func_0015D758_0x15d758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D758_0x15d758");
#endif

    switch (ctx->pc) {
        case 0x15d758u: goto label_15d758;
        case 0x15d75cu: goto label_15d75c;
        case 0x15d760u: goto label_15d760;
        case 0x15d764u: goto label_15d764;
        case 0x15d768u: goto label_15d768;
        case 0x15d76cu: goto label_15d76c;
        case 0x15d770u: goto label_15d770;
        case 0x15d774u: goto label_15d774;
        case 0x15d778u: goto label_15d778;
        case 0x15d77cu: goto label_15d77c;
        case 0x15d780u: goto label_15d780;
        case 0x15d784u: goto label_15d784;
        case 0x15d788u: goto label_15d788;
        case 0x15d78cu: goto label_15d78c;
        case 0x15d790u: goto label_15d790;
        case 0x15d794u: goto label_15d794;
        case 0x15d798u: goto label_15d798;
        case 0x15d79cu: goto label_15d79c;
        case 0x15d7a0u: goto label_15d7a0;
        case 0x15d7a4u: goto label_15d7a4;
        case 0x15d7a8u: goto label_15d7a8;
        case 0x15d7acu: goto label_15d7ac;
        case 0x15d7b0u: goto label_15d7b0;
        case 0x15d7b4u: goto label_15d7b4;
        case 0x15d7b8u: goto label_15d7b8;
        case 0x15d7bcu: goto label_15d7bc;
        case 0x15d7c0u: goto label_15d7c0;
        case 0x15d7c4u: goto label_15d7c4;
        case 0x15d7c8u: goto label_15d7c8;
        case 0x15d7ccu: goto label_15d7cc;
        case 0x15d7d0u: goto label_15d7d0;
        case 0x15d7d4u: goto label_15d7d4;
        case 0x15d7d8u: goto label_15d7d8;
        case 0x15d7dcu: goto label_15d7dc;
        case 0x15d7e0u: goto label_15d7e0;
        case 0x15d7e4u: goto label_15d7e4;
        case 0x15d7e8u: goto label_15d7e8;
        case 0x15d7ecu: goto label_15d7ec;
        case 0x15d7f0u: goto label_15d7f0;
        case 0x15d7f4u: goto label_15d7f4;
        case 0x15d7f8u: goto label_15d7f8;
        case 0x15d7fcu: goto label_15d7fc;
        case 0x15d800u: goto label_15d800;
        case 0x15d804u: goto label_15d804;
        case 0x15d808u: goto label_15d808;
        case 0x15d80cu: goto label_15d80c;
        case 0x15d810u: goto label_15d810;
        case 0x15d814u: goto label_15d814;
        case 0x15d818u: goto label_15d818;
        case 0x15d81cu: goto label_15d81c;
        case 0x15d820u: goto label_15d820;
        case 0x15d824u: goto label_15d824;
        default: break;
    }

    ctx->pc = 0x15d758u;

label_15d758:
    // 0x15d758: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15d758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_15d75c:
    // 0x15d75c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x15d75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_15d760:
    // 0x15d760: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x15d760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d764:
    // 0x15d764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15d764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_15d768:
    // 0x15d768: 0xc05756c  jal         func_15D5B0
label_15d76c:
    if (ctx->pc == 0x15D76Cu) {
        ctx->pc = 0x15D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D768u;
        // 0x15d76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D770u;
        goto label_15d770;
    }
    ctx->pc = 0x15D768u;
    SET_GPR_U32(ctx, 31, 0x15D770u);
    ctx->pc = 0x15D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D768u;
    // 0x15d76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D5B0u, 0x15D768u, 0x15D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D770u;
label_15d770:
    // 0x15d770: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x15d770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_15d774:
    // 0x15d774: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15d774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d778:
    // 0x15d778: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_15d77c:
    if (ctx->pc == 0x15D77Cu) {
        ctx->pc = 0x15D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D778u;
        // 0x15d77c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D780u;
        goto label_15d780;
    }
    ctx->pc = 0x15D778u;
    {
        const bool branch_taken_0x15d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D778u;
        // 0x15d77c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d778) {
            ctx->pc = 0x15D7F8u;
            goto label_15d7f8;
        }
    }
    ctx->pc = 0x15D780u;
label_15d780:
    // 0x15d780: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x15d780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_15d784:
    // 0x15d784: 0x2602003c  addiu       $v0, $s0, 0x3C
    ctx->pc = 0x15d784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_15d788:
    // 0x15d788: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x15d788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_15d78c:
    // 0x15d78c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_15d790:
    if (ctx->pc == 0x15D790u) {
        ctx->pc = 0x15D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D78Cu;
        // 0x15d790: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D794u;
        goto label_15d794;
    }
    ctx->pc = 0x15D78Cu;
    {
        const bool branch_taken_0x15d78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D78Cu;
        // 0x15d790: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d78c) {
            ctx->pc = 0x15D7F0u;
            goto label_15d7f0;
        }
    }
    ctx->pc = 0x15D794u;
label_15d794:
    // 0x15d794: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x15d794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15d798:
    // 0x15d798: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x15d798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d79c:
    // 0x15d79c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d7a0:
    // 0x15d7a0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x15d7a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_15d7a4:
    // 0x15d7a4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x15d7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_15d7a8:
    // 0x15d7a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_15d7ac:
    if (ctx->pc == 0x15D7ACu) {
        ctx->pc = 0x15D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7A8u;
        // 0x15d7ac: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7B0u;
        goto label_15d7b0;
    }
    ctx->pc = 0x15D7A8u;
    {
        const bool branch_taken_0x15d7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7A8u;
        // 0x15d7ac: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d7a8) {
            ctx->pc = 0x15D7E0u;
            goto label_15d7e0;
        }
    }
    ctx->pc = 0x15D7B0u;
label_15d7b0:
    // 0x15d7b0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x15d7b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_15d7b4:
    // 0x15d7b4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_15d7b8:
    // 0x15d7b8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x15d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_15d7bc:
    // 0x15d7bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15d7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15d7c0:
    // 0x15d7c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d7c4:
    // 0x15d7c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_15d7c8:
    // 0x15d7c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d7cc:
    // 0x15d7cc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x15d7ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_15d7d0:
    // 0x15d7d0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x15d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_15d7d4:
    // 0x15d7d4: 0x40f809  jalr        $v0
label_15d7d8:
    if (ctx->pc == 0x15D7D8u) {
        ctx->pc = 0x15D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7D4u;
        // 0x15d7d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7DCu;
        goto label_15d7dc;
    }
    ctx->pc = 0x15D7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D7DCu);
        ctx->pc = 0x15D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7D4u;
        // 0x15d7d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D7D4u, 0x15D7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D7DCu;
label_15d7dc:
    // 0x15d7dc: 0x0  nop
    ctx->pc = 0x15d7dcu;
    // NOP
label_15d7e0:
    // 0x15d7e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x15d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15d7e4:
    // 0x15d7e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15d7e8:
    // 0x15d7e8: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_15d7ec:
    if (ctx->pc == 0x15D7ECu) {
        ctx->pc = 0x15D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7E8u;
        // 0x15d7ec: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7F0u;
        goto label_15d7f0;
    }
    ctx->pc = 0x15D7E8u;
    {
        const bool branch_taken_0x15d7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7E8u;
        // 0x15d7ec: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d7e8) {
            ctx->pc = 0x15D798u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_15d798;
        }
    }
    ctx->pc = 0x15D7F0u;
label_15d7f0:
    // 0x15d7f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_15d7f4:
    if (ctx->pc == 0x15D7F4u) {
        ctx->pc = 0x15D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7F0u;
        // 0x15d7f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7F8u;
        goto label_15d7f8;
    }
    ctx->pc = 0x15D7F0u;
    {
        const bool branch_taken_0x15d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7F0u;
        // 0x15d7f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d7f0) {
            ctx->pc = 0x15D818u;
            goto label_15d818;
        }
    }
    ctx->pc = 0x15D7F8u;
label_15d7f8:
    // 0x15d7f8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x15d7f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_15d7fc:
    // 0x15d7fc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x15d7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_15d800:
    // 0x15d800: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_15d804:
    if (ctx->pc == 0x15D804u) {
        ctx->pc = 0x15D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D800u;
        // 0x15d804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D808u;
        goto label_15d808;
    }
    ctx->pc = 0x15D800u;
    {
        const bool branch_taken_0x15d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D800u;
        // 0x15d804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d800) {
            ctx->pc = 0x15D818u;
            goto label_15d818;
        }
    }
    ctx->pc = 0x15D808u;
label_15d808:
    // 0x15d808: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x15d808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_15d80c:
    // 0x15d80c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d810:
    // 0x15d810: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x15d810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_15d814:
    // 0x15d814: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15d814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d818:
    // 0x15d818: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x15d818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15d81c:
    // 0x15d81c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15d81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15d820:
    // 0x15d820: 0x3e00008  jr          $ra
label_15d824:
    if (ctx->pc == 0x15D824u) {
        ctx->pc = 0x15D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D820u;
        // 0x15d824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D828u;
        goto label_fallthrough_0x15d820;
    }
    ctx->pc = 0x15D820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D820u;
        // 0x15d824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15d820:
    ctx->pc = 0x15D828u;
}
