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

// Function: func_00244638
// Address: 0x244638 - 0x244670
void func_00244638_0x244638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244638_0x244638");
#endif

    switch (ctx->pc) {
        case 0x244648u: goto label_244648;
        case 0x244658u: goto label_244658;
        case 0x244660u: goto label_244660;
        default: break;
    }

    ctx->pc = 0x244638u;

    // 0x244638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24463c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244640: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244640u;
    SET_GPR_U32(ctx, 31, 0x244648u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244640u, 0x244648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244648u;
label_244648:
    // 0x244648: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x244648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x24464c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24464cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244650: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244650u;
    SET_GPR_U32(ctx, 31, 0x244658u);
    ctx->pc = 0x244654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244650u;
    // 0x244654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244650u, 0x244658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244658u;
label_244658:
    // 0x244658: 0xc0967ea  jal         func_259FA8
    ctx->pc = 0x244658u;
    SET_GPR_U32(ctx, 31, 0x244660u);
    ctx->pc = 0x24465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244658u;
    // 0x24465c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259FA8u, 0x244658u, 0x244660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244660u;
label_244660:
    // 0x244660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244664: 0x3e00008  jr          $ra
    ctx->pc = 0x244664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244664u;
        // 0x244668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24466Cu;
    // 0x24466c: 0x0  nop
    ctx->pc = 0x24466cu;
    // NOP
    ctx->pc = 0x244670u;
}
