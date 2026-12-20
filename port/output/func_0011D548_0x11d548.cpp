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

// Function: func_0011D548
// Address: 0x11d548 - 0x11d560
void func_0011D548_0x11d548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D548_0x11d548");
#endif

    ctx->pc = 0x11d548u;

    // 0x11d548: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11d548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11d54c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11d54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d550: 0x8c43bcf8  lw          $v1, -0x4308($v0)
    ctx->pc = 0x11d550u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29BCF8u));
    // 0x11d554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11d554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d558: 0x3e00008  jr          $ra
    ctx->pc = 0x11D558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D558u;
        // 0x11d55c: 0xac641058  sw          $a0, 0x1058($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D560u;
}
