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

// Function: func_0012BD30
// Address: 0x12bd30 - 0x12bd68
void func_0012BD30_0x12bd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BD30_0x12bd30");
#endif

    switch (ctx->pc) {
        case 0x12bd48u: goto label_12bd48;
        case 0x12bd54u: goto label_12bd54;
        default: break;
    }

    ctx->pc = 0x12bd30u;

    // 0x12bd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12bd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12bd34: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x12bd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x12bd38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12bd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12bd40: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x12BD40u;
    SET_GPR_U32(ctx, 31, 0x12BD48u);
    ctx->pc = 0x12BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BD40u;
    // 0x12bd44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x12BD40u, 0x12BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BD48u;
label_12bd48:
    // 0x12bd48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12bd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bd4c: 0xc04ae1e  jal         func_12B878
    ctx->pc = 0x12BD4Cu;
    SET_GPR_U32(ctx, 31, 0x12BD54u);
    ctx->pc = 0x12BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BD4Cu;
    // 0x12bd50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B878u, 0x12BD4Cu, 0x12BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BD54u;
label_12bd54:
    // 0x12bd54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12bd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x12BD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD5Cu;
        // 0x12bd60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BD64u;
    // 0x12bd64: 0x0  nop
    ctx->pc = 0x12bd64u;
    // NOP
    ctx->pc = 0x12bd68u;
}
