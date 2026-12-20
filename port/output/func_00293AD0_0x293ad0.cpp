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

// Function: func_00293AD0
// Address: 0x293ad0 - 0x293b10
void func_00293AD0_0x293ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293AD0_0x293ad0");
#endif

    switch (ctx->pc) {
        case 0x293ad8u: goto label_293ad8;
        case 0x293ae8u: goto label_293ae8;
        case 0x293af8u: goto label_293af8;
        case 0x293b08u: goto label_293b08;
        default: break;
    }

    ctx->pc = 0x293ad0u;

    // 0x293ad0: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x293ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x293ad4: 0xc  syscall     0
    ctx->pc = 0x293ad4u;
    ctx->pc = 0x293AD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ad8:
    // 0x293ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AE0u;
    // 0x293ae0: 0x2403ffd4  addiu       $v1, $zero, -0x2C
    ctx->pc = 0x293ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x293ae4: 0xc  syscall     0
    ctx->pc = 0x293ae4u;
    ctx->pc = 0x293AE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ae8:
    // 0x293ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AF0u;
    // 0x293af0: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x293af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x293af4: 0xc  syscall     0
    ctx->pc = 0x293af4u;
    ctx->pc = 0x293AF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293af8:
    // 0x293af8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B00u;
    // 0x293b00: 0x2403ffd2  addiu       $v1, $zero, -0x2E
    ctx->pc = 0x293b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967250));
    // 0x293b04: 0xc  syscall     0
    ctx->pc = 0x293b04u;
    ctx->pc = 0x293B08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293b08:
    // 0x293b08: 0x3e00008  jr          $ra
    ctx->pc = 0x293B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B10u;
}
