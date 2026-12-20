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

// Function: func_0011C950
// Address: 0x11c950 - 0x11c990
void func_0011C950_0x11c950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C950_0x11c950");
#endif

    switch (ctx->pc) {
        case 0x11c984u: goto label_11c984;
        default: break;
    }

    ctx->pc = 0x11c950u;

    // 0x11c950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11c954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c958: 0x8c8600d4  lw          $a2, 0xD4($a0)
    ctx->pc = 0x11c958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x11c95c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x11c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x11c960: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x11c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x11c964: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x11c964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x11c968: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x11c968u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11c96c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x11c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x11c970: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11c970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c974: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11c974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11c978: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x11c978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x11c97c: 0xc04729c  jal         func_11CA70
    ctx->pc = 0x11C97Cu;
    SET_GPR_U32(ctx, 31, 0x11C984u);
    ctx->pc = 0x11C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C97Cu;
    // 0x11c980: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA70u, 0x11C97Cu, 0x11C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C984u;
label_11c984:
    // 0x11c984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c988: 0x3e00008  jr          $ra
    ctx->pc = 0x11C988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C988u;
        // 0x11c98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C990u;
}
