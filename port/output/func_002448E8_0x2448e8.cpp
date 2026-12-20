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

// Function: func_002448E8
// Address: 0x2448e8 - 0x244920
void func_002448E8_0x2448e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002448E8_0x2448e8");
#endif

    switch (ctx->pc) {
        case 0x2448f8u: goto label_2448f8;
        case 0x244908u: goto label_244908;
        case 0x244910u: goto label_244910;
        default: break;
    }

    ctx->pc = 0x2448e8u;

    // 0x2448e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2448e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2448ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2448ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2448f0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2448F0u;
    SET_GPR_U32(ctx, 31, 0x2448F8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2448F0u, 0x2448F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448F8u;
label_2448f8:
    // 0x2448f8: 0x240500e0  addiu       $a1, $zero, 0xE0
    ctx->pc = 0x2448f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x2448fc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2448fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244900: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244900u;
    SET_GPR_U32(ctx, 31, 0x244908u);
    ctx->pc = 0x244904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244900u;
    // 0x244904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244900u, 0x244908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244908u;
label_244908:
    // 0x244908: 0xc096910  jal         func_25A440
    ctx->pc = 0x244908u;
    SET_GPR_U32(ctx, 31, 0x244910u);
    ctx->pc = 0x24490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244908u;
    // 0x24490c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A440u, 0x244908u, 0x244910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244910u;
label_244910:
    // 0x244910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244914: 0x3e00008  jr          $ra
    ctx->pc = 0x244914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244914u;
        // 0x244918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24491Cu;
    // 0x24491c: 0x0  nop
    ctx->pc = 0x24491cu;
    // NOP
    ctx->pc = 0x244920u;
}
