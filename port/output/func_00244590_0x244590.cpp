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

// Function: func_00244590
// Address: 0x244590 - 0x2445c8
void func_00244590_0x244590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244590_0x244590");
#endif

    switch (ctx->pc) {
        case 0x2445a0u: goto label_2445a0;
        case 0x2445b0u: goto label_2445b0;
        case 0x2445b8u: goto label_2445b8;
        default: break;
    }

    ctx->pc = 0x244590u;

    // 0x244590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244598: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244598u;
    SET_GPR_U32(ctx, 31, 0x2445A0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244598u, 0x2445A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445A0u;
label_2445a0:
    // 0x2445a0: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x2445a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x2445a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2445a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2445a8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2445A8u;
    SET_GPR_U32(ctx, 31, 0x2445B0u);
    ctx->pc = 0x2445ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445A8u;
    // 0x2445ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2445A8u, 0x2445B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445B0u;
label_2445b0:
    // 0x2445b0: 0xc0967c0  jal         func_259F00
    ctx->pc = 0x2445B0u;
    SET_GPR_U32(ctx, 31, 0x2445B8u);
    ctx->pc = 0x2445B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445B0u;
    // 0x2445b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259F00u, 0x2445B0u, 0x2445B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445B8u;
label_2445b8:
    // 0x2445b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2445b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2445bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2445BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2445C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445BCu;
        // 0x2445c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2445C4u;
    // 0x2445c4: 0x0  nop
    ctx->pc = 0x2445c4u;
    // NOP
    ctx->pc = 0x2445c8u;
}
