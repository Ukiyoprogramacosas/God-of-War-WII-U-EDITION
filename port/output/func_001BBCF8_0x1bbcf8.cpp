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

// Function: func_001BBCF8
// Address: 0x1bbcf8 - 0x1bbd08
void func_001BBCF8_0x1bbcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BBCF8_0x1bbcf8");
#endif

    ctx->pc = 0x1bbcf8u;

    // 0x1bbcf8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1bbcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1bbcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCFCu;
        // 0x1bbd00: 0x8c42cc54  lw          $v0, -0x33AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954068)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBD04u;
    // 0x1bbd04: 0x0  nop
    ctx->pc = 0x1bbd04u;
    // NOP
    ctx->pc = 0x1bbd08u;
}
