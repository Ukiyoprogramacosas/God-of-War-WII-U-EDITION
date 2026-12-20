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

// Function: func_00237D78
// Address: 0x237d78 - 0x237d98
void func_00237D78_0x237d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237D78_0x237d78");
#endif

    switch (ctx->pc) {
        case 0x237d88u: goto label_237d88;
        default: break;
    }

    ctx->pc = 0x237d78u;

    // 0x237d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237d80: 0xc06a38c  jal         func_1A8E30
    ctx->pc = 0x237D80u;
    SET_GPR_U32(ctx, 31, 0x237D88u);
    ctx->pc = 0x1A8E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E30u, 0x237D80u, 0x237D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D88u;
label_237d88:
    // 0x237d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x237D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D8Cu;
        // 0x237d90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237D94u;
    // 0x237d94: 0x0  nop
    ctx->pc = 0x237d94u;
    // NOP
    ctx->pc = 0x237d98u;
}
