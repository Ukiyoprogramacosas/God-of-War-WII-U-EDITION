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

// Function: func_002444A8
// Address: 0x2444a8 - 0x2444d0
void func_002444A8_0x2444a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002444A8_0x2444a8");
#endif

    ctx->pc = 0x2444a8u;

    // 0x2444a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2444A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2444A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2444B0u;
    // 0x2444b0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x2444b0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x2444b4: 0x0  nop
    ctx->pc = 0x2444b4u;
    // NOP
    // 0x2444b8: 0x2442008c  addiu       $v0, $v0, 0x8C
    ctx->pc = 0x2444b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x2444bc: 0x0  nop
    ctx->pc = 0x2444bcu;
    // NOP
    // 0x2444c0: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x2444c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
    // 0x2444c4: 0x0  nop
    ctx->pc = 0x2444c4u;
    // NOP
    // 0x2444c8: 0x244200bc  addiu       $v0, $v0, 0xBC
    ctx->pc = 0x2444c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x2444cc: 0x0  nop
    ctx->pc = 0x2444ccu;
    // NOP
    ctx->pc = 0x2444d0u;
}
