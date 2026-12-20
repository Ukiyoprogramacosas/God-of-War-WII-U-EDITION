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

// Function: func_0022D720
// Address: 0x22d720 - 0x22d758
void func_0022D720_0x22d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022D720_0x22d720");
#endif

    switch (ctx->pc) {
        case 0x22d730u: goto label_22d730;
        case 0x22d740u: goto label_22d740;
        case 0x22d748u: goto label_22d748;
        default: break;
    }

    ctx->pc = 0x22d720u;

    // 0x22d720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22d720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22d724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d728: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22D728u;
    SET_GPR_U32(ctx, 31, 0x22D730u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22D728u, 0x22D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D730u;
label_22d730:
    // 0x22d730: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x22d730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22d734: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22d734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22d738: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22D738u;
    SET_GPR_U32(ctx, 31, 0x22D740u);
    ctx->pc = 0x22D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D738u;
    // 0x22d73c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22D738u, 0x22D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D740u;
label_22d740:
    // 0x22d740: 0xc091596  jal         func_245658
    ctx->pc = 0x22D740u;
    SET_GPR_U32(ctx, 31, 0x22D748u);
    ctx->pc = 0x22D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D740u;
    // 0x22d744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245658u, 0x22D740u, 0x22D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D748u;
label_22d748:
    // 0x22d748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d74c: 0x3e00008  jr          $ra
    ctx->pc = 0x22D74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D74Cu;
        // 0x22d750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D754u;
    // 0x22d754: 0x0  nop
    ctx->pc = 0x22d754u;
    // NOP
    ctx->pc = 0x22d758u;
}
