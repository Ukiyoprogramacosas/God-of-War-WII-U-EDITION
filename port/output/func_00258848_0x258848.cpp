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

// Function: func_00258848
// Address: 0x258848 - 0x258890
void func_00258848_0x258848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258848_0x258848");
#endif

    switch (ctx->pc) {
        case 0x258868u: goto label_258868;
        case 0x25887cu: goto label_25887c;
        default: break;
    }

    ctx->pc = 0x258848u;

    // 0x258848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25884c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258854: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258858: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25885c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25885cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258860: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258860u;
    SET_GPR_U32(ctx, 31, 0x258868u);
    ctx->pc = 0x258864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258860u;
    // 0x258864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258860u, 0x258868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258868u;
label_258868:
    // 0x258868: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258868u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x25886c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25886Cu;
    {
        const bool branch_taken_0x25886c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25886Cu;
        // 0x258870: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25886c) {
            ctx->pc = 0x258880u;
            goto label_258880;
        }
    }
    ctx->pc = 0x258874u;
    // 0x258874: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258874u;
    SET_GPR_U32(ctx, 31, 0x25887Cu);
    ctx->pc = 0x258878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258874u;
    // 0x258878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258874u, 0x25887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25887Cu;
label_25887c:
    // 0x25887c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25887cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258880:
    // 0x258880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258888: 0x3e00008  jr          $ra
    ctx->pc = 0x258888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258888u;
        // 0x25888c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258890u;
}
