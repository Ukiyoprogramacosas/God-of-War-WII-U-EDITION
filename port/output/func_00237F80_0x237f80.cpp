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

// Function: func_00237F80
// Address: 0x237f80 - 0x237fd8
void func_00237F80_0x237f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237F80_0x237f80");
#endif

    switch (ctx->pc) {
        case 0x237fa0u: goto label_237fa0;
        case 0x237fb4u: goto label_237fb4;
        case 0x237fc0u: goto label_237fc0;
        default: break;
    }

    ctx->pc = 0x237f80u;

    // 0x237f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237f84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237f8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237f98: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237F98u;
    SET_GPR_U32(ctx, 31, 0x237FA0u);
    ctx->pc = 0x237F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F98u;
    // 0x237f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237F98u, 0x237FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FA0u;
label_237fa0:
    // 0x237fa0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237fa4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237FA4u;
    {
        const bool branch_taken_0x237fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FA4u;
        // 0x237fa8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fa4) {
            ctx->pc = 0x237FC4u;
            goto label_237fc4;
        }
    }
    ctx->pc = 0x237FACu;
    // 0x237fac: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237FACu;
    SET_GPR_U32(ctx, 31, 0x237FB4u);
    ctx->pc = 0x237FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FACu;
    // 0x237fb0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237FACu, 0x237FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FB4u;
label_237fb4:
    // 0x237fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237fb8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237FB8u;
    SET_GPR_U32(ctx, 31, 0x237FC0u);
    ctx->pc = 0x237FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FB8u;
    // 0x237fbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237FB8u, 0x237FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FC0u;
label_237fc0:
    // 0x237fc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237fc4:
    // 0x237fc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x237FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FCCu;
        // 0x237fd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237FD4u;
    // 0x237fd4: 0x0  nop
    ctx->pc = 0x237fd4u;
    // NOP
    ctx->pc = 0x237fd8u;
}
