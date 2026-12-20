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

// Function: func_00218FB8
// Address: 0x218fb8 - 0x218fd8
void func_00218FB8_0x218fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00218FB8_0x218fb8");
#endif

    switch (ctx->pc) {
        case 0x218fc8u: goto label_218fc8;
        default: break;
    }

    ctx->pc = 0x218fb8u;

    // 0x218fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218fc0: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x218FC0u;
    SET_GPR_U32(ctx, 31, 0x218FC8u);
    ctx->pc = 0x218FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FC0u;
    // 0x218fc4: 0x8c84004c  lw          $a0, 0x4C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x218FC0u, 0x218FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FC8u;
label_218fc8:
    // 0x218fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x218FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FCCu;
        // 0x218fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218FD4u;
    // 0x218fd4: 0x0  nop
    ctx->pc = 0x218fd4u;
    // NOP
    ctx->pc = 0x218fd8u;
}
