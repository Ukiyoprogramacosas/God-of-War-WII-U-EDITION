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

// Function: func_002447C0
// Address: 0x2447c0 - 0x2447f8
void func_002447C0_0x2447c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002447C0_0x2447c0");
#endif

    switch (ctx->pc) {
        case 0x2447d0u: goto label_2447d0;
        case 0x2447e0u: goto label_2447e0;
        case 0x2447e8u: goto label_2447e8;
        default: break;
    }

    ctx->pc = 0x2447c0u;

    // 0x2447c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2447c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2447c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2447c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2447c8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2447C8u;
    SET_GPR_U32(ctx, 31, 0x2447D0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2447C8u, 0x2447D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447D0u;
label_2447d0:
    // 0x2447d0: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x2447d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x2447d4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2447d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2447d8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2447D8u;
    SET_GPR_U32(ctx, 31, 0x2447E0u);
    ctx->pc = 0x2447DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447D8u;
    // 0x2447dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2447D8u, 0x2447E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447E0u;
label_2447e0:
    // 0x2447e0: 0xc096888  jal         func_25A220
    ctx->pc = 0x2447E0u;
    SET_GPR_U32(ctx, 31, 0x2447E8u);
    ctx->pc = 0x2447E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447E0u;
    // 0x2447e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A220u, 0x2447E0u, 0x2447E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447E8u;
label_2447e8:
    // 0x2447e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2447e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2447ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2447ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2447F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447ECu;
        // 0x2447f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2447F4u;
    // 0x2447f4: 0x0  nop
    ctx->pc = 0x2447f4u;
    // NOP
    ctx->pc = 0x2447f8u;
}
