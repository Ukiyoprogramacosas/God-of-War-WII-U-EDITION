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

// Function: func_00236790
// Address: 0x236790 - 0x2367e8
void func_00236790_0x236790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236790_0x236790");
#endif

    switch (ctx->pc) {
        case 0x2367b0u: goto label_2367b0;
        case 0x2367c4u: goto label_2367c4;
        case 0x2367d0u: goto label_2367d0;
        default: break;
    }

    ctx->pc = 0x236790u;

    // 0x236790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236794: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23679c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23679cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2367a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2367a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2367a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2367a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2367a8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2367A8u;
    SET_GPR_U32(ctx, 31, 0x2367B0u);
    ctx->pc = 0x2367ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367A8u;
    // 0x2367ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2367A8u, 0x2367B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367B0u;
label_2367b0:
    // 0x2367b0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2367b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2367b4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2367B4u;
    {
        const bool branch_taken_0x2367b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2367B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367B4u;
        // 0x2367b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2367b4) {
            ctx->pc = 0x2367D4u;
            goto label_2367d4;
        }
    }
    ctx->pc = 0x2367BCu;
    // 0x2367bc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2367BCu;
    SET_GPR_U32(ctx, 31, 0x2367C4u);
    ctx->pc = 0x2367C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367BCu;
    // 0x2367c0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2367BCu, 0x2367C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367C4u;
label_2367c4:
    // 0x2367c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2367c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2367c8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2367C8u;
    SET_GPR_U32(ctx, 31, 0x2367D0u);
    ctx->pc = 0x2367CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367C8u;
    // 0x2367cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2367C8u, 0x2367D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367D0u;
label_2367d0:
    // 0x2367d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2367d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2367d4:
    // 0x2367d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2367d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2367d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2367d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2367dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2367DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2367E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367DCu;
        // 0x2367e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2367DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2367E4u;
    // 0x2367e4: 0x0  nop
    ctx->pc = 0x2367e4u;
    // NOP
    ctx->pc = 0x2367e8u;
}
