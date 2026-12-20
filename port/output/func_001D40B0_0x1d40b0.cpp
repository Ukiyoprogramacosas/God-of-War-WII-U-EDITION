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

// Function: func_001D40B0
// Address: 0x1d40b0 - 0x1d40f0
void func_001D40B0_0x1d40b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D40B0_0x1d40b0");
#endif

    switch (ctx->pc) {
        case 0x1d40d4u: goto label_1d40d4;
        case 0x1d40e0u: goto label_1d40e0;
        default: break;
    }

    ctx->pc = 0x1d40b0u;

    // 0x1d40b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d40b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d40b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d40b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d40b8: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x1d40b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x1d40bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d40bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d40c0: 0x8e022da0  lw          $v0, 0x2DA0($s0)
    ctx->pc = 0x1d40c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x302DA0u));
    // 0x1d40c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D40C4u;
    {
        const bool branch_taken_0x1d40c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d40c4) {
            ctx->pc = 0x1D40D8u;
            goto label_1d40d8;
        }
    }
    ctx->pc = 0x1D40CCu;
    // 0x1d40cc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x1D40CCu;
    SET_GPR_U32(ctx, 31, 0x1D40D4u);
    ctx->pc = 0x1D40D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40CCu;
    // 0x1d40d0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x1D40CCu, 0x1D40D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40D4u;
label_1d40d4:
    // 0x1d40d4: 0xae022da0  sw          $v0, 0x2DA0($s0)
    ctx->pc = 0x1d40d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11680), GPR_U32(ctx, 2));
label_1d40d8:
    // 0x1d40d8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1D40D8u;
    SET_GPR_U32(ctx, 31, 0x1D40E0u);
    ctx->pc = 0x1D40DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40D8u;
    // 0x1d40dc: 0x8e042da0  lw          $a0, 0x2DA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1D40D8u, 0x1D40E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40E0u;
label_1d40e0:
    // 0x1d40e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d40e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d40e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d40e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d40e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D40E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40E8u;
        // 0x1d40ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D40E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D40F0u;
}
