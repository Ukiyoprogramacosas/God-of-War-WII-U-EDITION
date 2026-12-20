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

// Function: func_0025CDB8
// Address: 0x25cdb8 - 0x25cdf8
void func_0025CDB8_0x25cdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025CDB8_0x25cdb8");
#endif

    switch (ctx->pc) {
        case 0x25cdccu: goto label_25cdcc;
        case 0x25cddcu: goto label_25cddc;
        case 0x25cde8u: goto label_25cde8;
        default: break;
    }

    ctx->pc = 0x25cdb8u;

    // 0x25cdb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cdbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25cdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25cdc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25cdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25cdc4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25CDC4u;
    SET_GPR_U32(ctx, 31, 0x25CDCCu);
    ctx->pc = 0x25CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDC4u;
    // 0x25cdc8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25CDC4u, 0x25CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDCCu;
label_25cdcc:
    // 0x25cdcc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25cdccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25cdd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25cdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdd4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25CDD4u;
    SET_GPR_U32(ctx, 31, 0x25CDDCu);
    ctx->pc = 0x25CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDD4u;
    // 0x25cdd8: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25CDD4u, 0x25CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDDCu;
label_25cddc:
    // 0x25cddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25cddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cde0: 0xc0486ea  jal         func_121BA8
    ctx->pc = 0x25CDE0u;
    SET_GPR_U32(ctx, 31, 0x25CDE8u);
    ctx->pc = 0x25CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDE0u;
    // 0x25cde4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121BA8u, 0x25CDE0u, 0x25CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDE8u;
label_25cde8:
    // 0x25cde8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25cde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25cdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x25CDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDF0u;
        // 0x25cdf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CDF8u;
}
