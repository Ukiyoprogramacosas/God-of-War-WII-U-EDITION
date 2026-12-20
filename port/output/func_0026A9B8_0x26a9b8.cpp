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

// Function: func_0026A9B8
// Address: 0x26a9b8 - 0x26a9d8
void func_0026A9B8_0x26a9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A9B8_0x26a9b8");
#endif

    switch (ctx->pc) {
        case 0x26a9c8u: goto label_26a9c8;
        default: break;
    }

    ctx->pc = 0x26a9b8u;

    // 0x26a9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26a9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a9c0: 0xc06b714  jal         func_1ADC50
    ctx->pc = 0x26A9C0u;
    SET_GPR_U32(ctx, 31, 0x26A9C8u);
    ctx->pc = 0x26A9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9C0u;
    // 0x26a9c4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADC50u, 0x26A9C0u, 0x26A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9C8u;
label_26a9c8:
    // 0x26a9c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x26A9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9CCu;
        // 0x26a9d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A9D4u;
    // 0x26a9d4: 0x0  nop
    ctx->pc = 0x26a9d4u;
    // NOP
    ctx->pc = 0x26a9d8u;
}
