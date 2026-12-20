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

// Function: func_0023AC50
// Address: 0x23ac50 - 0x23aca8
void func_0023AC50_0x23ac50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023AC50_0x23ac50");
#endif

    switch (ctx->pc) {
        case 0x23ac78u: goto label_23ac78;
        case 0x23ac80u: goto label_23ac80;
        case 0x23ac90u: goto label_23ac90;
        default: break;
    }

    ctx->pc = 0x23ac50u;

    // 0x23ac50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ac50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ac54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23ac58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ac5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ac5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ac60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ac64: 0x8e020114  lw          $v0, 0x114($s0)
    ctx->pc = 0x23ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x23ac68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23AC68u;
    {
        const bool branch_taken_0x23ac68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC68u;
        // 0x23ac6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac68) {
            ctx->pc = 0x23AC78u;
            goto label_23ac78;
        }
    }
    ctx->pc = 0x23AC70u;
    // 0x23ac70: 0xc046044  jal         func_118110
    ctx->pc = 0x23AC70u;
    SET_GPR_U32(ctx, 31, 0x23AC78u);
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x23AC70u, 0x23AC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC78u;
label_23ac78:
    // 0x23ac78: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23AC78u;
    SET_GPR_U32(ctx, 31, 0x23AC80u);
    ctx->pc = 0x23AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC78u;
    // 0x23ac7c: 0x8e0400fc  lw          $a0, 0xFC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23AC78u, 0x23AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC80u;
label_23ac80:
    // 0x23ac80: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x23ac80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23ac84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23ac84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac88: 0xc040080  jal         func_100200
    ctx->pc = 0x23AC88u;
    SET_GPR_U32(ctx, 31, 0x23AC90u);
    ctx->pc = 0x23AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC88u;
    // 0x23ac8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100200u, 0x23AC88u, 0x23AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC90u;
label_23ac90:
    // 0x23ac90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23ac90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ac94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ac94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ac98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ac98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ac9c: 0x3e00008  jr          $ra
    ctx->pc = 0x23AC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC9Cu;
        // 0x23aca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ACA4u;
    // 0x23aca4: 0x0  nop
    ctx->pc = 0x23aca4u;
    // NOP
    ctx->pc = 0x23aca8u;
}
