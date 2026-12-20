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

// Function: func_00143C58
// Address: 0x143c58 - 0x143c78
void func_00143C58_0x143c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00143C58_0x143c58");
#endif

    switch (ctx->pc) {
        case 0x143c68u: goto label_143c68;
        default: break;
    }

    ctx->pc = 0x143c58u;

    // 0x143c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143c60: 0xc05309e  jal         func_14C278
    ctx->pc = 0x143C60u;
    SET_GPR_U32(ctx, 31, 0x143C68u);
    ctx->pc = 0x14C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C278u, 0x143C60u, 0x143C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C68u;
label_143c68:
    // 0x143c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x143C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C6Cu;
        // 0x143c70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143C74u;
    // 0x143c74: 0x0  nop
    ctx->pc = 0x143c74u;
    // NOP
    ctx->pc = 0x143c78u;
}
