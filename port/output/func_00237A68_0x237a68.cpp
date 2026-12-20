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

// Function: func_00237A68
// Address: 0x237a68 - 0x237ac0
void func_00237A68_0x237a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237A68_0x237a68");
#endif

    switch (ctx->pc) {
        case 0x237a88u: goto label_237a88;
        case 0x237a9cu: goto label_237a9c;
        case 0x237aa8u: goto label_237aa8;
        default: break;
    }

    ctx->pc = 0x237a68u;

    // 0x237a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237a6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237a74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237a80: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237A80u;
    SET_GPR_U32(ctx, 31, 0x237A88u);
    ctx->pc = 0x237A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A80u;
    // 0x237a84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237A80u, 0x237A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A88u;
label_237a88:
    // 0x237a88: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237a88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237a8c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237A8Cu;
    {
        const bool branch_taken_0x237a8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A8Cu;
        // 0x237a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a8c) {
            ctx->pc = 0x237AACu;
            goto label_237aac;
        }
    }
    ctx->pc = 0x237A94u;
    // 0x237a94: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237A94u;
    SET_GPR_U32(ctx, 31, 0x237A9Cu);
    ctx->pc = 0x237A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A94u;
    // 0x237a98: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237A94u, 0x237A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A9Cu;
label_237a9c:
    // 0x237a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aa0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237AA0u;
    SET_GPR_U32(ctx, 31, 0x237AA8u);
    ctx->pc = 0x237AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AA0u;
    // 0x237aa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237AA0u, 0x237AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AA8u;
label_237aa8:
    // 0x237aa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237aac:
    // 0x237aac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x237AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AB4u;
        // 0x237ab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237ABCu;
    // 0x237abc: 0x0  nop
    ctx->pc = 0x237abcu;
    // NOP
    ctx->pc = 0x237ac0u;
}
