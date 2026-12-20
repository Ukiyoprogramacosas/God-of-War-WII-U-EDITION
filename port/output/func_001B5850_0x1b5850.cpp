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

// Function: func_001B5850
// Address: 0x1b5850 - 0x1b5870
void func_001B5850_0x1b5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5850_0x1b5850");
#endif

    switch (ctx->pc) {
        case 0x1b5864u: goto label_1b5864;
        default: break;
    }

    ctx->pc = 0x1b5850u;

    // 0x1b5850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5858: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b5858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b585c: 0xc06d6a6  jal         func_1B5A98
    ctx->pc = 0x1B585Cu;
    SET_GPR_U32(ctx, 31, 0x1B5864u);
    ctx->pc = 0x1B5860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B585Cu;
    // 0x1b5860: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A98u, 0x1B585Cu, 0x1B5864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5864u;
label_1b5864:
    // 0x1b5864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5868: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5868u;
        // 0x1b586c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5870u;
}
