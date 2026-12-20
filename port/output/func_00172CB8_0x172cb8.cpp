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

// Function: func_00172CB8
// Address: 0x172cb8 - 0x172cc8
void func_00172CB8_0x172cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172CB8_0x172cb8");
#endif

    ctx->pc = 0x172cb8u;

    // 0x172cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x172CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172CC0u;
    // 0x172cc0: 0xacc000dc  sw          $zero, 0xDC($a2)
    ctx->pc = 0x172cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 220), GPR_U32(ctx, 0));
    // 0x172cc4: 0x0  nop
    ctx->pc = 0x172cc4u;
    // NOP
    ctx->pc = 0x172cc8u;
}
