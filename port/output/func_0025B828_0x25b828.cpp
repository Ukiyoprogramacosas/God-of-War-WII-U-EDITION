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

// Function: func_0025B828
// Address: 0x25b828 - 0x25b848
void func_0025B828_0x25b828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B828_0x25b828");
#endif

    switch (ctx->pc) {
        case 0x25b83cu: goto label_25b83c;
        default: break;
    }

    ctx->pc = 0x25b828u;

    // 0x25b828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b82c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25b82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b834: 0xc0831a0  jal         func_20C680
    ctx->pc = 0x25B834u;
    SET_GPR_U32(ctx, 31, 0x25B83Cu);
    ctx->pc = 0x25B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B834u;
    // 0x25b838: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C680u, 0x25B834u, 0x25B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B83Cu;
label_25b83c:
    // 0x25b83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b840: 0x3e00008  jr          $ra
    ctx->pc = 0x25B840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B840u;
        // 0x25b844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B848u;
}
