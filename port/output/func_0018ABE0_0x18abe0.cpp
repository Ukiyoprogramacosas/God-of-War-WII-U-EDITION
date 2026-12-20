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

// Function: func_0018ABE0
// Address: 0x18abe0 - 0x18ac18
void func_0018ABE0_0x18abe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018ABE0_0x18abe0");
#endif

    switch (ctx->pc) {
        case 0x18abf0u: goto label_18abf0;
        case 0x18abf8u: goto label_18abf8;
        case 0x18ac04u: goto label_18ac04;
        default: break;
    }

    ctx->pc = 0x18abe0u;

    // 0x18abe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18abe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18abe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18ABE4u;
    {
        const bool branch_taken_0x18abe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ABE4u;
        // 0x18abe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18abe4) {
            ctx->pc = 0x18ABF8u;
            goto label_18abf8;
        }
    }
    ctx->pc = 0x18ABECu;
    // 0x18abec: 0x0  nop
    ctx->pc = 0x18abecu;
    // NOP
label_18abf0:
    // 0x18abf0: 0xc09b4cc  jal         func_26D330
    ctx->pc = 0x18ABF0u;
    SET_GPR_U32(ctx, 31, 0x18ABF8u);
    ctx->pc = 0x26D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D330u, 0x18ABF0u, 0x18ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABF8u;
label_18abf8:
    // 0x18abf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18abf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18abfc: 0xc09e548  jal         func_279520
    ctx->pc = 0x18ABFCu;
    SET_GPR_U32(ctx, 31, 0x18AC04u);
    ctx->pc = 0x18AC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABFCu;
    // 0x18ac00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279520u, 0x18ABFCu, 0x18AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC04u;
label_18ac04:
    // 0x18ac04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18AC04u;
    {
        const bool branch_taken_0x18ac04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC04u;
        // 0x18ac08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ac04) {
            ctx->pc = 0x18ABF0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_18abf0;
        }
    }
    ctx->pc = 0x18AC0Cu;
    // 0x18ac0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ac10: 0x3e00008  jr          $ra
    ctx->pc = 0x18AC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC10u;
        // 0x18ac14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AC18u;
}
