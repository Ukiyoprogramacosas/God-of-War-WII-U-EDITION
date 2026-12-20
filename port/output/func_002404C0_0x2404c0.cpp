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

// Function: func_002404C0
// Address: 0x2404c0 - 0x240500
void func_002404C0_0x2404c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002404C0_0x2404c0");
#endif

    switch (ctx->pc) {
        case 0x2404d4u: goto label_2404d4;
        case 0x2404e4u: goto label_2404e4;
        case 0x2404f0u: goto label_2404f0;
        default: break;
    }

    ctx->pc = 0x2404c0u;

    // 0x2404c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2404c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2404c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2404c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2404c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2404c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2404cc: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2404CCu;
    SET_GPR_U32(ctx, 31, 0x2404D4u);
    ctx->pc = 0x2404D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404CCu;
    // 0x2404d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2404CCu, 0x2404D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404D4u;
label_2404d4:
    // 0x2404d4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2404d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2404d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2404d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404dc: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2404DCu;
    SET_GPR_U32(ctx, 31, 0x2404E4u);
    ctx->pc = 0x2404E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404DCu;
    // 0x2404e0: 0x24050150  addiu       $a1, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2404DCu, 0x2404E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404E4u;
label_2404e4:
    // 0x2404e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2404e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404e8: 0xc0559e0  jal         func_156780
    ctx->pc = 0x2404E8u;
    SET_GPR_U32(ctx, 31, 0x2404F0u);
    ctx->pc = 0x2404ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404E8u;
    // 0x2404ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156780u, 0x2404E8u, 0x2404F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404F0u;
label_2404f0:
    // 0x2404f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2404f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2404f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2404f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2404f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2404F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2404FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404F8u;
        // 0x2404fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2404F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240500u;
}
