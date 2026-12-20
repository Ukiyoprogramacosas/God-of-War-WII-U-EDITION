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

// Function: func_00238D38
// Address: 0x238d38 - 0x238d68
void func_00238D38_0x238d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238D38_0x238d38");
#endif

    ctx->pc = 0x238d38u;

    // 0x238d38: 0x94a50006  lhu         $a1, 0x6($a1)
    ctx->pc = 0x238d38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x238d3c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x238d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x238d40: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x238d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x238d44: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x238d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238d48: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x238d48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x238d4c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x238d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x238d50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x238d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x238d54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x238d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x238d58: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x238d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x238d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x238D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D5Cu;
        // 0x238d60: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238D64u;
    // 0x238d64: 0x0  nop
    ctx->pc = 0x238d64u;
    // NOP
    ctx->pc = 0x238d68u;
}
