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

// Function: func_001AECA8
// Address: 0x1aeca8 - 0x1aecd8
void func_001AECA8_0x1aeca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AECA8_0x1aeca8");
#endif

    switch (ctx->pc) {
        case 0x1aecc0u: goto label_1aecc0;
        default: break;
    }

    ctx->pc = 0x1aeca8u;

    // 0x1aeca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1aeca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1aecac: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1aecacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1aecb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1aecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1aecb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aecb8: 0xc06bb1a  jal         func_1AEC68
    ctx->pc = 0x1AECB8u;
    SET_GPR_U32(ctx, 31, 0x1AECC0u);
    ctx->pc = 0x1AECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AECB8u;
    // 0x1aecbc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEC68u, 0x1AECB8u, 0x1AECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AECC0u;
label_1aecc0:
    // 0x1aecc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aecc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aecc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1aecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1aeccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1aecccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aecd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AECD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECD0u;
        // 0x1aecd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AECD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AECD8u;
}
