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

// Function: func_0023FD80
// Address: 0x23fd80 - 0x23fda0
void func_0023FD80_0x23fd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023FD80_0x23fd80");
#endif

    switch (ctx->pc) {
        case 0x23fd90u: goto label_23fd90;
        default: break;
    }

    ctx->pc = 0x23fd80u;

    // 0x23fd80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23fd84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23fd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23fd88: 0xc0556e8  jal         func_155BA0
    ctx->pc = 0x23FD88u;
    SET_GPR_U32(ctx, 31, 0x23FD90u);
    ctx->pc = 0x155BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155BA0u, 0x23FD88u, 0x23FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD90u;
label_23fd90:
    // 0x23fd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fd94: 0x3e00008  jr          $ra
    ctx->pc = 0x23FD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FD94u;
        // 0x23fd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FD9Cu;
    // 0x23fd9c: 0x0  nop
    ctx->pc = 0x23fd9cu;
    // NOP
    ctx->pc = 0x23fda0u;
}
