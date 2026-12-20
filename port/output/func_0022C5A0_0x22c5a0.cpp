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

// Function: func_0022C5A0
// Address: 0x22c5a0 - 0x22c5c8
void func_0022C5A0_0x22c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C5A0_0x22c5a0");
#endif

    switch (ctx->pc) {
        case 0x22c5b0u: goto label_22c5b0;
        case 0x22c5b8u: goto label_22c5b8;
        default: break;
    }

    ctx->pc = 0x22c5a0u;

    // 0x22c5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c5a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c5a8: 0xc08b1c2  jal         func_22C708
    ctx->pc = 0x22C5A8u;
    SET_GPR_U32(ctx, 31, 0x22C5B0u);
    ctx->pc = 0x22C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C708u, 0x22C5A8u, 0x22C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5B0u;
label_22c5b0:
    // 0x22c5b0: 0xc08511c  jal         func_214470
    ctx->pc = 0x22C5B0u;
    SET_GPR_U32(ctx, 31, 0x22C5B8u);
    ctx->pc = 0x214470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214470u, 0x22C5B0u, 0x22C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5B8u;
label_22c5b8:
    // 0x22c5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C5BCu;
        // 0x22c5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C5C4u;
    // 0x22c5c4: 0x0  nop
    ctx->pc = 0x22c5c4u;
    // NOP
    ctx->pc = 0x22c5c8u;
}
