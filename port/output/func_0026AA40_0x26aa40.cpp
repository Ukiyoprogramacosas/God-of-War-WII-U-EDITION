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

// Function: func_0026AA40
// Address: 0x26aa40 - 0x26aa60
void func_0026AA40_0x26aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AA40_0x26aa40");
#endif

    switch (ctx->pc) {
        case 0x26aa50u: goto label_26aa50;
        default: break;
    }

    ctx->pc = 0x26aa40u;

    // 0x26aa40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26aa44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26aa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26aa48: 0xc0774ec  jal         func_1DD3B0
    ctx->pc = 0x26AA48u;
    SET_GPR_U32(ctx, 31, 0x26AA50u);
    ctx->pc = 0x26AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA48u;
    // 0x26aa4c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD3B0u, 0x26AA48u, 0x26AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA50u;
label_26aa50:
    // 0x26aa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26aa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aa54: 0x3e00008  jr          $ra
    ctx->pc = 0x26AA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA54u;
        // 0x26aa58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AA5Cu;
    // 0x26aa5c: 0x0  nop
    ctx->pc = 0x26aa5cu;
    // NOP
    ctx->pc = 0x26aa60u;
}
