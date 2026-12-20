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

// Function: func_0023DD00
// Address: 0x23dd00 - 0x23dd40
void func_0023DD00_0x23dd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DD00_0x23dd00");
#endif

    switch (ctx->pc) {
        case 0x23dd08u: goto label_23dd08;
        default: break;
    }

    ctx->pc = 0x23dd00u;

    // 0x23dd00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23dd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23dd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23dd08:
    // 0x23dd08: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x23dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23dd0c: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x23dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x23dd10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23dd14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23dd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23dd18: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23dd1c: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x23dd1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23dd20: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23DD20u;
    {
        const bool branch_taken_0x23dd20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD20u;
        // 0x23dd24: 0xac400024  sw          $zero, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd20) {
            ctx->pc = 0x23DD08u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_23dd08;
        }
    }
    ctx->pc = 0x23DD28u;
    // 0x23dd28: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x23dd28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x23dd2c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x23dd2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23dd30: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x23DD30u;
    {
        const bool branch_taken_0x23dd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD30u;
        // 0x23dd34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd30) {
            ctx->pc = 0x23DD08u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_23dd08;
        }
    }
    ctx->pc = 0x23DD38u;
    // 0x23dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x23DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DD40u;
}
