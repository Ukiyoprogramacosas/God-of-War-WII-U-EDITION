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

// Function: func_00293990
// Address: 0x293990 - 0x293a20
void func_00293990_0x293990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293990_0x293990");
#endif

    switch (ctx->pc) {
        case 0x293998u: goto label_293998;
        case 0x2939a8u: goto label_2939a8;
        case 0x2939b8u: goto label_2939b8;
        case 0x2939c8u: goto label_2939c8;
        case 0x2939d8u: goto label_2939d8;
        case 0x2939e8u: goto label_2939e8;
        case 0x2939f8u: goto label_2939f8;
        case 0x293a08u: goto label_293a08;
        case 0x293a18u: goto label_293a18;
        default: break;
    }

    ctx->pc = 0x293990u;

    // 0x293990: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x293990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x293994: 0xc  syscall     0
    ctx->pc = 0x293994u;
    ctx->pc = 0x293998u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293998:
    // 0x293998: 0x3e00008  jr          $ra
    ctx->pc = 0x293998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939A0u;
    // 0x2939a0: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x2939a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x2939a4: 0xc  syscall     0
    ctx->pc = 0x2939a4u;
    ctx->pc = 0x2939A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939a8:
    // 0x2939a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939B0u;
    // 0x2939b0: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x2939b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x2939b4: 0xc  syscall     0
    ctx->pc = 0x2939b4u;
    ctx->pc = 0x2939B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939b8:
    // 0x2939b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939C0u;
    // 0x2939c0: 0x2403ffe6  addiu       $v1, $zero, -0x1A
    ctx->pc = 0x2939c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967270));
    // 0x2939c4: 0xc  syscall     0
    ctx->pc = 0x2939c4u;
    ctx->pc = 0x2939C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939c8:
    // 0x2939c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939D0u;
    // 0x2939d0: 0x2403ffe5  addiu       $v1, $zero, -0x1B
    ctx->pc = 0x2939d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967269));
    // 0x2939d4: 0xc  syscall     0
    ctx->pc = 0x2939d4u;
    ctx->pc = 0x2939D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939d8:
    // 0x2939d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939E0u;
    // 0x2939e0: 0x2403ffe4  addiu       $v1, $zero, -0x1C
    ctx->pc = 0x2939e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
    // 0x2939e4: 0xc  syscall     0
    ctx->pc = 0x2939e4u;
    ctx->pc = 0x2939E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939e8:
    // 0x2939e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2939F0u;
    // 0x2939f0: 0x2403ffe3  addiu       $v1, $zero, -0x1D
    ctx->pc = 0x2939f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x2939f4: 0xc  syscall     0
    ctx->pc = 0x2939f4u;
    ctx->pc = 0x2939F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2939f8:
    // 0x2939f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2939F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2939F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A00u;
    // 0x293a00: 0x2403ff02  addiu       $v1, $zero, -0xFE
    ctx->pc = 0x293a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x293a04: 0xc  syscall     0
    ctx->pc = 0x293a04u;
    ctx->pc = 0x293A08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a08:
    // 0x293a08: 0x3e00008  jr          $ra
    ctx->pc = 0x293A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A10u;
    // 0x293a10: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x293a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x293a14: 0xc  syscall     0
    ctx->pc = 0x293a14u;
    ctx->pc = 0x293A18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a18:
    // 0x293a18: 0x3e00008  jr          $ra
    ctx->pc = 0x293A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A20u;
}
