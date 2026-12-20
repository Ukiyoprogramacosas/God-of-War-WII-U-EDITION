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

// Function: func_0025B710
// Address: 0x25b710 - 0x25b730
void func_0025B710_0x25b710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B710_0x25b710");
#endif

    switch (ctx->pc) {
        case 0x25b724u: goto label_25b724;
        default: break;
    }

    ctx->pc = 0x25b710u;

    // 0x25b710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b714: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25b714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b71c: 0xc06fa7e  jal         func_1BE9F8
    ctx->pc = 0x25B71Cu;
    SET_GPR_U32(ctx, 31, 0x25B724u);
    ctx->pc = 0x25B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B71Cu;
    // 0x25b720: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE9F8u, 0x25B71Cu, 0x25B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B724u;
label_25b724:
    // 0x25b724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b728: 0x3e00008  jr          $ra
    ctx->pc = 0x25B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B728u;
        // 0x25b72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B730u;
}
