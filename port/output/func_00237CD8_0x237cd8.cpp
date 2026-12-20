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

// Function: func_00237CD8
// Address: 0x237cd8 - 0x237cf8
void func_00237CD8_0x237cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237CD8_0x237cd8");
#endif

    switch (ctx->pc) {
        case 0x237ce8u: goto label_237ce8;
        default: break;
    }

    ctx->pc = 0x237cd8u;

    // 0x237cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237ce0: 0xc06a38c  jal         func_1A8E30
    ctx->pc = 0x237CE0u;
    SET_GPR_U32(ctx, 31, 0x237CE8u);
    ctx->pc = 0x1A8E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E30u, 0x237CE0u, 0x237CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237CE8u;
label_237ce8:
    // 0x237ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237cec: 0x3e00008  jr          $ra
    ctx->pc = 0x237CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CECu;
        // 0x237cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237CF4u;
    // 0x237cf4: 0x0  nop
    ctx->pc = 0x237cf4u;
    // NOP
    ctx->pc = 0x237cf8u;
}
