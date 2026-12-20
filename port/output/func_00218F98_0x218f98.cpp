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

// Function: func_00218F98
// Address: 0x218f98 - 0x218fb8
void func_00218F98_0x218f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00218F98_0x218f98");
#endif

    switch (ctx->pc) {
        case 0x218fa8u: goto label_218fa8;
        default: break;
    }

    ctx->pc = 0x218f98u;

    // 0x218f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218fa0: 0xc086390  jal         func_218E40
    ctx->pc = 0x218FA0u;
    SET_GPR_U32(ctx, 31, 0x218FA8u);
    ctx->pc = 0x218FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FA0u;
    // 0x218fa4: 0x8c84004c  lw          $a0, 0x4C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E40u, 0x218FA0u, 0x218FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FA8u;
label_218fa8:
    // 0x218fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fac: 0x3e00008  jr          $ra
    ctx->pc = 0x218FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FACu;
        // 0x218fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218FB4u;
    // 0x218fb4: 0x0  nop
    ctx->pc = 0x218fb4u;
    // NOP
    ctx->pc = 0x218fb8u;
}
