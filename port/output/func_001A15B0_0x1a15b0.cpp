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

// Function: func_001A15B0
// Address: 0x1a15b0 - 0x1a1600
void func_001A15B0_0x1a15b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A15B0_0x1a15b0");
#endif

    switch (ctx->pc) {
        case 0x1a15d8u: goto label_1a15d8;
        case 0x1a15ecu: goto label_1a15ec;
        default: break;
    }

    ctx->pc = 0x1a15b0u;

    // 0x1a15b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a15b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a15b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1a15b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1a15b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a15b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a15bc: 0x2442a2a8  addiu       $v0, $v0, -0x5D58
    ctx->pc = 0x1a15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943400));
    // 0x1a15c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a15c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a15c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a15c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a15c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a15c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a15cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a15ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a15d0: 0xc068692  jal         func_1A1A48
    ctx->pc = 0x1A15D0u;
    SET_GPR_U32(ctx, 31, 0x1A15D8u);
    ctx->pc = 0x1A15D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A15D0u;
    // 0x1a15d4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1A48u, 0x1A15D0u, 0x1A15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15D8u;
label_1a15d8:
    // 0x1a15d8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x1a15d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1a15dc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A15DCu;
    {
        const bool branch_taken_0x1a15dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15DCu;
        // 0x1a15e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15dc) {
            ctx->pc = 0x1A15F0u;
            goto label_1a15f0;
        }
    }
    ctx->pc = 0x1A15E4u;
    // 0x1a15e4: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x1A15E4u;
    SET_GPR_U32(ctx, 31, 0x1A15ECu);
    ctx->pc = 0x1A15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A15E4u;
    // 0x1a15e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x1A15E4u, 0x1A15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15ECu;
label_1a15ec:
    // 0x1a15ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a15ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a15f0:
    // 0x1a15f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a15f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a15f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a15f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a15f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A15F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15F8u;
        // 0x1a15fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A15F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1600u;
}
