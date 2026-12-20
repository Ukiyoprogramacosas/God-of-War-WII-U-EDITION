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

// Function: func_0022D758
// Address: 0x22d758 - 0x22d768
void func_0022D758_0x22d758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022D758_0x22d758");
#endif

    ctx->pc = 0x22d758u;

    // 0x22d758: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x22d758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x22d75c: 0x3e00008  jr          $ra
    ctx->pc = 0x22D75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D75Cu;
        // 0x22d760: 0x24424098  addiu       $v0, $v0, 0x4098 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16536));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D764u;
    // 0x22d764: 0x0  nop
    ctx->pc = 0x22d764u;
    // NOP
    ctx->pc = 0x22d768u;
}
