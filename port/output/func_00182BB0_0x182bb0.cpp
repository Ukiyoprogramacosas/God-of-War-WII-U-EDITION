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

// Function: func_00182BB0
// Address: 0x182bb0 - 0x182bd8
void func_00182BB0_0x182bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182BB0_0x182bb0");
#endif

    switch (ctx->pc) {
        case 0x182bccu: goto label_182bcc;
        default: break;
    }

    ctx->pc = 0x182bb0u;

    // 0x182bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182bb8: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x182bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x182bbc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x182BBCu;
    {
        const bool branch_taken_0x182bbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x182BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BBCu;
        // 0x182bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182bbc) {
            ctx->pc = 0x182BCCu;
            goto label_182bcc;
        }
    }
    ctx->pc = 0x182BC4u;
    // 0x182bc4: 0xc060a84  jal         func_182A10
    ctx->pc = 0x182BC4u;
    SET_GPR_U32(ctx, 31, 0x182BCCu);
    ctx->pc = 0x182A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182A10u, 0x182BC4u, 0x182BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182BCCu;
label_182bcc:
    // 0x182bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x182BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BD0u;
        // 0x182bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182BD8u;
}
