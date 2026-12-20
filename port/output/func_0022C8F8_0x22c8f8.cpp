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

// Function: func_0022C8F8
// Address: 0x22c8f8 - 0x22c918
void func_0022C8F8_0x22c8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C8F8_0x22c8f8");
#endif

    switch (ctx->pc) {
        case 0x22c908u: goto label_22c908;
        default: break;
    }

    ctx->pc = 0x22c8f8u;

    // 0x22c8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c900: 0xc06f01c  jal         func_1BC070
    ctx->pc = 0x22C900u;
    SET_GPR_U32(ctx, 31, 0x22C908u);
    ctx->pc = 0x22C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C900u;
    // 0x22c904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC070u, 0x22C900u, 0x22C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C908u;
label_22c908:
    // 0x22c908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c90c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C90Cu;
        // 0x22c910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C914u;
    // 0x22c914: 0x0  nop
    ctx->pc = 0x22c914u;
    // NOP
    ctx->pc = 0x22c918u;
}
