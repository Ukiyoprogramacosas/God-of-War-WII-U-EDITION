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

// Function: func_0023B2D0
// Address: 0x23b2d0 - 0x23b310
void func_0023B2D0_0x23b2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B2D0_0x23b2d0");
#endif

    switch (ctx->pc) {
        case 0x23b304u: goto label_23b304;
        default: break;
    }

    ctx->pc = 0x23b2d0u;

    // 0x23b2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b2d8: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x23b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x23b2dc: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x23b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x23b2e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23b2e4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23b2e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23b2e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23b2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23b2ec: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23b2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x23b2f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b2f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23b2f8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x23b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23b2fc: 0xc054454  jal         func_151150
    ctx->pc = 0x23B2FCu;
    SET_GPR_U32(ctx, 31, 0x23B304u);
    ctx->pc = 0x23B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B2FCu;
    // 0x23b300: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151150u, 0x23B2FCu, 0x23B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B304u;
label_23b304:
    // 0x23b304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b308: 0x3e00008  jr          $ra
    ctx->pc = 0x23B308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B308u;
        // 0x23b30c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B310u;
}
