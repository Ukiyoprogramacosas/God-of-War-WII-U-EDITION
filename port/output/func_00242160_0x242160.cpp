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

// Function: func_00242160
// Address: 0x242160 - 0x242198
void func_00242160_0x242160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242160_0x242160");
#endif

    switch (ctx->pc) {
        case 0x242178u: goto label_242178;
        case 0x242184u: goto label_242184;
        default: break;
    }

    ctx->pc = 0x242160u;

    // 0x242160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x242160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x242164: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x242164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x242168: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x242168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24216c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242170: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x242170u;
    SET_GPR_U32(ctx, 31, 0x242178u);
    ctx->pc = 0x242174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242170u;
    // 0x242174: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x242170u, 0x242178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242178u;
label_242178:
    // 0x242178: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24217c: 0xc061e94  jal         func_187A50
    ctx->pc = 0x24217Cu;
    SET_GPR_U32(ctx, 31, 0x242184u);
    ctx->pc = 0x242180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24217Cu;
    // 0x242180: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187A50u, 0x24217Cu, 0x242184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242184u;
label_242184:
    // 0x242184: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x242184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24218c: 0x3e00008  jr          $ra
    ctx->pc = 0x24218Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24218Cu;
        // 0x242190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24218Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242194u;
    // 0x242194: 0x0  nop
    ctx->pc = 0x242194u;
    // NOP
    ctx->pc = 0x242198u;
}
