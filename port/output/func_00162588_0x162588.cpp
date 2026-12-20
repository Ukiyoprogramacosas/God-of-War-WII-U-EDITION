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

// Function: func_00162588
// Address: 0x162588 - 0x1625a0
void func_00162588_0x162588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00162588_0x162588");
#endif

    ctx->pc = 0x162588u;

    // 0x162588: 0x8ca40110  lw          $a0, 0x110($a1)
    ctx->pc = 0x162588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 272)));
    // 0x16258c: 0x94a30006  lhu         $v1, 0x6($a1)
    ctx->pc = 0x16258cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x162590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162594: 0x3e00008  jr          $ra
    ctx->pc = 0x162594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162594u;
        // 0x162598: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16259Cu;
    // 0x16259c: 0x0  nop
    ctx->pc = 0x16259cu;
    // NOP
    ctx->pc = 0x1625a0u;
}
