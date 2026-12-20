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

// Function: func_002366C8
// Address: 0x2366c8 - 0x2366e8
void func_002366C8_0x2366c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002366C8_0x2366c8");
#endif

    switch (ctx->pc) {
        case 0x2366d8u: goto label_2366d8;
        default: break;
    }

    ctx->pc = 0x2366c8u;

    // 0x2366c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2366c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2366cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2366ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2366d0: 0xc08f01e  jal         func_23C078
    ctx->pc = 0x2366D0u;
    SET_GPR_U32(ctx, 31, 0x2366D8u);
    ctx->pc = 0x2366D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366D0u;
    // 0x2366d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C078u, 0x2366D0u, 0x2366D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366D8u;
label_2366d8:
    // 0x2366d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2366d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2366dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2366DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2366E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366DCu;
        // 0x2366e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2366DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2366E4u;
    // 0x2366e4: 0x0  nop
    ctx->pc = 0x2366e4u;
    // NOP
    ctx->pc = 0x2366e8u;
}
