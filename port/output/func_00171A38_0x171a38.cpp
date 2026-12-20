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

// Function: func_00171A38
// Address: 0x171a38 - 0x171a88
void func_00171A38_0x171a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171A38_0x171a38");
#endif

    switch (ctx->pc) {
        case 0x171a54u: goto label_171a54;
        case 0x171a64u: goto label_171a64;
        case 0x171a74u: goto label_171a74;
        default: break;
    }

    ctx->pc = 0x171a38u;

    // 0x171a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x171a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x171a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x171a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171a44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x171a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171a4c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x171A4Cu;
    SET_GPR_U32(ctx, 31, 0x171A54u);
    ctx->pc = 0x171A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A4Cu;
    // 0x171a50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x171A4Cu, 0x171A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A54u;
label_171a54:
    // 0x171a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x171a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a58: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x171a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x171a5c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x171A5Cu;
    SET_GPR_U32(ctx, 31, 0x171A64u);
    ctx->pc = 0x171A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A5Cu;
    // 0x171a60: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x171A5Cu, 0x171A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A64u;
label_171a64:
    // 0x171a64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x171a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x171a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a6c: 0xc05c0d4  jal         func_170350
    ctx->pc = 0x171A6Cu;
    SET_GPR_U32(ctx, 31, 0x171A74u);
    ctx->pc = 0x171A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A6Cu;
    // 0x171a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170350u, 0x171A6Cu, 0x171A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A74u;
label_171a74:
    // 0x171a74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x171a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171a78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171a80: 0x3e00008  jr          $ra
    ctx->pc = 0x171A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A80u;
        // 0x171a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171A88u;
}
