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

// Function: func_0019D9E8
// Address: 0x19d9e8 - 0x19da10
void func_0019D9E8_0x19d9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D9E8_0x19d9e8");
#endif

    switch (ctx->pc) {
        case 0x19da04u: goto label_19da04;
        default: break;
    }

    ctx->pc = 0x19d9e8u;

    // 0x19d9e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19d9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d9ec: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x19d9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19d9f4: 0x8c44e430  lw          $a0, -0x1BD0($v0)
    ctx->pc = 0x19d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2FE430u));
    // 0x19d9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19d9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19d9fc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x19D9FCu;
    SET_GPR_U32(ctx, 31, 0x19DA04u);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x19D9FCu, 0x19DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA04u;
label_19da04:
    // 0x19da04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19da04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19da08: 0x3e00008  jr          $ra
    ctx->pc = 0x19DA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA08u;
        // 0x19da0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DA10u;
}
