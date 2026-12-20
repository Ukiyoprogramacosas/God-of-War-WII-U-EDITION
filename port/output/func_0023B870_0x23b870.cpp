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

// Function: func_0023B870
// Address: 0x23b870 - 0x23b8d8
void func_0023B870_0x23b870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B870_0x23b870");
#endif

    switch (ctx->pc) {
        case 0x23b8a4u: goto label_23b8a4;
        case 0x23b8c0u: goto label_23b8c0;
        default: break;
    }

    ctx->pc = 0x23b870u;

    // 0x23b870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23b870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23b874: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23b878: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23b87c: 0x2442f448  addiu       $v0, $v0, -0xBB8
    ctx->pc = 0x23b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964296));
    // 0x23b880: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b88c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x23b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x23b890: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23b890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23b894: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B894u;
    {
        const bool branch_taken_0x23b894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B894u;
        // 0x23b898: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b894) {
            ctx->pc = 0x23B8A4u;
            goto label_23b8a4;
        }
    }
    ctx->pc = 0x23B89Cu;
    // 0x23b89c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23B89Cu;
    SET_GPR_U32(ctx, 31, 0x23B8A4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23B89Cu, 0x23B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8A4u;
label_23b8a4:
    // 0x23b8a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23b8a8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23b8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23b8ac: 0x24422e18  addiu       $v0, $v0, 0x2E18
    ctx->pc = 0x23b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11800));
    // 0x23b8b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B8B0u;
    {
        const bool branch_taken_0x23b8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8B0u;
        // 0x23b8b4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b8b0) {
            ctx->pc = 0x23B8C0u;
            goto label_23b8c0;
        }
    }
    ctx->pc = 0x23B8B8u;
    // 0x23b8b8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23B8B8u;
    SET_GPR_U32(ctx, 31, 0x23B8C0u);
    ctx->pc = 0x23B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8B8u;
    // 0x23b8bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23B8B8u, 0x23B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8C0u;
label_23b8c0:
    // 0x23b8c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23b8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b8c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x23B8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8CCu;
        // 0x23b8d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B8D4u;
    // 0x23b8d4: 0x0  nop
    ctx->pc = 0x23b8d4u;
    // NOP
    ctx->pc = 0x23b8d8u;
}
