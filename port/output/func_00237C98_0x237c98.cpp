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

// Function: func_00237C98
// Address: 0x237c98 - 0x237cb8
void func_00237C98_0x237c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237C98_0x237c98");
#endif

    switch (ctx->pc) {
        case 0x237ca8u: goto label_237ca8;
        default: break;
    }

    ctx->pc = 0x237c98u;

    // 0x237c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237ca0: 0xc06a38c  jal         func_1A8E30
    ctx->pc = 0x237CA0u;
    SET_GPR_U32(ctx, 31, 0x237CA8u);
    ctx->pc = 0x1A8E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E30u, 0x237CA0u, 0x237CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237CA8u;
label_237ca8:
    // 0x237ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237cac: 0x3e00008  jr          $ra
    ctx->pc = 0x237CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CACu;
        // 0x237cb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237CB4u;
    // 0x237cb4: 0x0  nop
    ctx->pc = 0x237cb4u;
    // NOP
    ctx->pc = 0x237cb8u;
}
