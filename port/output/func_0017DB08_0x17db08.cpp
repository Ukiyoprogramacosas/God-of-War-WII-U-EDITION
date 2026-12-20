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

// Function: func_0017DB08
// Address: 0x17db08 - 0x17db30
void func_0017DB08_0x17db08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017DB08_0x17db08");
#endif

    ctx->pc = 0x17db08u;

    // 0x17db08: 0x3e00008  jr          $ra
    ctx->pc = 0x17DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DB10u;
    // 0x17db10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17db14: 0x0  nop
    ctx->pc = 0x17db14u;
    // NOP
    // 0x17db18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17db1c: 0x0  nop
    ctx->pc = 0x17db1cu;
    // NOP
    // 0x17db20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17db20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17db24: 0x0  nop
    ctx->pc = 0x17db24u;
    // NOP
    // 0x17db28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17db28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17db2c: 0x0  nop
    ctx->pc = 0x17db2cu;
    // NOP
    ctx->pc = 0x17db30u;
}
