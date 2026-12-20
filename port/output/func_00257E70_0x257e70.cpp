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

// Function: func_00257E70
// Address: 0x257e70 - 0x257eb8
void func_00257E70_0x257e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257E70_0x257e70");
#endif

    switch (ctx->pc) {
        case 0x257e90u: goto label_257e90;
        case 0x257ea4u: goto label_257ea4;
        default: break;
    }

    ctx->pc = 0x257e70u;

    // 0x257e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257e74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257e7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257e88: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x257E88u;
    SET_GPR_U32(ctx, 31, 0x257E90u);
    ctx->pc = 0x257E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E88u;
    // 0x257e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x257E88u, 0x257E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E90u;
label_257e90:
    // 0x257e90: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257e90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257e94: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257E94u;
    {
        const bool branch_taken_0x257e94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E94u;
        // 0x257e98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257e94) {
            ctx->pc = 0x257EA8u;
            goto label_257ea8;
        }
    }
    ctx->pc = 0x257E9Cu;
    // 0x257e9c: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x257E9Cu;
    SET_GPR_U32(ctx, 31, 0x257EA4u);
    ctx->pc = 0x257EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E9Cu;
    // 0x257ea0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x257E9Cu, 0x257EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EA4u;
label_257ea4:
    // 0x257ea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257ea8:
    // 0x257ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x257EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EB0u;
        // 0x257eb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257EB8u;
}
