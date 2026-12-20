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

// Function: func_0025C588
// Address: 0x25c588 - 0x25c5a8
void func_0025C588_0x25c588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C588_0x25c588");
#endif

    switch (ctx->pc) {
        case 0x25c598u: goto label_25c598;
        default: break;
    }

    ctx->pc = 0x25c588u;

    // 0x25c588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c58c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c590: 0xc089fb8  jal         func_227EE0
    ctx->pc = 0x25C590u;
    SET_GPR_U32(ctx, 31, 0x25C598u);
    ctx->pc = 0x25C594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C590u;
    // 0x25c594: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227EE0u, 0x25C590u, 0x25C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C598u;
label_25c598:
    // 0x25c598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c59c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C59Cu;
        // 0x25c5a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C5A4u;
    // 0x25c5a4: 0x0  nop
    ctx->pc = 0x25c5a4u;
    // NOP
    ctx->pc = 0x25c5a8u;
}
