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

// Function: func_00173490
// Address: 0x173490 - 0x1734a8
void func_00173490_0x173490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173490_0x173490");
#endif

    ctx->pc = 0x173490u;

    // 0x173490: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x173490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x173494: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x173494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x173498: 0xac44c3b0  sw          $a0, -0x3C50($v0)
    ctx->pc = 0x173498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29C3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C3B0u, _value); } while (0);
    // 0x17349c: 0x3e00008  jr          $ra
    ctx->pc = 0x17349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1734A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17349Cu;
        // 0x1734a0: 0xac60c3a8  sw          $zero, -0x3C58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951848), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1734A4u;
    // 0x1734a4: 0x0  nop
    ctx->pc = 0x1734a4u;
    // NOP
    ctx->pc = 0x1734a8u;
}
