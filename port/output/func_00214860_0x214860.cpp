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

// Function: func_00214860
// Address: 0x214860 - 0x214890
void func_00214860_0x214860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00214860_0x214860");
#endif

    switch (ctx->pc) {
        case 0x214874u: goto label_214874;
        case 0x21487cu: goto label_21487c;
        default: break;
    }

    ctx->pc = 0x214860u;

    // 0x214860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214864: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x214864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x214868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x214868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21486c: 0xc0779c6  jal         func_1DE718
    ctx->pc = 0x21486Cu;
    SET_GPR_U32(ctx, 31, 0x214874u);
    ctx->pc = 0x214870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21486Cu;
    // 0x214870: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE718u, 0x21486Cu, 0x214874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214874u;
label_214874:
    // 0x214874: 0xc0851e8  jal         func_2147A0
    ctx->pc = 0x214874u;
    SET_GPR_U32(ctx, 31, 0x21487Cu);
    ctx->pc = 0x214878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214874u;
    // 0x214878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2147A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2147A0u, 0x214874u, 0x21487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21487Cu;
label_21487c:
    // 0x21487c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21487cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x214880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214884: 0x3e00008  jr          $ra
    ctx->pc = 0x214884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214884u;
        // 0x214888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21488Cu;
    // 0x21488c: 0x0  nop
    ctx->pc = 0x21488cu;
    // NOP
    ctx->pc = 0x214890u;
}
