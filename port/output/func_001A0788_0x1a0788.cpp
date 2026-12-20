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

// Function: func_001A0788
// Address: 0x1a0788 - 0x1a07a0
void func_001A0788_0x1a0788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0788_0x1a0788");
#endif

    ctx->pc = 0x1a0788u;

    // 0x1a0788: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a0788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1a078c: 0x9062c9fc  lbu         $v0, -0x3604($v1)
    ctx->pc = 0x1a078cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C9FCu));
    // 0x1a0790: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a0790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a0794: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0794u;
        // 0x1a0798: 0xa062c9fc  sb          $v0, -0x3604($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953468), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A079Cu;
    // 0x1a079c: 0x0  nop
    ctx->pc = 0x1a079cu;
    // NOP
    ctx->pc = 0x1a07a0u;
}
