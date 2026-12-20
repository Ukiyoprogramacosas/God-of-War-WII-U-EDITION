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

// Function: func_0022C420
// Address: 0x22c420 - 0x22c458
void func_0022C420_0x22c420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C420_0x22c420");
#endif

    switch (ctx->pc) {
        case 0x22c430u: goto label_22c430;
        case 0x22c440u: goto label_22c440;
        case 0x22c448u: goto label_22c448;
        default: break;
    }

    ctx->pc = 0x22c420u;

    // 0x22c420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c428: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22C428u;
    SET_GPR_U32(ctx, 31, 0x22C430u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22C428u, 0x22C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C430u;
label_22c430:
    // 0x22c430: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x22c430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22c434: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22c434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22c438: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22C438u;
    SET_GPR_U32(ctx, 31, 0x22C440u);
    ctx->pc = 0x22C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C438u;
    // 0x22c43c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22C438u, 0x22C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C440u;
label_22c440:
    // 0x22c440: 0xc0914c6  jal         func_245318
    ctx->pc = 0x22C440u;
    SET_GPR_U32(ctx, 31, 0x22C448u);
    ctx->pc = 0x22C444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C440u;
    // 0x22c444: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245318u, 0x22C440u, 0x22C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C448u;
label_22c448:
    // 0x22c448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c44c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C44Cu;
        // 0x22c450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C454u;
    // 0x22c454: 0x0  nop
    ctx->pc = 0x22c454u;
    // NOP
    ctx->pc = 0x22c458u;
}
