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

// Function: func_0017E6E0
// Address: 0x17e6e0 - 0x17e708
void func_0017E6E0_0x17e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017E6E0_0x17e6e0");
#endif

    switch (ctx->pc) {
        case 0x17e6fcu: goto label_17e6fc;
        default: break;
    }

    ctx->pc = 0x17e6e0u;

    // 0x17e6e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17e6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e6e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x17e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x17e6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e6ec: 0x8c44c744  lw          $a0, -0x38BC($v0)
    ctx->pc = 0x17e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C744u));
    // 0x17e6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e6f4: 0xc060314  jal         func_180C50
    ctx->pc = 0x17E6F4u;
    SET_GPR_U32(ctx, 31, 0x17E6FCu);
    ctx->pc = 0x180C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180C50u, 0x17E6F4u, 0x17E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6FCu;
label_17e6fc:
    // 0x17e6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e700: 0x3e00008  jr          $ra
    ctx->pc = 0x17E700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E700u;
        // 0x17e704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E708u;
}
