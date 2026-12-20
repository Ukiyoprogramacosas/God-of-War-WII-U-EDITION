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

// Function: func_001F7380
// Address: 0x1f7380 - 0x1f73a0
void func_001F7380_0x1f7380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7380_0x1f7380");
#endif

    switch (ctx->pc) {
        case 0x1f7390u: goto label_1f7390;
        default: break;
    }

    ctx->pc = 0x1f7380u;

    // 0x1f7380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7388: 0xc07d956  jal         func_1F6558
    ctx->pc = 0x1F7388u;
    SET_GPR_U32(ctx, 31, 0x1F7390u);
    ctx->pc = 0x1F6558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6558u, 0x1F7388u, 0x1F7390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7390u;
label_1f7390:
    // 0x1f7390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7394: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7394u;
        // 0x1f7398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F739Cu;
    // 0x1f739c: 0x0  nop
    ctx->pc = 0x1f739cu;
    // NOP
    ctx->pc = 0x1f73a0u;
}
