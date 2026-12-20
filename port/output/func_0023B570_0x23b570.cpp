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

// Function: func_0023B570
// Address: 0x23b570 - 0x23b5b0
void func_0023B570_0x23b570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B570_0x23b570");
#endif

    switch (ctx->pc) {
        case 0x23b5a4u: goto label_23b5a4;
        default: break;
    }

    ctx->pc = 0x23b570u;

    // 0x23b570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b578: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x23b578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x23b57c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x23b57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x23b580: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23b580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23b584: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23b584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23b588: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23b588u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23b58c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x23b590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b594: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23b594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23b598: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x23b598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23b59c: 0xc0544ee  jal         func_1513B8
    ctx->pc = 0x23B59Cu;
    SET_GPR_U32(ctx, 31, 0x23B5A4u);
    ctx->pc = 0x23B5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B59Cu;
    // 0x23b5a0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1513B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1513B8u, 0x23B59Cu, 0x23B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5A4u;
label_23b5a4:
    // 0x23b5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x23B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5A8u;
        // 0x23b5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B5B0u;
}
