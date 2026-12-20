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

// Function: func_00258A40
// Address: 0x258a40 - 0x258a88
void func_00258A40_0x258a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258A40_0x258a40");
#endif

    switch (ctx->pc) {
        case 0x258a60u: goto label_258a60;
        case 0x258a74u: goto label_258a74;
        default: break;
    }

    ctx->pc = 0x258a40u;

    // 0x258a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258a44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258a48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258a4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258a58: 0xc08ebf8  jal         func_23AFE0
    ctx->pc = 0x258A58u;
    SET_GPR_U32(ctx, 31, 0x258A60u);
    ctx->pc = 0x258A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A58u;
    // 0x258a5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFE0u, 0x258A58u, 0x258A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A60u;
label_258a60:
    // 0x258a60: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258a60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258a64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258A64u;
    {
        const bool branch_taken_0x258a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A64u;
        // 0x258a68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a64) {
            ctx->pc = 0x258A78u;
            goto label_258a78;
        }
    }
    ctx->pc = 0x258A6Cu;
    // 0x258a6c: 0xc08ec22  jal         func_23B088
    ctx->pc = 0x258A6Cu;
    SET_GPR_U32(ctx, 31, 0x258A74u);
    ctx->pc = 0x258A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A6Cu;
    // 0x258a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B088u, 0x258A6Cu, 0x258A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A74u;
label_258a74:
    // 0x258a74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258a78:
    // 0x258a78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258a80: 0x3e00008  jr          $ra
    ctx->pc = 0x258A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A80u;
        // 0x258a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A88u;
}
