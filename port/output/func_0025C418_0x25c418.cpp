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

// Function: func_0025C418
// Address: 0x25c418 - 0x25c438
void func_0025C418_0x25c418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C418_0x25c418");
#endif

    switch (ctx->pc) {
        case 0x25c428u: goto label_25c428;
        default: break;
    }

    ctx->pc = 0x25c418u;

    // 0x25c418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c420: 0xc0882a6  jal         func_220A98
    ctx->pc = 0x25C420u;
    SET_GPR_U32(ctx, 31, 0x25C428u);
    ctx->pc = 0x25C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C420u;
    // 0x25c424: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220A98u, 0x25C420u, 0x25C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C428u;
label_25c428:
    // 0x25c428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c42c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C42Cu;
        // 0x25c430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C434u;
    // 0x25c434: 0x0  nop
    ctx->pc = 0x25c434u;
    // NOP
    ctx->pc = 0x25c438u;
}
