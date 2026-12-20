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

// Function: func_0023ED98
// Address: 0x23ed98 - 0x23edd0
void func_0023ED98_0x23ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023ED98_0x23ed98");
#endif

    switch (ctx->pc) {
        case 0x23edacu: goto label_23edac;
        default: break;
    }

    ctx->pc = 0x23ed98u;

    // 0x23ed98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23ed9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23eda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23eda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23eda4: 0xc0964e8  jal         func_2593A0
    ctx->pc = 0x23EDA4u;
    SET_GPR_U32(ctx, 31, 0x23EDACu);
    ctx->pc = 0x23EDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EDA4u;
    // 0x23eda8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2593A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2593A0u, 0x23EDA4u, 0x23EDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDACu;
label_23edac:
    // 0x23edac: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23edacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23edb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23edb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23edb4: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x23edb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
    // 0x23edb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23edb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23edbc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x23edbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x23edc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23edc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23edc4: 0x3e00008  jr          $ra
    ctx->pc = 0x23EDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDC4u;
        // 0x23edc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EDCCu;
    // 0x23edcc: 0x0  nop
    ctx->pc = 0x23edccu;
    // NOP
    ctx->pc = 0x23edd0u;
}
