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

// Function: func_0018CC40
// Address: 0x18cc40 - 0x18cc78
void func_0018CC40_0x18cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018CC40_0x18cc40");
#endif

    switch (ctx->pc) {
        case 0x18cc50u: goto label_18cc50;
        case 0x18cc60u: goto label_18cc60;
        case 0x18cc68u: goto label_18cc68;
        default: break;
    }

    ctx->pc = 0x18cc40u;

    // 0x18cc40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18cc44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18cc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18cc48: 0xc04f824  jal         func_13E090
    ctx->pc = 0x18CC48u;
    SET_GPR_U32(ctx, 31, 0x18CC50u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x18CC48u, 0x18CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC50u;
label_18cc50:
    // 0x18cc50: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x18cc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x18cc54: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x18cc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18cc58: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x18CC58u;
    SET_GPR_U32(ctx, 31, 0x18CC60u);
    ctx->pc = 0x18CC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC58u;
    // 0x18cc5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x18CC58u, 0x18CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC60u;
label_18cc60:
    // 0x18cc60: 0xc090eee  jal         func_243BB8
    ctx->pc = 0x18CC60u;
    SET_GPR_U32(ctx, 31, 0x18CC68u);
    ctx->pc = 0x18CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC60u;
    // 0x18cc64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243BB8u, 0x18CC60u, 0x18CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC68u;
label_18cc68:
    // 0x18cc68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18cc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC6Cu;
        // 0x18cc70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CC74u;
    // 0x18cc74: 0x0  nop
    ctx->pc = 0x18cc74u;
    // NOP
    ctx->pc = 0x18cc78u;
}
