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

// Function: func_00209100
// Address: 0x209100 - 0x209120
void func_00209100_0x209100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209100_0x209100");
#endif

    ctx->pc = 0x209100u;

    // 0x209100: 0x9082009e  lbu         $v0, 0x9E($a0)
    ctx->pc = 0x209100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 158)));
    // 0x209104: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x209104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x209108: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x209108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20910c: 0xa082009e  sb          $v0, 0x9E($a0)
    ctx->pc = 0x20910cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 158), (uint8_t)GPR_U32(ctx, 2));
    // 0x209110: 0x8c62ed58  lw          $v0, -0x12A8($v1)
    ctx->pc = 0x209110u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ED58u));
    // 0x209114: 0x3e00008  jr          $ra
    ctx->pc = 0x209114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209114u;
        // 0x209118: 0xac8200a8  sw          $v0, 0xA8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20911Cu;
    // 0x20911c: 0x0  nop
    ctx->pc = 0x20911cu;
    // NOP
    ctx->pc = 0x209120u;
}
