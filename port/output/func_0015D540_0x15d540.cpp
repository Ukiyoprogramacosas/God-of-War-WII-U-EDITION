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

// Function: func_0015D540
// Address: 0x15d540 - 0x15d560
void func_0015D540_0x15d540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D540_0x15d540");
#endif

    switch (ctx->pc) {
        case 0x15d550u: goto label_15d550;
        default: break;
    }

    ctx->pc = 0x15d540u;

    // 0x15d540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15d544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15d548: 0xc056d14  jal         func_15B450
    ctx->pc = 0x15D548u;
    SET_GPR_U32(ctx, 31, 0x15D550u);
    ctx->pc = 0x15D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D548u;
    // 0x15d54c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B450u, 0x15D548u, 0x15D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D550u;
label_15d550:
    // 0x15d550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d554: 0x3e00008  jr          $ra
    ctx->pc = 0x15D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D554u;
        // 0x15d558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D55Cu;
    // 0x15d55c: 0x0  nop
    ctx->pc = 0x15d55cu;
    // NOP
    ctx->pc = 0x15d560u;
}
