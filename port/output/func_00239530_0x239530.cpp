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

// Function: func_00239530
// Address: 0x239530 - 0x239568
void func_00239530_0x239530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239530_0x239530");
#endif

    switch (ctx->pc) {
        case 0x239548u: goto label_239548;
        case 0x239554u: goto label_239554;
        default: break;
    }

    ctx->pc = 0x239530u;

    // 0x239530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239534: 0x240400a4  addiu       $a0, $zero, 0xA4
    ctx->pc = 0x239534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x239538: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x239538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23953c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23953cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239540: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x239540u;
    SET_GPR_U32(ctx, 31, 0x239548u);
    ctx->pc = 0x239544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239540u;
    // 0x239544: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x239540u, 0x239548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239548u;
label_239548:
    // 0x239548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23954c: 0xc04cf16  jal         func_133C58
    ctx->pc = 0x23954Cu;
    SET_GPR_U32(ctx, 31, 0x239554u);
    ctx->pc = 0x239550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23954Cu;
    // 0x239550: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133C58u, 0x23954Cu, 0x239554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239554u;
label_239554:
    // 0x239554: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x239554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23955c: 0x3e00008  jr          $ra
    ctx->pc = 0x23955Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23955Cu;
        // 0x239560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23955Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239564u;
    // 0x239564: 0x0  nop
    ctx->pc = 0x239564u;
    // NOP
    ctx->pc = 0x239568u;
}
