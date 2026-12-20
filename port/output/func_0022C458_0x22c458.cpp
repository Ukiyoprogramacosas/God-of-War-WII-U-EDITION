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

// Function: func_0022C458
// Address: 0x22c458 - 0x22c468
void func_0022C458_0x22c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C458_0x22c458");
#endif

    ctx->pc = 0x22c458u;

    // 0x22c458: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22c458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x22c45c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C45Cu;
        // 0x22c460: 0x244282a0  addiu       $v0, $v0, -0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C464u;
    // 0x22c464: 0x0  nop
    ctx->pc = 0x22c464u;
    // NOP
    ctx->pc = 0x22c468u;
}
