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

// Function: func_00171A18
// Address: 0x171a18 - 0x171a38
void func_00171A18_0x171a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171A18_0x171a18");
#endif

    switch (ctx->pc) {
        case 0x171a28u: goto label_171a28;
        default: break;
    }

    ctx->pc = 0x171a18u;

    // 0x171a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171a1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171a20: 0xc05c22c  jal         func_1708B0
    ctx->pc = 0x171A20u;
    SET_GPR_U32(ctx, 31, 0x171A28u);
    ctx->pc = 0x171A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A20u;
    // 0x171a24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1708B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1708B0u, 0x171A20u, 0x171A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A28u;
label_171a28:
    // 0x171a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171a30: 0x3e00008  jr          $ra
    ctx->pc = 0x171A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A30u;
        // 0x171a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171A38u;
}
