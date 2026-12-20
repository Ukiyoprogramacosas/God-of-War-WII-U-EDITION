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

// Function: func_001AA150
// Address: 0x1aa150 - 0x1aa170
void func_001AA150_0x1aa150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA150_0x1aa150");
#endif

    switch (ctx->pc) {
        case 0x1aa160u: goto label_1aa160;
        default: break;
    }

    ctx->pc = 0x1aa150u;

    // 0x1aa150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aa150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aa154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aa154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aa158: 0xc06a548  jal         func_1A9520
    ctx->pc = 0x1AA158u;
    SET_GPR_U32(ctx, 31, 0x1AA160u);
    ctx->pc = 0x1A9520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9520u, 0x1AA158u, 0x1AA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA160u;
label_1aa160:
    // 0x1aa160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aa160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa164: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA164u;
        // 0x1aa168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA16Cu;
    // 0x1aa16c: 0x0  nop
    ctx->pc = 0x1aa16cu;
    // NOP
    ctx->pc = 0x1aa170u;
}
