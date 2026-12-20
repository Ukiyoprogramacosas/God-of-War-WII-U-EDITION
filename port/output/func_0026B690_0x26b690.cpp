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

// Function: func_0026B690
// Address: 0x26b690 - 0x26b6b0
void func_0026B690_0x26b690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B690_0x26b690");
#endif

    switch (ctx->pc) {
        case 0x26b6a0u: goto label_26b6a0;
        default: break;
    }

    ctx->pc = 0x26b690u;

    // 0x26b690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26b690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26b694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26b698: 0xc074392  jal         func_1D0E48
    ctx->pc = 0x26B698u;
    SET_GPR_U32(ctx, 31, 0x26B6A0u);
    ctx->pc = 0x26B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B698u;
    // 0x26b69c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0E48u, 0x26B698u, 0x26B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6A0u;
label_26b6a0:
    // 0x26b6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x26B6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B6A4u;
        // 0x26b6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B6ACu;
    // 0x26b6ac: 0x0  nop
    ctx->pc = 0x26b6acu;
    // NOP
    ctx->pc = 0x26b6b0u;
}
