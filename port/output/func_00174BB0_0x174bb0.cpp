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

// Function: func_00174BB0
// Address: 0x174bb0 - 0x174bf8
void func_00174BB0_0x174bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174BB0_0x174bb0");
#endif

    switch (ctx->pc) {
        case 0x174bd8u: goto label_174bd8;
        case 0x174be4u: goto label_174be4;
        default: break;
    }

    ctx->pc = 0x174bb0u;

    // 0x174bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x174bb4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x174bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x174bb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x174bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x174bbc: 0x2442e2d0  addiu       $v0, $v0, -0x1D30
    ctx->pc = 0x174bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959824));
    // 0x174bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x174bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x174bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x174bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174bcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x174bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174bd0: 0xc09aecc  jal         func_26BB30
    ctx->pc = 0x174BD0u;
    SET_GPR_U32(ctx, 31, 0x174BD8u);
    ctx->pc = 0x174BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BD0u;
    // 0x174bd4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BB30u, 0x174BD0u, 0x174BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174BD8u;
label_174bd8:
    // 0x174bd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174bdc: 0xc08eb42  jal         func_23AD08
    ctx->pc = 0x174BDCu;
    SET_GPR_U32(ctx, 31, 0x174BE4u);
    ctx->pc = 0x174BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BDCu;
    // 0x174be0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD08u, 0x174BDCu, 0x174BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174BE4u;
label_174be4:
    // 0x174be4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x174be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x174be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x174BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BF0u;
        // 0x174bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174BF8u;
}
