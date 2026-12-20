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

// Function: func_001685B8
// Address: 0x1685b8 - 0x1685f8
void func_001685B8_0x1685b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001685B8_0x1685b8");
#endif

    switch (ctx->pc) {
        case 0x1685c0u: goto label_1685c0;
        default: break;
    }

    ctx->pc = 0x1685b8u;

    // 0x1685b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1685b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1685bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1685c0:
    // 0x1685c0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1685c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1685c4: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x1685c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1685c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1685c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1685cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1685ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1685d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1685d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1685d4: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x1685d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1685d8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1685D8u;
    {
        const bool branch_taken_0x1685d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1685DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1685D8u;
        // 0x1685dc: 0xac400024  sw          $zero, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1685d8) {
            ctx->pc = 0x1685C0u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_1685c0;
        }
    }
    ctx->pc = 0x1685E0u;
    // 0x1685e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1685e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1685e4: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1685e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1685e8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1685E8u;
    {
        const bool branch_taken_0x1685e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1685ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1685E8u;
        // 0x1685ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1685e8) {
            ctx->pc = 0x1685C0u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1685c0;
        }
    }
    ctx->pc = 0x1685F0u;
    // 0x1685f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1685F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1685F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1685F8u;
}
