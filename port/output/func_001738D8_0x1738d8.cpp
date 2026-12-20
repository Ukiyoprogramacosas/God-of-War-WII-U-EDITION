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

// Function: func_001738D8
// Address: 0x1738d8 - 0x1738f0
void func_001738D8_0x1738d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001738D8_0x1738d8");
#endif

    ctx->pc = 0x1738d8u;

    // 0x1738d8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1738d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1738dc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1738dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1738e0: 0xa0a00019  sb          $zero, 0x19($a1)
    ctx->pc = 0x1738e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1738e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1738E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1738E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738E4u;
        // 0x1738e8: 0xaca40020  sw          $a0, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1738E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1738ECu;
    // 0x1738ec: 0x0  nop
    ctx->pc = 0x1738ecu;
    // NOP
    ctx->pc = 0x1738f0u;
}
