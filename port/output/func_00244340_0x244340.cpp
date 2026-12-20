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

// Function: func_00244340
// Address: 0x244340 - 0x244360
void func_00244340_0x244340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244340_0x244340");
#endif

    ctx->pc = 0x244340u;

    // 0x244340: 0x8c820260  lw          $v0, 0x260($a0)
    ctx->pc = 0x244340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x244344: 0x3e00008  jr          $ra
    ctx->pc = 0x244344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244344u;
        // 0x244348: 0x8442001a  lh          $v0, 0x1A($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24434Cu;
    // 0x24434c: 0x0  nop
    ctx->pc = 0x24434cu;
    // NOP
    // 0x244350: 0x8442010c  lh          $v0, 0x10C($v0)
    ctx->pc = 0x244350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x244354: 0x0  nop
    ctx->pc = 0x244354u;
    // NOP
    // 0x244358: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x244358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x24435c: 0x0  nop
    ctx->pc = 0x24435cu;
    // NOP
    ctx->pc = 0x244360u;
}
