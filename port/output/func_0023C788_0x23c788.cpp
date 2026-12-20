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

// Function: func_0023C788
// Address: 0x23c788 - 0x23c7e8
void func_0023C788_0x23c788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C788_0x23c788");
#endif

    switch (ctx->pc) {
        case 0x23c7c0u: goto label_23c7c0;
        case 0x23c7d4u: goto label_23c7d4;
        default: break;
    }

    ctx->pc = 0x23c788u;

    // 0x23c788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c78c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23c794: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x23c794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x23c798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c7a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c7a4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x23c7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x23c7a8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x23c7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23c7ac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C7ACu;
    {
        const bool branch_taken_0x23c7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C7ACu;
        // 0x23c7b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c7ac) {
            ctx->pc = 0x23C7C0u;
            goto label_23c7c0;
        }
    }
    ctx->pc = 0x23C7B4u;
    // 0x23c7b4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x23c7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23c7b8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C7B8u;
    SET_GPR_U32(ctx, 31, 0x23C7C0u);
    ctx->pc = 0x23C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7B8u;
    // 0x23c7bc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C7B8u, 0x23C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7C0u;
label_23c7c0:
    // 0x23c7c0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x23c7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23c7c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C7C4u;
    {
        const bool branch_taken_0x23c7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c7c4) {
            ctx->pc = 0x23C7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C7C4u;
            // 0x23c7c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C7D8u;
            goto label_23c7d8;
        }
    }
    ctx->pc = 0x23C7CCu;
    // 0x23c7cc: 0xc096376  jal         func_258DD8
    ctx->pc = 0x23C7CCu;
    SET_GPR_U32(ctx, 31, 0x23C7D4u);
    ctx->pc = 0x23C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7CCu;
    // 0x23c7d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258DD8u, 0x23C7CCu, 0x23C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7D4u;
label_23c7d4:
    // 0x23c7d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23c7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23c7d8:
    // 0x23c7d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c7dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x23C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C7E0u;
        // 0x23c7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C7E8u;
}
