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

// Function: func_001F3C88
// Address: 0x1f3c88 - 0x1f3cc8
void func_001F3C88_0x1f3c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F3C88_0x1f3c88");
#endif

    switch (ctx->pc) {
        case 0x1f3cacu: goto label_1f3cac;
        case 0x1f3cb8u: goto label_1f3cb8;
        default: break;
    }

    ctx->pc = 0x1f3c88u;

    // 0x1f3c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f3c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f3c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f3c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f3c90: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x1f3c90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x1f3c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3c98: 0x8e023360  lw          $v0, 0x3360($s0)
    ctx->pc = 0x1f3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x303360u));
    // 0x1f3c9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3C9Cu;
    {
        const bool branch_taken_0x1f3c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3c9c) {
            ctx->pc = 0x1F3CB0u;
            goto label_1f3cb0;
        }
    }
    ctx->pc = 0x1F3CA4u;
    // 0x1f3ca4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x1F3CA4u;
    SET_GPR_U32(ctx, 31, 0x1F3CACu);
    ctx->pc = 0x1F3CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CA4u;
    // 0x1f3ca8: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x1F3CA4u, 0x1F3CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CACu;
label_1f3cac:
    // 0x1f3cac: 0xae023360  sw          $v0, 0x3360($s0)
    ctx->pc = 0x1f3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13152), GPR_U32(ctx, 2));
label_1f3cb0:
    // 0x1f3cb0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1F3CB0u;
    SET_GPR_U32(ctx, 31, 0x1F3CB8u);
    ctx->pc = 0x1F3CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CB0u;
    // 0x1f3cb4: 0x8e043360  lw          $a0, 0x3360($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1F3CB0u, 0x1F3CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CB8u;
label_1f3cb8:
    // 0x1f3cb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f3cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3CC0u;
        // 0x1f3cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3CC8u;
}
