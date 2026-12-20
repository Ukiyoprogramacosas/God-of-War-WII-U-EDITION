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

// Function: func_0025BB10
// Address: 0x25bb10 - 0x25bb48
void func_0025BB10_0x25bb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BB10_0x25bb10");
#endif

    switch (ctx->pc) {
        case 0x25bb34u: goto label_25bb34;
        default: break;
    }

    ctx->pc = 0x25bb10u;

    // 0x25bb10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25bb14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25bb18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bb1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb20: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x25bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x25bb24: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BB24u;
    {
        const bool branch_taken_0x25bb24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb24) {
            ctx->pc = 0x25BB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB24u;
            // 0x25bb28: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BB38u;
            goto label_25bb38;
        }
    }
    ctx->pc = 0x25BB2Cu;
    // 0x25bb2c: 0xc0870ce  jal         func_21C338
    ctx->pc = 0x25BB2Cu;
    SET_GPR_U32(ctx, 31, 0x25BB34u);
    ctx->pc = 0x25BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB2Cu;
    // 0x25bb30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C338u, 0x25BB2Cu, 0x25BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB34u;
label_25bb34:
    // 0x25bb34: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25bb38:
    // 0x25bb38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25bb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bb3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bb40: 0x3e00008  jr          $ra
    ctx->pc = 0x25BB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB40u;
        // 0x25bb44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BB48u;
}
