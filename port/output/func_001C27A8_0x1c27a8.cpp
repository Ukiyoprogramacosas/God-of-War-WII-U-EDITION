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

// Function: func_001C27A8
// Address: 0x1c27a8 - 0x1c27f8
void func_001C27A8_0x1c27a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C27A8_0x1c27a8");
#endif

    switch (ctx->pc) {
        case 0x1c27c4u: goto label_1c27c4;
        case 0x1c27d4u: goto label_1c27d4;
        case 0x1c27e0u: goto label_1c27e0;
        default: break;
    }

    ctx->pc = 0x1c27a8u;

    // 0x1c27a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c27a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c27ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c27acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c27b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c27b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c27b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c27b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c27b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c27bc: 0xc0709b4  jal         func_1C26D0
    ctx->pc = 0x1C27BCu;
    SET_GPR_U32(ctx, 31, 0x1C27C4u);
    ctx->pc = 0x1C27C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27BCu;
    // 0x1c27c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26D0u, 0x1C27BCu, 0x1C27C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C27C4u;
label_1c27c4:
    // 0x1c27c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c27c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c27c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c27c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27cc: 0xc07b6a8  jal         func_1EDAA0
    ctx->pc = 0x1C27CCu;
    SET_GPR_U32(ctx, 31, 0x1C27D4u);
    ctx->pc = 0x1C27D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27CCu;
    // 0x1c27d0: 0x8c44e2cc  lw          $a0, -0x1D34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDAA0u, 0x1C27CCu, 0x1C27D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C27D4u;
label_1c27d4:
    // 0x1c27d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c27d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27d8: 0xc07ac70  jal         func_1EB1C0
    ctx->pc = 0x1C27D8u;
    SET_GPR_U32(ctx, 31, 0x1C27E0u);
    ctx->pc = 0x1C27DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27D8u;
    // 0x1c27dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1C0u, 0x1C27D8u, 0x1C27E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C27E0u;
label_1c27e0:
    // 0x1c27e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c27e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c27e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c27e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c27e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c27e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c27ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1C27ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C27F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27ECu;
        // 0x1c27f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C27ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C27F4u;
    // 0x1c27f4: 0x0  nop
    ctx->pc = 0x1c27f4u;
    // NOP
    ctx->pc = 0x1c27f8u;
}
