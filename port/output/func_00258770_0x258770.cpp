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

// Function: func_00258770
// Address: 0x258770 - 0x2587b8
void func_00258770_0x258770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258770_0x258770");
#endif

    switch (ctx->pc) {
        case 0x258790u: goto label_258790;
        case 0x2587a4u: goto label_2587a4;
        default: break;
    }

    ctx->pc = 0x258770u;

    // 0x258770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258774: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25877c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25877cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258780: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258788: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258788u;
    SET_GPR_U32(ctx, 31, 0x258790u);
    ctx->pc = 0x25878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258788u;
    // 0x25878c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258788u, 0x258790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258790u;
label_258790:
    // 0x258790: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258790u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258794: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258794u;
    {
        const bool branch_taken_0x258794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258794u;
        // 0x258798: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258794) {
            ctx->pc = 0x2587A8u;
            goto label_2587a8;
        }
    }
    ctx->pc = 0x25879Cu;
    // 0x25879c: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x25879Cu;
    SET_GPR_U32(ctx, 31, 0x2587A4u);
    ctx->pc = 0x2587A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25879Cu;
    // 0x2587a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x25879Cu, 0x2587A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587A4u;
label_2587a4:
    // 0x2587a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2587a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2587a8:
    // 0x2587a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2587a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2587ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2587acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2587b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2587B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2587B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587B0u;
        // 0x2587b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2587B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2587B8u;
}
