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

// Function: func_00293840
// Address: 0x293840 - 0x293900
void func_00293840_0x293840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293840_0x293840");
#endif

    switch (ctx->pc) {
        case 0x293848u: goto label_293848;
        case 0x293858u: goto label_293858;
        case 0x293868u: goto label_293868;
        case 0x293878u: goto label_293878;
        case 0x293888u: goto label_293888;
        case 0x293898u: goto label_293898;
        case 0x2938a8u: goto label_2938a8;
        case 0x2938b8u: goto label_2938b8;
        case 0x2938c8u: goto label_2938c8;
        case 0x2938d8u: goto label_2938d8;
        case 0x2938e8u: goto label_2938e8;
        case 0x2938f8u: goto label_2938f8;
        default: break;
    }

    ctx->pc = 0x293840u;

    // 0x293840: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x293840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x293844: 0xc  syscall     0
    ctx->pc = 0x293844u;
    ctx->pc = 0x293848u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293848:
    // 0x293848: 0x3e00008  jr          $ra
    ctx->pc = 0x293848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293850u;
    // 0x293850: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x293850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x293854: 0xc  syscall     0
    ctx->pc = 0x293854u;
    ctx->pc = 0x293858u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293858:
    // 0x293858: 0x3e00008  jr          $ra
    ctx->pc = 0x293858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293860u;
    // 0x293860: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x293860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x293864: 0xc  syscall     0
    ctx->pc = 0x293864u;
    ctx->pc = 0x293868u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293868:
    // 0x293868: 0x3e00008  jr          $ra
    ctx->pc = 0x293868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293870u;
    // 0x293870: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x293870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x293874: 0xc  syscall     0
    ctx->pc = 0x293874u;
    ctx->pc = 0x293878u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293878:
    // 0x293878: 0x3e00008  jr          $ra
    ctx->pc = 0x293878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293880u;
    // 0x293880: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x293880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x293884: 0xc  syscall     0
    ctx->pc = 0x293884u;
    ctx->pc = 0x293888u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293888:
    // 0x293888: 0x3e00008  jr          $ra
    ctx->pc = 0x293888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293890u;
    // 0x293890: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x293890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x293894: 0xc  syscall     0
    ctx->pc = 0x293894u;
    ctx->pc = 0x293898u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293898:
    // 0x293898: 0x3e00008  jr          $ra
    ctx->pc = 0x293898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938A0u;
    // 0x2938a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2938a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2938a4: 0xc  syscall     0
    ctx->pc = 0x2938a4u;
    ctx->pc = 0x2938A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938a8:
    // 0x2938a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938B0u;
    // 0x2938b0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2938b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2938b4: 0xc  syscall     0
    ctx->pc = 0x2938b4u;
    ctx->pc = 0x2938B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938b8:
    // 0x2938b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938C0u;
    // 0x2938c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2938c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2938c4: 0xc  syscall     0
    ctx->pc = 0x2938c4u;
    ctx->pc = 0x2938C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938c8:
    // 0x2938c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938D0u;
    // 0x2938d0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2938d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2938d4: 0xc  syscall     0
    ctx->pc = 0x2938d4u;
    ctx->pc = 0x2938D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938d8:
    // 0x2938d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938E0u;
    // 0x2938e0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2938e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2938e4: 0xc  syscall     0
    ctx->pc = 0x2938e4u;
    ctx->pc = 0x2938E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938e8:
    // 0x2938e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938F0u;
    // 0x2938f0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2938f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2938f4: 0xc  syscall     0
    ctx->pc = 0x2938f4u;
    ctx->pc = 0x2938F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2938f8:
    // 0x2938f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2938F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293900u;
}
