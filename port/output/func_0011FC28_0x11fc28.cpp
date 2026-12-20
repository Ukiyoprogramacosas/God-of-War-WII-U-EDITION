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

// Function: func_0011FC28
// Address: 0x11fc28 - 0x11fc50
void func_0011FC28_0x11fc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011FC28_0x11fc28");
#endif

    switch (ctx->pc) {
        case 0x11fc40u: goto label_11fc40;
        default: break;
    }

    ctx->pc = 0x11fc28u;

    // 0x11fc28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11fc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11fc2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11fc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11fc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11fc34: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11fc38: 0xc047e64  jal         func_11F990
    ctx->pc = 0x11FC38u;
    SET_GPR_U32(ctx, 31, 0x11FC40u);
    ctx->pc = 0x11FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FC38u;
    // 0x11fc3c: 0x8c44e89c  lw          $a0, -0x1764($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F990u, 0x11FC38u, 0x11FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FC40u;
label_11fc40:
    // 0x11fc40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11fc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fc44: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC44u;
        // 0x11fc48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC4Cu;
    // 0x11fc4c: 0x0  nop
    ctx->pc = 0x11fc4cu;
    // NOP
    ctx->pc = 0x11fc50u;
}
