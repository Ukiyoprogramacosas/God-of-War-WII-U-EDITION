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

// Function: func_001719B0
// Address: 0x1719b0 - 0x1719f8
void func_001719B0_0x1719b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001719B0_0x1719b0");
#endif

    switch (ctx->pc) {
        case 0x1719d4u: goto label_1719d4;
        case 0x1719e0u: goto label_1719e0;
        default: break;
    }

    ctx->pc = 0x1719b0u;

    // 0x1719b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1719b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1719b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1719b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1719b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1719b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1719bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1719bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1719c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1719c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1719c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1719c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719cc: 0xc05c1d8  jal         func_170760
    ctx->pc = 0x1719CCu;
    SET_GPR_U32(ctx, 31, 0x1719D4u);
    ctx->pc = 0x1719D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719CCu;
    // 0x1719d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170760u, 0x1719CCu, 0x1719D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719D4u;
label_1719d4:
    // 0x1719d4: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x1719d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1719d8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1719D8u;
    SET_GPR_U32(ctx, 31, 0x1719E0u);
    ctx->pc = 0x1719DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719D8u;
    // 0x1719dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1719D8u, 0x1719E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719E0u;
label_1719e0:
    // 0x1719e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1719e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1719e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1719e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1719e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1719e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1719ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1719ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1719F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719ECu;
        // 0x1719f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1719F4u;
    // 0x1719f4: 0x0  nop
    ctx->pc = 0x1719f4u;
    // NOP
    ctx->pc = 0x1719f8u;
}
