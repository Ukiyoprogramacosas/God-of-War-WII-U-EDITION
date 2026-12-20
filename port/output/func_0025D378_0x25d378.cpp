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

// Function: func_0025D378
// Address: 0x25d378 - 0x25d398
void func_0025D378_0x25d378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D378_0x25d378");
#endif

    switch (ctx->pc) {
        case 0x25d388u: goto label_25d388;
        default: break;
    }

    ctx->pc = 0x25d378u;

    // 0x25d378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d380: 0xc049056  jal         func_124158
    ctx->pc = 0x25D380u;
    SET_GPR_U32(ctx, 31, 0x25D388u);
    ctx->pc = 0x124158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124158u, 0x25D380u, 0x25D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D388u;
label_25d388:
    // 0x25d388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d38c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D38Cu;
        // 0x25d390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D394u;
    // 0x25d394: 0x0  nop
    ctx->pc = 0x25d394u;
    // NOP
    ctx->pc = 0x25d398u;
}
