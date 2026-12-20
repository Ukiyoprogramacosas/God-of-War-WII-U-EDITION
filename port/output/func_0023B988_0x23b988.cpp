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

// Function: func_0023B988
// Address: 0x23b988 - 0x23b9d0
void func_0023B988_0x23b988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B988_0x23b988");
#endif

    switch (ctx->pc) {
        case 0x23b9a8u: goto label_23b9a8;
        case 0x23b9b8u: goto label_23b9b8;
        default: break;
    }

    ctx->pc = 0x23b988u;

    // 0x23b988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23b988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23b98c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23b990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b998: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23b998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b9a0: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x23B9A0u;
    SET_GPR_U32(ctx, 31, 0x23B9A8u);
    ctx->pc = 0x23B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9A0u;
    // 0x23b9a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x23B9A0u, 0x23B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9A8u;
label_23b9a8:
    // 0x23b9a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23b9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b9ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23b9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b9b0: 0xc042aa0  jal         func_10AA80
    ctx->pc = 0x23B9B0u;
    SET_GPR_U32(ctx, 31, 0x23B9B8u);
    ctx->pc = 0x23B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9B0u;
    // 0x23b9b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA80u, 0x23B9B0u, 0x23B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9B8u;
label_23b9b8:
    // 0x23b9b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23b9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b9bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x23B9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9C4u;
        // 0x23b9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B9CCu;
    // 0x23b9cc: 0x0  nop
    ctx->pc = 0x23b9ccu;
    // NOP
    ctx->pc = 0x23b9d0u;
}
