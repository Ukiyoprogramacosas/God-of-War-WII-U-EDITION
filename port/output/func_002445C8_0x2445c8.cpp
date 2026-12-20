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

// Function: func_002445C8
// Address: 0x2445c8 - 0x244600
void func_002445C8_0x2445c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002445C8_0x2445c8");
#endif

    switch (ctx->pc) {
        case 0x2445d8u: goto label_2445d8;
        case 0x2445e8u: goto label_2445e8;
        case 0x2445f0u: goto label_2445f0;
        default: break;
    }

    ctx->pc = 0x2445c8u;

    // 0x2445c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2445c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2445cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2445ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2445d0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2445D0u;
    SET_GPR_U32(ctx, 31, 0x2445D8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2445D0u, 0x2445D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445D8u;
label_2445d8:
    // 0x2445d8: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x2445d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x2445dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2445dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2445e0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2445E0u;
    SET_GPR_U32(ctx, 31, 0x2445E8u);
    ctx->pc = 0x2445E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445E0u;
    // 0x2445e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2445E0u, 0x2445E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445E8u;
label_2445e8:
    // 0x2445e8: 0xc0967ce  jal         func_259F38
    ctx->pc = 0x2445E8u;
    SET_GPR_U32(ctx, 31, 0x2445F0u);
    ctx->pc = 0x2445ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445E8u;
    // 0x2445ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259F38u, 0x2445E8u, 0x2445F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445F0u;
label_2445f0:
    // 0x2445f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2445f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2445f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2445F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2445F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445F4u;
        // 0x2445f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2445FCu;
    // 0x2445fc: 0x0  nop
    ctx->pc = 0x2445fcu;
    // NOP
    ctx->pc = 0x244600u;
}
