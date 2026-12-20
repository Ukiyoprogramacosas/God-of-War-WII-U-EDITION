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

// Function: func_00258650
// Address: 0x258650 - 0x258698
void func_00258650_0x258650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258650_0x258650");
#endif

    switch (ctx->pc) {
        case 0x258670u: goto label_258670;
        case 0x258684u: goto label_258684;
        default: break;
    }

    ctx->pc = 0x258650u;

    // 0x258650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258654: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25865c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25865cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258660: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258668: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258668u;
    SET_GPR_U32(ctx, 31, 0x258670u);
    ctx->pc = 0x25866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258668u;
    // 0x25866c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258668u, 0x258670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258670u;
label_258670:
    // 0x258670: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258670u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258674: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258674u;
    {
        const bool branch_taken_0x258674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258674u;
        // 0x258678: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258674) {
            ctx->pc = 0x258688u;
            goto label_258688;
        }
    }
    ctx->pc = 0x25867Cu;
    // 0x25867c: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x25867Cu;
    SET_GPR_U32(ctx, 31, 0x258684u);
    ctx->pc = 0x258680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25867Cu;
    // 0x258680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x25867Cu, 0x258684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258684u;
label_258684:
    // 0x258684: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258688:
    // 0x258688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25868c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25868cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258690: 0x3e00008  jr          $ra
    ctx->pc = 0x258690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258690u;
        // 0x258694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258698u;
}
