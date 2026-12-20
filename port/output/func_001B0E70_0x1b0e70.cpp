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

// Function: func_001B0E70
// Address: 0x1b0e70 - 0x1b0ea0
void func_001B0E70_0x1b0e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B0E70_0x1b0e70");
#endif

    switch (ctx->pc) {
        case 0x1b0e80u: goto label_1b0e80;
        case 0x1b0e88u: goto label_1b0e88;
        case 0x1b0e90u: goto label_1b0e90;
        default: break;
    }

    ctx->pc = 0x1b0e70u;

    // 0x1b0e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b0e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b0e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b0e78: 0xc06ba96  jal         func_1AEA58
    ctx->pc = 0x1B0E78u;
    SET_GPR_U32(ctx, 31, 0x1B0E80u);
    ctx->pc = 0x1AEA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA58u, 0x1B0E78u, 0x1B0E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E80u;
label_1b0e80:
    // 0x1b0e80: 0xc06bb9c  jal         func_1AEE70
    ctx->pc = 0x1B0E80u;
    SET_GPR_U32(ctx, 31, 0x1B0E88u);
    ctx->pc = 0x1AEE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEE70u, 0x1B0E80u, 0x1B0E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E88u;
label_1b0e88:
    // 0x1b0e88: 0xc06bc2a  jal         func_1AF0A8
    ctx->pc = 0x1B0E88u;
    SET_GPR_U32(ctx, 31, 0x1B0E90u);
    ctx->pc = 0x1AF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF0A8u, 0x1B0E88u, 0x1B0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E90u;
label_1b0e90:
    // 0x1b0e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b0e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0e94: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E94u;
        // 0x1b0e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0E9Cu;
    // 0x1b0e9c: 0x0  nop
    ctx->pc = 0x1b0e9cu;
    // NOP
    ctx->pc = 0x1b0ea0u;
}
