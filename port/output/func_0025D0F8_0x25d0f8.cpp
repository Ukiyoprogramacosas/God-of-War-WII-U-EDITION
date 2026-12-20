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

// Function: func_0025D0F8
// Address: 0x25d0f8 - 0x25d138
void func_0025D0F8_0x25d0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D0F8_0x25d0f8");
#endif

    switch (ctx->pc) {
        case 0x25d10cu: goto label_25d10c;
        case 0x25d11cu: goto label_25d11c;
        case 0x25d128u: goto label_25d128;
        default: break;
    }

    ctx->pc = 0x25d0f8u;

    // 0x25d0f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d0fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d104: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D104u;
    SET_GPR_U32(ctx, 31, 0x25D10Cu);
    ctx->pc = 0x25D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D104u;
    // 0x25d108: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D104u, 0x25D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D10Cu;
label_25d10c:
    // 0x25d10c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d114: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D114u;
    SET_GPR_U32(ctx, 31, 0x25D11Cu);
    ctx->pc = 0x25D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D114u;
    // 0x25d118: 0x24050190  addiu       $a1, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D114u, 0x25D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D11Cu;
label_25d11c:
    // 0x25d11c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d120: 0xc04b79c  jal         func_12DE70
    ctx->pc = 0x25D120u;
    SET_GPR_U32(ctx, 31, 0x25D128u);
    ctx->pc = 0x25D124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D120u;
    // 0x25d124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE70u, 0x25D120u, 0x25D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D128u;
label_25d128:
    // 0x25d128: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d130: 0x3e00008  jr          $ra
    ctx->pc = 0x25D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D130u;
        // 0x25d134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D138u;
}
