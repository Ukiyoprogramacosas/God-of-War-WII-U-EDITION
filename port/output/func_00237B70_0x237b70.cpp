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

// Function: func_00237B70
// Address: 0x237b70 - 0x237bc8
void func_00237B70_0x237b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237B70_0x237b70");
#endif

    switch (ctx->pc) {
        case 0x237b90u: goto label_237b90;
        case 0x237ba4u: goto label_237ba4;
        case 0x237bb0u: goto label_237bb0;
        default: break;
    }

    ctx->pc = 0x237b70u;

    // 0x237b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237b74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237b78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237b7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237b88: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237B88u;
    SET_GPR_U32(ctx, 31, 0x237B90u);
    ctx->pc = 0x237B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B88u;
    // 0x237b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237B88u, 0x237B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B90u;
label_237b90:
    // 0x237b90: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237b90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237b94: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237B94u;
    {
        const bool branch_taken_0x237b94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B94u;
        // 0x237b98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b94) {
            ctx->pc = 0x237BB4u;
            goto label_237bb4;
        }
    }
    ctx->pc = 0x237B9Cu;
    // 0x237b9c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237B9Cu;
    SET_GPR_U32(ctx, 31, 0x237BA4u);
    ctx->pc = 0x237BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B9Cu;
    // 0x237ba0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237B9Cu, 0x237BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BA4u;
label_237ba4:
    // 0x237ba4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ba8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237BA8u;
    SET_GPR_U32(ctx, 31, 0x237BB0u);
    ctx->pc = 0x237BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BA8u;
    // 0x237bac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237BA8u, 0x237BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BB0u;
label_237bb0:
    // 0x237bb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237bb4:
    // 0x237bb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x237BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BBCu;
        // 0x237bc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237BC4u;
    // 0x237bc4: 0x0  nop
    ctx->pc = 0x237bc4u;
    // NOP
    ctx->pc = 0x237bc8u;
}
