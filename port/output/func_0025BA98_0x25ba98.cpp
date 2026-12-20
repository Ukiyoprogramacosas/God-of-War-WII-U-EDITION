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

// Function: func_0025BA98
// Address: 0x25ba98 - 0x25bab8
void func_0025BA98_0x25ba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BA98_0x25ba98");
#endif

    switch (ctx->pc) {
        case 0x25baacu: goto label_25baac;
        default: break;
    }

    ctx->pc = 0x25ba98u;

    // 0x25ba98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ba9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25ba9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25baa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25baa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25baa4: 0xc085fec  jal         func_217FB0
    ctx->pc = 0x25BAA4u;
    SET_GPR_U32(ctx, 31, 0x25BAACu);
    ctx->pc = 0x25BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAA4u;
    // 0x25baa8: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217FB0u, 0x25BAA4u, 0x25BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAACu;
label_25baac:
    // 0x25baac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25baacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bab0: 0x3e00008  jr          $ra
    ctx->pc = 0x25BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAB0u;
        // 0x25bab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BAB8u;
}
