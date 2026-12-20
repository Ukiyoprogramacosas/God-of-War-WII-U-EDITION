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

// Function: func_001A0DE0
// Address: 0x1a0de0 - 0x1a0e00
void func_001A0DE0_0x1a0de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0DE0_0x1a0de0");
#endif

    switch (ctx->pc) {
        case 0x1a0df0u: goto label_1a0df0;
        default: break;
    }

    ctx->pc = 0x1a0de0u;

    // 0x1a0de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0de8: 0xc068362  jal         func_1A0D88
    ctx->pc = 0x1A0DE8u;
    SET_GPR_U32(ctx, 31, 0x1A0DF0u);
    ctx->pc = 0x1A0DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0DE8u;
    // 0x1a0dec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D88u, 0x1A0DE8u, 0x1A0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DF0u;
label_1a0df0:
    // 0x1a0df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0df4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DF4u;
        // 0x1a0df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0DFCu;
    // 0x1a0dfc: 0x0  nop
    ctx->pc = 0x1a0dfcu;
    // NOP
    ctx->pc = 0x1a0e00u;
}
