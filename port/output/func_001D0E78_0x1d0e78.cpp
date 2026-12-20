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

// Function: func_001D0E78
// Address: 0x1d0e78 - 0x1d0eb0
void func_001D0E78_0x1d0e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D0E78_0x1d0e78");
#endif

    switch (ctx->pc) {
        case 0x1d0e98u: goto label_1d0e98;
        default: break;
    }

    ctx->pc = 0x1d0e78u;

    // 0x1d0e78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d0e7c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1d0e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d0e80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d0e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d0e84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d0e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d0e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d0e8c: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1d0e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1d0e90: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x1D0E90u;
    SET_GPR_U32(ctx, 31, 0x1D0E98u);
    ctx->pc = 0x1D0E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E90u;
    // 0x1d0e94: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x1D0E90u, 0x1D0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E98u;
label_1d0e98:
    // 0x1d0e98: 0xa2020082  sb          $v0, 0x82($s0)
    ctx->pc = 0x1d0e98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 130), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d0e9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d0e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d0ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EA4u;
        // 0x1d0ea8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0EACu;
    // 0x1d0eac: 0x0  nop
    ctx->pc = 0x1d0eacu;
    // NOP
    ctx->pc = 0x1d0eb0u;
}
