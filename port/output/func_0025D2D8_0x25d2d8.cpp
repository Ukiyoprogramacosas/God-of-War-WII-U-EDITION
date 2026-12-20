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

// Function: func_0025D2D8
// Address: 0x25d2d8 - 0x25d318
void func_0025D2D8_0x25d2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D2D8_0x25d2d8");
#endif

    switch (ctx->pc) {
        case 0x25d2ecu: goto label_25d2ec;
        case 0x25d2fcu: goto label_25d2fc;
        case 0x25d308u: goto label_25d308;
        default: break;
    }

    ctx->pc = 0x25d2d8u;

    // 0x25d2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d2dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d2e4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D2E4u;
    SET_GPR_U32(ctx, 31, 0x25D2ECu);
    ctx->pc = 0x25D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D2E4u;
    // 0x25d2e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D2E4u, 0x25D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D2ECu;
label_25d2ec:
    // 0x25d2ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d2f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d2f4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D2F4u;
    SET_GPR_U32(ctx, 31, 0x25D2FCu);
    ctx->pc = 0x25D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D2F4u;
    // 0x25d2f8: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D2F4u, 0x25D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D2FCu;
label_25d2fc:
    // 0x25d2fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d300: 0xc0486ea  jal         func_121BA8
    ctx->pc = 0x25D300u;
    SET_GPR_U32(ctx, 31, 0x25D308u);
    ctx->pc = 0x25D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D300u;
    // 0x25d304: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121BA8u, 0x25D300u, 0x25D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D308u;
label_25d308:
    // 0x25d308: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d30c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d310: 0x3e00008  jr          $ra
    ctx->pc = 0x25D310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D310u;
        // 0x25d314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D318u;
}
