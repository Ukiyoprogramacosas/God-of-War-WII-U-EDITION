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

// Function: func_00237E38
// Address: 0x237e38 - 0x237e58
void func_00237E38_0x237e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237E38_0x237e38");
#endif

    switch (ctx->pc) {
        case 0x237e48u: goto label_237e48;
        default: break;
    }

    ctx->pc = 0x237e38u;

    // 0x237e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237e40: 0xc06a38c  jal         func_1A8E30
    ctx->pc = 0x237E40u;
    SET_GPR_U32(ctx, 31, 0x237E48u);
    ctx->pc = 0x1A8E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E30u, 0x237E40u, 0x237E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E48u;
label_237e48:
    // 0x237e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x237E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E4Cu;
        // 0x237e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237E54u;
    // 0x237e54: 0x0  nop
    ctx->pc = 0x237e54u;
    // NOP
    ctx->pc = 0x237e58u;
}
