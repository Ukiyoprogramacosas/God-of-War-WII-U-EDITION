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

// Function: func_001B25B8
// Address: 0x1b25b8 - 0x1b25c8
void func_001B25B8_0x1b25b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B25B8_0x1b25b8");
#endif

    ctx->pc = 0x1b25b8u;

    // 0x1b25b8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1b25bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b25bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b25c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B25C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25C0u;
        // 0x1b25c4: 0xac62cafc  sw          $v0, -0x3504($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953724), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B25C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B25C8u;
}
