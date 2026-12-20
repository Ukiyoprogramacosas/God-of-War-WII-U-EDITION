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

// Function: func_002447F8
// Address: 0x2447f8 - 0x244830
void func_002447F8_0x2447f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002447F8_0x2447f8");
#endif

    switch (ctx->pc) {
        case 0x244808u: goto label_244808;
        case 0x244818u: goto label_244818;
        case 0x244820u: goto label_244820;
        default: break;
    }

    ctx->pc = 0x2447f8u;

    // 0x2447f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2447f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2447fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2447fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244800: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244800u;
    SET_GPR_U32(ctx, 31, 0x244808u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244800u, 0x244808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244808u;
label_244808:
    // 0x244808: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x244808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x24480c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24480cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244810: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244810u;
    SET_GPR_U32(ctx, 31, 0x244818u);
    ctx->pc = 0x244814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244810u;
    // 0x244814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244810u, 0x244818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244818u;
label_244818:
    // 0x244818: 0xc0968aa  jal         func_25A2A8
    ctx->pc = 0x244818u;
    SET_GPR_U32(ctx, 31, 0x244820u);
    ctx->pc = 0x24481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244818u;
    // 0x24481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A2A8u, 0x244818u, 0x244820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244820u;
label_244820:
    // 0x244820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244824: 0x3e00008  jr          $ra
    ctx->pc = 0x244824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244824u;
        // 0x244828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24482Cu;
    // 0x24482c: 0x0  nop
    ctx->pc = 0x24482cu;
    // NOP
    ctx->pc = 0x244830u;
}
