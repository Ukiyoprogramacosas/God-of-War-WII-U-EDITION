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

// Function: func_001837D8
// Address: 0x1837d8 - 0x1837f0
void func_001837D8_0x1837d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001837D8_0x1837d8");
#endif

    ctx->pc = 0x1837d8u;

    // 0x1837d8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1837d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1837dc: 0x8c62ed58  lw          $v0, -0x12A8($v1)
    ctx->pc = 0x1837dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ED58u));
    // 0x1837e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1837e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1837E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1837E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837E4u;
        // 0x1837e8: 0xac62ed58  sw          $v0, -0x12A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294962520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1837E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1837ECu;
    // 0x1837ec: 0x0  nop
    ctx->pc = 0x1837ecu;
    // NOP
    ctx->pc = 0x1837f0u;
}
