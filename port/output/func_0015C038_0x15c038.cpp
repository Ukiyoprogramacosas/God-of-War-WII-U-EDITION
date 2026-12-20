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

// Function: func_0015C038
// Address: 0x15c038 - 0x15c050
void func_0015C038_0x15c038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015C038_0x15c038");
#endif

    ctx->pc = 0x15c038u;

    // 0x15c038: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x15c038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x15c03c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c040: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x15c040u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x15c044: 0x3e00008  jr          $ra
    ctx->pc = 0x15C044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C044u;
        // 0x15c048: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C04Cu;
    // 0x15c04c: 0x0  nop
    ctx->pc = 0x15c04cu;
    // NOP
    ctx->pc = 0x15c050u;
}
